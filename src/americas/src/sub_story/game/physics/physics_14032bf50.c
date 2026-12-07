#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032bf50.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_14032bf50(struct s_14032bf50_0 *a1, struct s_14032bf50_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v11, v15;
    uint16_t v3, v4, v5, v9, v14;
    struct s_14032bf50_33 *v7;
    uint32_t v8, v10, v16;
    struct s_14032bf50_34 *v12;
    struct s_14032bf50_36 *v13;

    if (a2 == NULL) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    if (a2->f0x10_32 == 0) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v1 = sub_144e25cf0(a2, a3);
    if ((uint16_t)v1 == 0xffff) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v2 = *(uint64_u *)(a2->f0x1a8_64 + 32) + (int64_t)(int16_t)v1 * 112;
    v3 = *(uint16_u *)(v2 + 28);
    v4 = *(uint16_u *)(v2 + 26);
    v5 = v3 - v4;
    if (v3 == v4) {
        a1->f0x0_64 = 0xffffffff00000000;
        return;
    }
    v6 = 0;
    v7 = *(ptr_u *)&g_14abbf348;
    v8 = 0;
    do {
        v9 = (uint16_t)(v6 + sub_14002ca80(a2->f0x170_64, a2->f0x1a8_64, (uint16_t)v1));
        sub_14032bdc0(a2->f0x10_32, a1, v9);
        v10 = a1->f0x0_32;
        v11 = v7->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b15;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b15;
        v13 = *(ptr_u *)(v12->f0x8_64 + 32);
        if (v13 == NULL) goto continue_b15;
        if (v13->f0x10_8 == 6) {
            v14 = a1->f0x4_16;
            if (v14 != 0xfffe) {
                v15 = sub_1403dc2f0(v12, v14);
                v7 = *(ptr_u *)&g_14abbf348;
                if ((uint16_t)v15 == 0xffff || (uint16_t)v15 >= v13->f0x9a_16) goto continue_b15;
                if (*(uint64_u *)(v13->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3)) == 0) goto continue_b15;
            }
        }
        if (v8 == a4) {
            return;
        }
        v8 = v8 + 1;
    continue_b15:
        v16 = (uint32_t)v6 + 1;
        v6 = v16;
    } while (v5 != (uint16_t)v16);
    a1->f0x0_64 = 0xffffffff00000000;
    return;
}
