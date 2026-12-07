#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/audio/audio_1413a8ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416b6b50.h"
#include "americas/src/sub_story/game/task/ai_14172f430.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5850.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071430.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"
#include "americas/src/sub_story/game/task/ai_1456e29e0.h"
#include "americas/src/sub_story/game/stats/stats_1457d5f30.h"
#include "americas/src/sub_story/game/audio/audio_145cafc00.h"
#include "americas/src/sub_story/game/audio/audio_145cc6b50.h"

void sub_1418b4cd0(struct s_1418b4cd0_0 *a1, struct s_140532c90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1418b4cd0_32 *v5;
    struct s_1418b4cd0_33 *v6;
    struct s_1418b4cd0_34 *v7;
    struct s_1418b4cd0_35 *v8;
    struct s_1418b4cd0_36 *v9;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_1450e1520(v1)));
    v3 = ((uint64_t)(sub_144f3a1d0(v1)));
    if (v2 == 0 || v3 == 0) {
        return;
    }
    v4 = (void *)(v2 + 88);
    v5 = (struct s_1418b4cd0_32 *)sub_140532c90(((struct s_1405322e0_0 *)(v4)), a2, 1);
    if (a3 == 0xca21928e || a3 == 0xb8a68946) {
        if (a4 != 8) {
            sub_1418b5380(a1, v5->f0x20_32);
        } else {
            sub_1418b4e10(a1, a2);
        }
    } else if (a3 == 0xc6d8ca41) {
        sub_1418b4e10(a1, a2);
    }
    v6 = (struct s_1418b4cd0_33 *)v5->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1418b4cd0_34 *)v6->f0x20_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1418b4cd0_35 *)v7->f0x28_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1418b4cd0_36 *)v8->f0x10_64;
    if (((v9->f0x350_32 & 0x8000) | (v9->f0x34c_32 & 0x40000)) != 0) {
        return;
    }
    if (*(uint32_u *)(((char *)(sub_140532c90(((struct s_1405322e0_0 *)(v4)), a2, 0))) + 32) != -1) {
        sub_1418b4e80(a1, a2); return;
    }
    if (a3 == 0xca21928e) {
        sub_1418b50d0(((struct s_1405322e0_0 *)(v4)), a2); return;
    }
    return;
}

void sub_1418b4e10(struct s_1418b4e10_0 *a1, struct s_145416470_1 *a2)
{
    struct s_1418b4e10_32 *v1;
    uint32_t v2;
    struct s_1418b4e10_33 *v3;
    void *v4;

    if (*(uint64_u *)&g_14ab56e38 != (uint64_t)a1) {
        return;
    }
    v1 = (struct s_1418b4e10_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1418b4e10_33 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (void *)v3->f0x38_64;
            v2 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
        }
    }
    sub_1457d5f30(a1, v2); return;
}

void sub_1418b4e80(struct s_1418b4e80_0 *a1, struct s_140532c90_1 *a2)
{
    uint64_t v1;
    void *v2;
    int32_t v3;
    struct s_1418b4e80_33 *v4;

    v1 = ((uint64_t)(sub_1450e1520(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 88);
    if ((uint8_t)sub_1418b50d0(((struct s_1405322e0_0 *)(v2)), a2) == 0) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_140532c90(((struct s_1405322e0_0 *)(v2)), a2, 1))) + 32);
    sub_1418b4fb0(a1, (uint32_t)v3);
    if (v3 <= 1) {
        sub_1418b4f70(a1->f0x9c_32);
    }
    v4 = (struct s_1418b4e80_33 *)sub_144fa1860(a1->f0x9c_32);
    if (v4 != NULL) {
        sub_1418b4f10(v4->f0x8_64, (uint32_t)v3); return;
    }
    return;
}

void sub_1418b4f10(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1418b4f10_34 *v4;
    uint64_t v5;

    if (a2 != 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = *(uint8_t *)(sub_144e59150(v2) + 43);
    if (((((v3 & 2) == 0) | v3) & 1) != 0) {
        return;
    }
    v4 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(sub_1450e1520(v2))) + 136)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_32;
    }
    sub_1418b5250(v1, v5); return;
}

uint64_t sub_1418b4f70(uint32_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v2 = ((char *)(v1)) + 8144;
    sub_140437dc0(((struct s_140030170_0 *)(v2)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140fc8c50)(((struct s_140030170_0 *)(v2)))));
}

