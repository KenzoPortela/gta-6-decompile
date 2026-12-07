#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141f72bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_141f72bb0(struct s_141f72bb0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v10, v13, v14;
    struct s_141f72bb0_33 *v2;
    struct s_141f72bb0_35 *v4;
    uint16_t v5;
    void *v6;
    struct s_141f72bb0_36 *v7;
    uint8_t v8;
    uint32_t v9, v11;
    struct s_141f72bb0_37 *v12;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = v2->f0xf8_64;
            v4 = *(ptr_u *)(v2->f0x8_64 + 32);
            if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v4->f0x10_8 != 6)) == 0) {
                if (v4->f0x88_64 != 0) {
                    v5 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v5 == 0xffff) goto L_b8;
                    v3 = v3 & *(uint64_u *)(v4->f0x88_64 + ((uint32_t)v5 << 4));
                }
            }
            if ((v3 >> 19) & 1) {
                return 0;
            }
        }
    }
L_b8:
    v6 = (void *)sub_144dd30b0(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = (struct s_141f72bb0_36 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0xee57898e);
        if (v7 != NULL && (v8 = v7->f0x6c_8, (((v8 & 2) == 0) & v8) != 0)) {
            return 0;
        }
    }
    v9 = a1->f0x9c_32;
    v10 = sub_144e23920(v9);
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v10 == 0) {
        return v11;
    }
    v12 = (struct s_141f72bb0_37 *)sub_1450f21c0(v9);
    if (v12 == NULL) {
        return v11;
    }
    if ((v12->f0x56d_8 & 2) != 0) {
        return 0;
    }
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(a2 >> 16)) {
        v14 = 0;
    } else {
        v14 = *(uint64_u *)v13;
    }
    if (v14 == v12->f0x28_64) {
        return v11;
    }
    return 0;
}
