#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406a75f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_1406a75f0(struct s_1406a75f0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v6, v11, v17, v18;
    uint16_t v3, v4, v5, v9, v16;
    struct s_1406a75f0_33 *v7;
    uint32_t v8, v10, v19;
    struct s_1406a75f0_34 *v12;
    struct s_1406a75f0_35 *v13;
    struct s_1406a75f0_36 *v14;
    uint8_t v15;
    uint8_t local_48[6];

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x10_32 == 0) {
        return 0;
    }
    v1 = sub_144e25cf0(a1, (uint32_t)a2);
    if ((uint16_t)v1 == 0xffff) {
        return 0;
    }
    v2 = *(uint64_u *)(a1->f0x1a8_64 + 32) + (int64_t)(int16_t)v1 * 112;
    v3 = *(uint16_u *)(v2 + 28);
    v4 = *(uint16_u *)(v2 + 26);
    v5 = v3 - v4;
    if (v3 == v4) {
        return 0;
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_14abbf348;
    v8 = 0;
    do {
        v9 = (uint16_t)(v6 + sub_14002ca80(a1->f0x170_64, a1->f0x1a8_64, (uint16_t)v1));
        sub_14032bdc0(a1->f0x10_32, local_48, v9);
        v10 = *(uint32_u *)local_48;
        v11 = v7->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v10 >> 16)) {
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v13 = (struct s_1406a75f0_35 *)v12->f0x8_64;
                v14 = (struct s_1406a75f0_36 *)v13->f0x20_64;
                if (v14 != NULL) {
                    v15 = 1;
                    if (v14->f0x10_8 != 6) goto continue_b14;
                    v16 = *(uint16_u *)&local_48[4];
                    if (v16 == 0xfffe) goto continue_b14;
                    v17 = sub_1403dc2f0(v12, v16);
                    v7 = *(ptr_u *)&g_14abbf348;
                    if ((uint16_t)v17 != 0xffff && (uint16_t)v17 < v14->f0x9a_16) {
                        v18 = (uint16_t)v17;
                        v15 = *(uint64_u *)(v14->f0x70_64 + (v18 << 3)) != 0;
                        goto continue_b14;
                    }
                }
            }
        }
        v15 = 0;
    continue_b14:
        v19 = (uint32_t)v6 + 1;
        v8 = v8 + v15;
        v6 = v19;
    } while (v5 != (uint16_t)v19);
    return v8;
}
