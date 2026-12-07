#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_1420148a0.h"
#include "americas/src/sub_story/game/camera/camera_14203adc0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302b830.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f9520::vf10(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint16_t a4)
{
    uint32_t v1, v5, v8, v11, v12, v14, v16, v18;
    uint64_t v2, v3, v9, v20;
    struct s_140b49020_0 *v4;
    struct s_14333c3c0_36 *v6;
    struct s_140b43950_0 *v7;
    struct s_14333c3c0_37 *v10;
    void *v13;
    struct s_14333c3c0_38 *v15;
    struct s_14333c3c0_39 *v17;
    int32_t v19;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[44];
    uint8_t local_150[12];
    uint8_t local_140[265];

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return;
    }
    sub_14333c7f0(this->f0x10_32, this->f0x18_8, &local_184, a2);
    v1 = local_184;
    if (v1 == 0) {
        return;
    }
    *(ptr_u *)local_180 = a3;
    *(uint32_u *)&local_180[8] = 0xffffffff;
    *(uint64_u *)&local_180[24] = 1;
    *(ptr_u *)local_150 = (void *)&g_146712648;
    *(uint32_u *)local_140 = 0;
    *(uint128_u *)&local_140[8] = 0;
    *(uint32_u *)&local_140[24] = 0;
    *(uint128_u *)&local_140[32] = 0;
    *(uint32_u *)&local_140[48] = 0;
    *(uint128_u *)&local_140[56] = 0;
    *(uint32_u *)&local_140[72] = 0;
    *(uint128_u *)&local_140[80] = 0;
    *(uint32_u *)&local_140[96] = 0;
    *(uint128_u *)&local_140[104] = 0;
    *(uint32_u *)&local_140[120] = 0;
    *(uint128_u *)&local_140[128] = 0;
    *(uint32_u *)&local_140[144] = 0;
    *(uint32_u *)&local_140[168] = 0;
    *(uint128_u *)&local_140[152] = 0;
    *(uint32_u *)&local_140[192] = 0;
    *(uint128_u *)&local_140[176] = 0;
    *(uint32_u *)&local_140[216] = 0;
    *(uint128_u *)&local_140[200] = 0;
    *(uint32_u *)&local_150[8] = 0;
    *(uint128_u *)&local_140[224] = 0;
    *(uint32_u *)&local_140[240] = 0;
    *(uint32_u *)&local_140[248] = 0;
    *(uint64_u *)&local_140[256] = 0;
    *(uint8_t *)&local_140[264] = 0;
    *(uint16_u *)&local_140[252] = a4;
    *(uint32_u *)&local_180[32] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_180[32] = 0;
    }
    *(uint32_u *)&local_180[36] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_180[36] = 0;
    }
    v4 = ((struct s_140040120_33 *)(*(ptr_u *)&g_1499a9f98));
    *(uint32_u *)&local_180[40] = 0;
    *(ptr_u *)&local_180[16] = a2;
    sub_141c0ffa0(v4, ((struct s_1404f4210_35 *)(local_180)), v1, ((struct s_140253c20_33 *)(local_140)));
    *(uint32_u *)&local_150[8] = v1;
    v5 = (*(uint32_u *)&local_140[252] & 0xfffffffe) | this->f0x1a_8;
    *(uint16_u *)&local_140[252] = v5;
    v6 = (struct s_14333c3c0_36 *)sub_1450da490(a2->f0x9c_32);
    if (v6 == NULL) {
        v7 = a3;
    } else {
        v8 = v6->f0x548_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v7 = a3;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v7 = a3;
            } else {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                    v7 = a3;
                } else {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12) {
                        v7 = a3;
                    } else {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 == NULL) {
                            v7 = a3;
                        } else {
                            v7 = ((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_140b081e0(v7, a2) == 0) {
        v14 = v5;
    } else {
        v15 = (struct s_14333c3c0_38 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), a2, 0);
        if (v15 == NULL || (v15->f0xa2_8 & 1) == 0) {
            v16 = v5 | 0x10;
            *(uint16_u *)&local_140[252] = v16;
            v14 = v16;
        } else {
            v14 = v5;
        }
    }
    v17 = (struct s_14333c3c0_39 *)sub_144fa4e80(a2->f0x9c_32);
    if (v17 != NULL) {
        *(uint32_u *)&local_140[248] = v17->f0x208_32;
    }
    if ((uint8_t)sub_14003d050(a2, 22) != 0) {
        *(uint16_u *)&local_140[252] = v14 | 8;
    }
    if (this->f0x19_8 == 1) {
        sub_140312470(&local_188, a2, a3, 1);
        v18 = local_188;
        if (v18 != 0) {
            v19 = *(uint32_u *)&local_140[240];
            if (v19 != 10) {
                *(uint32_u *)&local_140[240] = v19 + 1;
                v20 = (uint64_t)local_140 + (int64_t)v19 * 24;
                *(uint32_u *)v20 = v18;
                *(uint64_u *)(v20 + 8) = 0;
                *(uint64_u *)(v20 + 16) = 0x100000005;
            }
        }
    }
    sub_14302d060(((struct s_1400016d0_33 *)(local_150)), a3, a2, 1, 0);
    sub_14302d520(a3, a2, this->f0x14_32);
    return;
}

int8_t class_1463f9520::vf11(struct s_1401947f0_32 *a2)
{
    if (a2 != NULL) {
        if (this->f0x1b_8 != 0 && (a2->f0xee_8 & 1) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t class_1463f9520::vf12(struct s_1400016d0_33 *a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint32_t local_14;

    if (((a3 == 0) | (a2 == NULL)) == 0) {
        if (this->f0x19_8 == 1 && (a2->f0xee_8 & 1) == 0) {
            v1 = (rsi & 0xffffffffffffff00) | 1;
            sub_140312470(&local_14, a2, ((void *)(a3)), 1);
            if (local_14 != 0) {
                return v1;
            }
        }
    }
    return 0;
}

void sub_14333c7f0(uint32_t a1, uint8_t a2, void *a3, struct s_14333c7f0_3 *a4)
{
    struct s_14333c7f0_32 *v1;
    uint32_t v2, v3;
    struct s_14333c7f0_33 *v4;
    uint64_t v5;
    struct s_14333c7f0_34 *v6;
    uint32_t local_2c;

    if (a4 == NULL) {
        *(uint32_u *)a3 = a1;
        return;
    }
    local_2c = 0;
    if ((uint8_t)sub_14302b830(&local_2c, a4) == 0) {
        v1 = (struct s_14333c7f0_32 *)sub_14523b630(a4->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x1c_32;
            if (v2 != 0) {
                v3 = v2;
                *(uint32_u *)a3 = v3;
                return;
            }
        }
        if (a1 != 0 || (a2 & 1) == 0) {
            *(uint32_u *)a3 = a1;
            return;
        }
        v4 = (struct s_14333c7f0_33 *)a4->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x60_64;
        }
        v6 = (struct s_14333c7f0_34 *)sub_1400bf810(v5, 0, 0);
        if (v6 == NULL) {
            v3 = 0;
        } else {
            v3 = v6->f0x68_32;
        }
    } else {
        v3 = local_2c;
    }
    *(uint32_u *)a3 = v3;
    return;
}
