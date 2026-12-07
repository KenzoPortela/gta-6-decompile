#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/system/system_14246e340.h"
#include "americas/src/sub_story/game/camera/camera_142533910.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c9860.h"

uint64_t sub_1400b0a80(struct s_1400b0a80_0 *a1, uint8_t a2, struct s_1400b0a80_2 *a3)
{
    uint8_t v1, v3, v7, v13;
    struct s_1400b0a80_34 *v2;
    uint64_t v4, v12;
    uint32_t v5, v9, v15;
    void *v6, *v8;
    struct s_1400b0a80_35 *v10;
    struct s_1400b0a80_36 *v11;
    struct s_1400b0a80_37 *v14;
    uint16_t v16;
    uint8_t local_80[32];
    uint8_t local_60[5];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x2c_8;
    sub_1455ad6e0(a1, a2);
    v2 = (struct s_1400b0a80_34 *)sub_145162130(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 832) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (v2->f0x2c_32 != 0 || v2->f0x3c_32 != 0) {
        v3 = ((v1 & 4) >> 2) ^ a2;
        sub_1454f4350(v2, a2);
        ((void (*)(FD_ANYARGS))sub_1455c9860)(v2->f0x2c_32, v2->f0x30_64,   &v4);
        v5 = v2->f0x3c_32;
        if (v5 != 0) {
            if (a3 == NULL) {
                v6 = (void *)v2->f0x40_64;
                v7 = 1;
                v8 = ((char *)(v6)) + ((uint64_t)v5 << 3);
            } else if ((uint8_t)sub_144e238f0(a3->f0x9c_32) == 0) {
                v6 = (void *)v2->f0x40_64;
                v7 = 1;
                v8 = ((char *)(v6)) + ((uint64_t)v5 << 3);
            } else {
                *(uint8_t *)&local_80[4] = 0;
                *(uint32_u *)local_80 = 0;
                sub_140fbaa50(a3, ((struct s_140fbaa50_1 *)(local_80)));
                v9 = v2->f0x3c_32;
                if (v9 == 0) {
                    v4 = v9;
                    goto L_b13;
                }
                v6 = (void *)v2->f0x40_64;
                v7 = ((*(uint8_t *)&local_80[2] | *(uint8_t *)local_80) ^ 1) & a2;
                v8 = ((char *)(v6)) + ((uint64_t)v9 << 3);
            }
            do {
                v10 = ((struct s_1400b0a80_35 *)(*(ptr_u *)v6));
                v11 = (struct s_1400b0a80_36 *)v10->f0x100_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = (__clobbered_r8 & 0xffffffffffffff00) | (v11->f0x34_8 & 1);
                }
                ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v10))->vf60(4, (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & v7), 0, (uint64_t)(&v4));
                v6 = ((char *)(v6)) + 8;
            } while (v6 != v8);
        }
    L_b13:
        v13 = a3 == NULL;
        if (((v3 ^ 1) | v13) != 0) {
            v2 = (struct s_1400b0a80_34 *)((v4 & 0xffffffffffffff00) | v13);
        } else {
            v2 = (struct s_1400b0a80_34 *)sub_144e238f0(a3->f0x9c_32);
            if ((uint8_t)(uint64_t)v2 != 0) {
                local_58 = *(uint128_t *)(*(uint64_u *)(a1->f0x20_64 + 832) + 112);
                sub_144dc3790(&local_58, local_48);
                sub_14246e340(local_48, a3, a2);
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = (uint32_t)(((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_60 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
                *(uint8_t *)&local_60[4] = a2;
                *(ptr_u *)local_80 = local_60;
                *(ptr_u *)&local_80[8] = (void *)sub_142533910;
                *(ptr_u *)&local_80[16] = (void *)sub_142533cd0;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                v2 = (struct s_1400b0a80_34 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_80)));
            }
        }
    } else {
        v16 = v2->f0x54_16;
        if (v16 != 0xffff) {
            return sub_1435cf2d0(a2, v16);
        }
    }
    return (uint64_t)v2;
}
