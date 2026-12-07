#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212d3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14212d3b0(struct class_146697e90 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v6, *v7, *v17, *v20;
    struct s_14212d3b0_36 *v3;
    uint8_t v4;
    uint32_t v8, v11, v21;
    uint64_t v9, v10, v15, v16;
    struct s_144e43940_1 *v12;
    struct class_1463ce850 *v13;
    struct class_1463ce850 *v14;
    struct s_141266040_0 *v18;
    struct s_144f62a80_2 *v19;
    uint8_t local_3ba8[12];
    uint8_t local_3b98[29];
    uint8_t local_3b78[15192];

    __chkstk();
    if (a2 == 1) {
        *(uint64_u *)&local_3b78[15184] = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        v3 = (struct s_14212d3b0_36 *)sub_1418c2270(a1, ((struct s_1418c1be0_1 *)(local_3b78)), a1->f0x40_32);
        if ((a1->f0x56a_8 & 0x40) == 0) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v6 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v3 = (struct s_14212d3b0_36 *)VCALL(v6, 31)(v6);
            v4 = (uint8_t)(uint64_t)v3;
        }
        if (v4 == 0) {
            if (!(a1->f0x48_f32 > 1.0f) && (a1->f0x56a_8 & 2) == 0) {
                a1->f0x56a_8 = a1->f0x56a_8 & 0xfd;
                v7 = *(ptr_u *)&local_3b78[15184];
                goto L_b10;
            }
        }
        v3 = (struct s_14212d3b0_36 *)sub_1418c1450(a1, ((struct s_1418c1be0_1 *)(local_3b78)));
        if ((uint8_t)(uint64_t)v3 != 0) {
            a1->f0x56a_8 = a1->f0x56a_8 & 0xfd;
            v7 = *(ptr_u *)&local_3b78[15184];
        } else {
            v8 = a1->f0x3f0_32;
            v9 = v8 >> 16;
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) {
                *(uint64_u *)local_3ba8 = 0xffffffff00000000;
                v11 = 5;
            } else {
                v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)v10));
                if (v12 != NULL) {
                    v13 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                    if (((uint32_t (*)(FD_ANYARGS))v13->vt->vf32)(v13, v12, v9)   == 1) {
                        v11 = 10;
                    } else {
                        v14 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
                        v11 = ((uint8_t (*)(FD_ANYARGS))v14->vt->vf37)(v14, v12, 1)   != 0 ? (uint32_t)48 : 17;
                    }
                    sub_144e43930(v12, ((struct s_14016a100_0 *)(local_3ba8)));
                } else {
                    *(uint64_u *)local_3ba8 = 0xffffffff00000000;
                    v11 = 5;
                }
            }
            v15 = *(uint64_u *)local_3ba8;
            *(uint64_u *)local_3b98 = 0;
            *(uint32_u *)&local_3b98[8] = v11;
            *(uint32_u *)&local_3b98[24] = 0;
            *(uint8_t *)&local_3b98[28] = 0;
            v16 = *(uint8_t *)&g_14a952378;
            *(uint64_u *)&local_3b98[16] = v15;
            v17 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v3 = (struct s_14212d3b0_36 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)(((char *)(v17)) + v16 + 192) << 3) + 16) + 48))));
            if ((v3->f0x90_8 & 1) == 0) {
                a1->f0x56a_8 = a1->f0x56a_8 & 0xfd;
                v7 = *(ptr_u *)&local_3b78[15184];
            } else {
                *(uint32_u *)local_3ba8 = 3;
                *(uint64_u *)&local_3ba8[4] = 0x3f40000000000000;
                v3 = (struct s_14212d3b0_36 *)sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3ba8)), ((struct s_140077fc0_33 *)(local_3b98)), 0);
                if ((uint8_t)(uint64_t)v3 == 0) {
                    a1->f0x56a_8 = a1->f0x56a_8 & 0xfd;
                    v7 = *(ptr_u *)&local_3b78[15184];
                } else {
                    v3 = (struct s_14212d3b0_36 *)sub_141ccaa90(a1, ((struct s_1418c1be0_1 *)(local_3b78)), 0, 0);
                    a1->f0x56a_8 = a1->f0x56a_8 & 0xfd;
                    v7 = *(ptr_u *)&local_3b78[15184];
                }
            }
        }
    } else {
        if (a2 == 2) {
            *(uint32_u *)local_3b78 = 0;
            v18 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
            sub_141266040(v18, 0x98f5fde0, local_3b78);
            if (*(uint32_u *)local_3b78 == 0xcdd95bc1) {
                a1->f0x61_8 = 6;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            }
            *(uint8_t *)local_3b98 = 0;
            v3 = (struct s_14212d3b0_36 *)sub_141372080(v18, 0xce5920c9, local_3b98);
            if (*(uint8_t *)local_3b98 != 1) {
                return (uint64_t)v3;
            }
            a1->f0x61_8 = 5;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            return (uint64_t)v3;
        }
        if (a2 != 0) {
            return 0x3bb0;
        }
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x39a98e90);
        *(uint64_u *)&local_3b78[15184] = 0;
        v19 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v20 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint8_t *)(((char *)(v20)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v19, 0);
        v21 = (uint32_t)((uint8_t)sub_141373030(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15184] + 0x3b30) + 8)))) ^ 1) << 22;
        a1->f0x568_32 = (a1->f0x568_32 & 0xffbfffff) | v21;
        v7 = *(ptr_u *)&local_3b78[15184];
        v3 = (struct s_14212d3b0_36 *)(uint64_t)v21;
    }
L_b10:
    if (v7 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_14212d3b0_36 *)VCALL(v7, 0)(v7, 0);
    return (uint64_t)v3;
}
