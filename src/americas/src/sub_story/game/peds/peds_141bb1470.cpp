#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb1470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/control/control_141339580.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/task/ai_1419f2110.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/peds/peds_141bb17e0.h"
#include "americas/src/sub_story/game/network/network_141c02ba0.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t class_146660100::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1, v6, v7;
    struct s_145224ba0_1 *v2;
    struct class_14641c458 *v3;
    uint8_t v4, v5;
    uint32_t v8, v10, v12, v13;
    struct s_145224ba0_1 *v9;
    struct s_141bb1470_32 *v11;
    uint8_t local_f8[208];

    if (this->f0x10_64 == 0) {
        v1 = 0;
    } else {
        if ((this->f0xd0_32 & 0x1fc0000) == 0x300000) {
            v2 = (struct s_145224ba0_1 *)sub_1413397d0(this->f0x1a0_32, this->f0x1f0_8);
            if (v2 != NULL) {
                ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_f8))->ctor_4(v2, 0);
                v3 = (struct class_14641c458 *)sub_144f97130(864);
                if (v3 != NULL) {
                    ((struct class_14641c458 *)(v3))->ctor_8(((struct s_140003340_34 *)(local_f8)), 0xffffffff);
                }
                sub_141bb17e0(((struct s_140096f50_46 *)(a2)), v3);
            }
            if (a3 == NULL) {
                v4 = 0;
                v5 = 0;
            } else {
                v4 = (uint8_t)sub_14343e630(a3->f0x9c_32);
                v5 = (uint8_t)sub_142023690(a3->f0x9c_32);
            }
            v6 = sub_14342cd10(this->f0xa7c_32);
            v7 = sub_14342cd30(a2, (uint32_t)v6, v4, v5);
            v1 = (v7 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                return v1;
            }
        }
        v8 = this->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v8, this->f0x1f0_8) == 0) {
            v9 = NULL;
        } else {
            v10 = v8 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    v12 = v11->f0x30_32;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
                    v9 = (struct s_145224ba0_1 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10 * v11->f0x8_32 + v11->f0x0_64 : 0);
                }
            } else {
                v9 = NULL;
            }
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), v9);
        v1 = sub_141bb1600(a2, a3, ((struct s_1401013c0_1 *)(local_f8)));
    }
    return v1;
}

int8_t sub_141bb1600(struct s_141b852c0_0 *a1, struct s_141bb1600_1 *a2, struct s_1405bd7b0_1 *a3)
{
    uint64_t v1, v6;
    struct class_14641c458 *v2;
    uint32_t v3, v4, v5;
    uint128_t v7;
    struct s_141bb1600_35 *v8;
    uint8_t local_120[16];
    uint8_t local_f8[20];
    uint8_t local_d8[164];

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e80(a3) == 0) {
        return 0;
    }
    *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_d8)));
    *(ptr_u *)local_f8 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_f8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_d8)));
    v1 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_d8[112] = 0;
    *(uint64_u *)&local_d8[136] = v1;
    *(uint64_u *)&local_d8[120] = 0;
    *(uint32_u *)&local_d8[160] = 0xbf800000;
    *(uint32_u *)&local_d8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_f8)), a3);
    sub_14087ac80(((struct class_1466e16d8 *)(local_f8)), 0);
    v2 = (struct class_14641c458 *)sub_144f97130(864);
    if (v2 != NULL) {
        ((struct class_14641c458 *)(v2))->ctor_8(((struct s_140003340_34 *)(local_f8)), 0xffffffff);
    }
    sub_141bb17e0(((struct s_140096f50_46 *)(a1)), v2);
    v3 = a2->f0x9c_32;
    if (*(uint64_u *)(sub_144e63d10(v3) + 2344) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v3) + 2344) + 12) == 4) {
            sub_1419e67e0(((struct s_1419e67e0_0 *)(local_120)), v3);
            v4 = *(uint32_u *)&local_120[8];
            if (v4 == 0) {
                v5 = *(uint32_u *)&local_120[12];
                if (v5 != 0) {
                    v6 = v5;
                } else {
                    v6 = *(uint32_u *)(a2->f0x20_64 + 304);
                }
            } else {
                v6 = v4;
            }
            v7 = 0x3f800000;
            sub_1419f2110(a1, v6, v7, 0xffffffff);
            return 1;
        }
    }
    sub_1419f2110(a1, 0x66a10718, 1.0f, 0xffffffff);
    v8 = (struct s_141bb1600_35 *)sub_144eda700(a2->f0x9c_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_141339580(v8->f0x10c90_32, 1) != 0) {
            v6 = 0x282cecc8;
            v7 = 0x3f800000;
            sub_1419f2110(a1, v6, v7, 0xffffffff);
            return 1;
        }
    }
    v6 = 0xc69eb071;
    v7 = 0x3f800000;
    sub_1419f2110(a1, v6, v7, 0xffffffff);
    return 1;
}