void sub_1418b4fb0(struct s_1418b4fb0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v8;
    struct s_1418b4fb0_32 *v4;
    struct s_1418b4fb0_33 *v5;
    struct s_1418b4fb0_35 *v6;
    struct s_1418b4fb0_34 *v7;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144eda820(v1)));
    v3 = ((uint64_t)(sub_1450e1520(v1)));
    if (v2 == 0 || v3 == 0) {
        return;
    }
    if ((*(uint8_t *)(v2 + 19) & 0x40) != 0) {
        return;
    }
    if (a2 < 0) {
        v4 = (struct s_1418b4fb0_32 *)&g_14ab6c948;
    } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v4 = (struct s_1418b4fb0_32 *)&g_14ab6c948;
    } else {
        v4 = (struct s_1418b4fb0_32 *)(v3 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136);
    }
    v5 = (struct s_1418b4fb0_33 *)v4->f0x8_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = (struct s_1418b4fb0_34 *)v5->f0x20_64;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1418b4fb0_35 *)v7->f0x28_64;
        }
    }
    v8 = sub_1418b50a0(a1);
    if (v6 == NULL || (uint32_t)v8 != 0x579ffac8) {
        return;
    }
    if (*(uint32_u *)(v6->f0x10_64 + 48) == 2 && (*(uint8_t *)(v2 + 16) & 0x40) == 0) {
        local_24 = 2;
        if ((uint8_t)sub_1413a8db0(a1, v6, &local_24) != 0 && local_24 == 3) {
            sub_1418b50b0(a1->f0x9c_32); return;
        }
    }
    return;
}

uint64_t sub_1418b50a0(struct s_1450e18b0_0 *a1)
{
    return sub_1450e18b0(a1);
}

void sub_1418b50b0(uint32_t a1)
{
    sub_142964af0(((struct s_142964af0_0 *)(sub_144eda820(a1)))); return;
}

int32_t sub_1418b50d0(struct s_1418b50d0_0 *a1, struct s_140532c90_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v5, v7, v8, v9, v10;
    struct s_1418b50d0_33 *v2;
    struct s_1418b50d0_34 *v3;
    struct class_1462e6510 *v4;
    struct s_1418b50d0_35 *v6;
    uint64_t v11;
    uint8_t local_a8[136];

    v1 = *(uint32_u *)(((char *)(sub_140532c90(a1, a2, 0))) + 32);
    if (v1 != -1) {
        return sub_1416b6b50(a1, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    v2 = (struct s_1418b50d0_33 *)sub_140532c90(a1, a2, 1);
    v3 = (struct s_1418b50d0_34 *)v2->f0x0_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = v3->f0x18_32;
        if (v5 == 0x1ffff) {
            v4 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v4 = (struct class_1462e6510 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
        }
    }
    v9 = v2->f0x20_32;
    if (v9 != -1) {
        if ((uint8_t)sub_145cafc00(a1, v9)   != 0) {
            v10 = (rbx & 0xffffffffffffff00) | 1;
            if (v4 == NULL) {
                return v10;
            }
            ((struct class_1462e6510 *)(v4))->class_14633e180__vf60_off1(4, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            sub_14176b3c0(v4, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), 1024);
            v11 = ((uint64_t)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8))));
            *(uint8_t *)&local_a8[106] = 0;
            *(uint64_u *)local_a8 = v11;
            *(uint64_u *)&local_a8[8] = 0xffffffff00000000;
            *(uint128_t *)&local_a8[32] = 0;
            *(uint64_u *)&local_a8[48] = 0;
            *(uint64_u *)&local_a8[56] = 0x3f80000000000000;
            *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
            *(uint128_t *)&local_a8[64] = 0;
            *(uint64_u *)&local_a8[80] = 0;
            *(uint64_u *)&local_a8[88] = 0x3f80000000000000;
            *(uint16_u *)&local_a8[104] = 0;
            *(uint64_u *)&local_a8[128] = 0xbf800000;
            *(uint64_u *)&local_a8[112] = 0xbf80000000000000;
            *(uint64_u *)&local_a8[120] = 0x3e80000000000000;
            *(uint64_u *)&local_a8[96] = 1024;
            sub_140adf130(v4, local_a8);
            return v10;
        }
    }
    return 0;
}

void sub_1418b5250(void *a1, uint32_t a2)
{
    uint64_t local_8;

    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
        if (*(uint32_u *)&g_1476d1628 != a2) {
            *(uint8_t *)&g_1476cfb50 = *(uint8_t *)&g_1476cfb50 | 0x20;
            *(uint32_u *)&g_1476d1628 = a2;
            local_8 = a2;
            sub_1418b52a0(0x6c0283cd, 0, &local_8, 0);
        }
    }
    return;
}

void sub_1418b52a0(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1, v4;
    uint8_t v2;
    uint64_t v3, v5;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_146204950;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (v1) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    v4 = a4 != NULL;
    if (v4) {
        v5 = *(uint64_u *)a4;
    } else {
        v5 = 0;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v5;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = v4;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_1462049c0;
    sub_140bb9650(local_b8);
    return;
}

void sub_1418b5380(struct s_1418b5380_0 *a1, uint64_t a2)
{
    uint64_t v1, v5, v20, v24, v31;
    struct s_1418b5380_32 *v2;
    bool v3;
    struct s_1418b5380_33 *v4;
    struct s_1450cb0e0_0 *v6;
    uint32_t v7, v10, v16, v18, v19;
    struct s_1418b5380_35 *v8;
    uint8_t v9, v25, v32;
    struct s_1418b5380_36 *v11;
    struct s_1418b5380_37 *v12;
    struct s_144f01450_0 *v13;
    struct s_1418b5380_38 *v14;
    struct s_1418b5380_39 *v15;
    struct s_1418b5380_40 *v17;
    void *v21;
    struct s_144f01450_0 *v22;
    struct s_144f3add0_0 *v23;
    struct s_1418b5380_41 *v26;
    struct s_1418b5380_42 *v27;
    struct s_1418b5380_43 *v28;
    struct s_1418b5380_44 *v29;
    struct s_1418b5380_45 *v30;
    struct s_1418b5380_34 *v33;
    uint32_t local_1bc;
    uint8_t local_1b8[8];
    uint64_t local_b8;
    uint8_t local_78[56];

    v1 = sub_1418b5750(a1->f0x9c_32, (a2 & 0xffffffffffffff00) | 1);
    v2 = (struct s_1418b5380_32 *)sub_1450e1520(a1->f0x9c_32);
    v3 = (uint8_t)v1 != 0;
    if (!v3) {
        if (v2 != NULL) {
            v4 = (struct s_1418b5380_33 *)v2->f0x90_64;
            if (v4 != NULL) {
                v5 = v4->f0x28_32;
            } else {
                v5 = 0;
            }
            ((struct class_146288ee0 *)((struct class_146288ee0 *)local_1b8))->ctor_2(a1, v5);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_78)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_1b8)), ((struct s_140057960_0 *)(local_78)));
            *(ptr_u *)local_1b8 = (void *)&g_1467149b0;
            v6 = (struct s_1450cb0e0_0 *)local_b8;
            if (v6 != NULL) {
                sub_1450cb0e0(v6, &local_b8);
            }
            local_b8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
        }
    }
    if (!v3) {
        v7 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52860(v7) != 0) {
            v8 = (struct s_1418b5380_35 *)sub_144da6540(v7);
            v9 = 1;
            if (v8 == NULL) {
                v10 = v7;
                v11 = NULL;
            } else {
                v11 = (struct s_1418b5380_36 *)v8->f0x10e8_64;
                if (v11 == NULL) {
                    v10 = v7;
                    v11 = NULL;
                } else {
                    v12 = (struct s_1418b5380_37 *)sub_14501bb00(((struct s_1400b3550_32 *)(v11)), 0, 0);
                    if (v12 != NULL) {
                        v9 = 0;
                        goto L_b26;
                    }
                    v10 = a1->f0x9c_32;
                    v9 = 0;
                }
            }
            v13 = (struct s_144f01450_0 *)sub_144f013e0(v10);
            if (v13 != NULL) {
                v14 = (struct s_1418b5380_38 *)sub_144f01450(v13);
                if (v14 != NULL) {
                    v12 = (struct s_1418b5380_37 *)sub_144f200a0(v14->f0x68_32);
                    if (v12 != NULL) goto L_b26;
                }
            }
            sub_145324580(((struct s_140d885d0_0 *)(local_1b8)), a1);
            v15 = (struct s_1418b5380_39 *)sub_145324560(((struct s_140d885d0_0 *)(local_1b8)));
            if (v15 != NULL) {
                v16 = v15->f0xc_32;
                if (v16 != 0x1ffff) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v17->f0x30_32) == 0) {
                        if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                            v20 = v18 * v17->f0x8_32;
                            v21 = (void *)v17->f0x0_64;
                            sub_145324a90(((struct s_140006c10_32 *)(local_1b8)));
                            if (v21 == NULL) goto L_b7;
                            v12 = ((struct s_1400016d0_33 *)(((char *)(v21)) + v20));
                            goto L_b26;
                        }
                    }
                }
            }
            sub_145324a90(((struct s_140006c10_32 *)(local_1b8)));
            goto L_b7;
        L_b26:
            v22 = (struct s_144f01450_0 *)sub_144f013e0(v12->f0x9c_32);
            if (v22 != NULL) {
                sub_140133280(local_1b8, 1, 1);
                v23 = (struct s_144f3add0_0 *)sub_144f01450(v22);
                if (v23 == NULL) {
                    sub_140133500(*(uint8_t *)local_1b8, *(uint8_t *)&local_1b8[1]);
                } else {
                    v24 = sub_145456240(v22);
                    v25 = (uint8_t)sub_144f3ad40(v23) ^ 1;
                    sub_140133500(*(uint8_t *)local_1b8, *(uint8_t *)&local_1b8[1]);
                    if (((v24 != (uint64_t)a1) | v25) == 0) {
                        v26 = (struct s_1418b5380_41 *)sub_144fa1860(v12->f0x9c_32);
                        if (v26 != NULL && (v26->f0xe64_8 & 1) == 0) {
                            v27 = (struct s_1418b5380_42 *)sub_144da6540(a1->f0x9c_32);
                            if (v27 != NULL) {
                                v28 = (struct s_1418b5380_43 *)v27->f0x1098_64;
                                if (v28 != NULL) {
                                    if ((uint8_t)sub_140d383a0(a1, v12, 0, 0) != 0) {
                                        v29 = (struct s_1418b5380_44 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), 0x113c7ecd);
                                        if (v29 != NULL) {
                                            v30 = (struct s_1418b5380_45 *)v29->f0x1f0_64;
                                            if (v30 != NULL && (v30->f0xc0_8 & 1) != 0) {
                                                if ((uint8_t)sub_145071430(v29, 1, 0, 1) == 0) goto L_b7;
                                                goto L_b42;
                                            }
                                        }
                                        v28->f0x10_8 = v28->f0x10_8 | 1;
                                        goto L_b7;
                                    }
                                }
                            }
                        L_b42:
                            if ((uint8_t)sub_14506d5a0(v12->f0x9c_32) != 0) {
                                local_1bc = 52;
                                *(ptr_u *)local_1b8 = a1;
                                sub_142839360(v12, local_1b8, &local_1bc);
                            }
                            if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
                                v31 = ((uint64_t)(sub_1456e29e0(a1)));
                                *(uint64_u *)local_1b8 = v31;
                                if (v9 == 0) {
                                    v32 = v11->f0x26_8;
                                } else {
                                    v32 = 0;
                                }
                                if (v31 != 0 && v32 == 0) {
                                    local_1bc = 52;
                                    sub_145cc6b50(a1, local_1b8, &local_1bc);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b7:
    v33 = (struct s_1418b5380_34 *)sub_144fa1860(a1->f0x9c_32);
    if (v33 != NULL) {
        sub_1418b5780(v33->f0x8_64, (uint32_t)a2);
    }
    return;
}

int32_t sub_1418b5750(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f3a1d0(a1)));
    if (v1 == 0) {
        return 0;
    }
    return sub_1418b5850(((struct s_1401eaba0_0 *)(v1 + 1600)), a2);
}

void sub_1418b5780(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1418b5780_34 *v4;
    uint64_t v5;

    if (a2 != 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = *(uint8_t *)(sub_144e59150(v2) + 43);
    if (((((v3 & 2) == 0) | v3) & 1) != 0) {
        return;
    }
    v4 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(sub_1450e1520(v2))) + 136)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_32;
    }
    sub_1457d5f30(v1, v5); return;
}

struct class_146288ee0 *class_146288ee0::ctor_2(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146288ee0_vtbl *)((void *)&g_146288ee0));
    this->f0x130_32 = a3;
    this->f0x10_32 = 547;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
