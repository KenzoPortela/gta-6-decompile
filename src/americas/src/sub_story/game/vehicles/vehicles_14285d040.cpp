#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_142d097f0.h"
#include "americas/src/sub_story/game/task/ai_142d09950.h"
#include "americas/src/sub_story/game/task/ai_142d0e040.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14285d040(struct s_14285d040_0 *a1, struct s_142d097f0_0 *a2, struct s_14285d040_2 *a3, float a4)
{
    uint32_t v1, v2, v6, v8, v9, v14, v17, v21, v23;
    uint64_t v3, v4, v5, v11, v12, v13, v19;
    struct s_14285d040_32 *v7;
    void *v10;
    int64_t v15;
    int32_t v16, v18, v20;
    struct s_14285d220_0 *v22;
    uint8_t local_f8[40];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[128];

    *(uint64_u *)local_c0 = 16;
    sub_142d097f0(a2, ((struct s_140005030_32 *)(local_c0)));
    v1 = *(uint32_u *)&local_c0[4];
    if (v1 < 2) {
        v2 = v1;
    } else {
        sub_144e523e0(local_d0, 1);
        QueryPerformanceCounter(&local_c8);
        sub_144ea3f00(local_d0, ((void *)(local_c8)));
        sub_14285d1f0(local_b8, local_f8 + ((uint64_t)*(uint32_u *)&local_c0[4] << 3) + 64, ((uint64_t)(local_d0)));
        v2 = *(uint32_u *)&local_c0[4];
    }
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)local_b8;
    v4 = (uint64_t)local_f8 + ((uint64_t)v2 << 3) + 64;
    do {
        v5 = *(uint64_u *)v3;
        if (v5 == 0) {
            v6 = 0x1ffff;
        } else {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        v9 = a3->f0x4_32;
        if (v9 != 0) {
            v10 = (void *)a3->f0x8_64;
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)(v10)) + v12) == v6) {
                    v13 = v3 + 8;
                    memmove(((void *)(v3)), ((void *)(v13)), v4 - v13);
                    v14 = *(uint32_u *)&local_c0[4] - 1;
                    *(uint32_u *)&local_c0[4] = v14;
                    v2 = v14;
                    goto continue_b13;
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        v3 = v3 + 8;
    continue_b13:
        v15 = v2;
        v4 = (uint64_t)local_b8 + (v15 << 3);
    } while (v3 != v4);
    if (v2 == 0) {
        return;
    }
    v16 = a1->f0x0_32;
    if (v2 == 1) {
        v17 = 1;
    } else {
        v18 = f32_to_i32_trunc(f32_round_ceil((float)v15 * a4));
        v17 = v18 > 1 ? v18 : 1;
    }
    if (v16 < 1) {
        return;
    }
    v19 = 1;
    v20 = v16;
    do {
        v21 = a1->f0x4_32;
        if (v21 >= v17 || v21 == a1->f0x0_32) break;
        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_f8 + (v19 << 3) + 56)));
        if (v22 != NULL) {
            if ((uint8_t)sub_14285d220(v22, 0) != 0) {
                v23 = a1->f0x4_32;
                a1->f0x4_32 = v23 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v23 << 3) + 8) = v22;
                v20 = v20 - 1;
            }
        }
        if (v19 >= *(uint32_u *)&local_c0[4]) break;
        v19 = v19 + 1;
    } while (v20 > 0);
    return;
}

void sub_14285d1f0(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a3;
    *(uint64_u *)&local_18[16] = 0xffffffff;
    *(uint64_u *)&local_18[8] = 32;
    sub_14285d4f0(a1, a2, ((struct s_1401ca7b0_38 *)(local_18)));
    return;
}

int32_t sub_14285d220(struct s_14285d220_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v8;
    void *v2, *v16;
    uint32_t v5, v18, v19, v21, v22;
    struct s_14285d220_34 *v6;
    struct s_144e92640_0 *v7;
    struct s_144f3ea40_0 *v9;
    struct class_1463fbe50 *v10;
    struct s_14285d220_38 *v11;
    struct s_14285d220_35 *v12;
    bool v13;
    uint16_t v14;
    struct s_14285d220_36 *v15;
    struct s_14285d220_40 *v17;
    struct s_14285d220_41 *v20;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (__builtin_expect(!!(((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)(v1 + 16);
        v3 = sub_1450e52e0(v2, 212);
        if ((uint32_t)v3 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 212)   < 0xea60) {
                return 0;
            }
        }
        v4 = sub_1450e52e0(v2, 210);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 210)   < 0xea60) {
                return 0;
            }
        }
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14285d220_34 *)sub_144da10f0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 848));
    v8 = sub_144e92640(v7, 123);
    if (a2 == 0) {
        if ((uint32_t)v8 == -1) {
            return 0;
        }
        if ((uint32_t)sub_144e92640(v7, 114) == -1) {
            return 0;
        }
        v9 = (struct s_144f3ea40_0 *)v6->f0x650_64;
        if (sub_144f3ea40(v9, 167) != 0) {
            return 0;
        }
        v10 = (struct class_1463fbe50 *)sub_144f3ea40(v9, 114);
        if (v10 == NULL) {
            return 0;
        }
        v11 = (struct s_14285d220_38 *)((struct class_1463fbe50 *)(v10))->vf67(0);
        if (v11 == NULL) {
            return 0;
        }
        if ((v11->f0x58_8 & 1) == 0) {
            return 0;
        }
        v7 = NULL;
    } else if ((uint32_t)v8 == -1) {
        return 0;
    }
    v12 = (struct s_14285d220_35 *)sub_144dd7540(v5);
    v13 = v12 == NULL;
    if (!v13) {
        v14 = v12->f0x10_32;
        if ((((uint8_t)v14 & 0x20) != 0 && v12->f0x898_64 != 0) || ((v14 >> 11) & 1 && v12->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    v15 = (struct s_14285d220_36 *)sub_144e63d10(v5);
    if (v15 != NULL) {
        if ((v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v15->f0x234_64 & u128(0x1000000100000, 0x1000000100000), u128(0x1000000100000, 0x1000000100000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144e23920(v5) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(ptr_u *)&g_149dc5c30;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v16 = *(ptr_u *)&g_149dc5c30;
    }
    local_3c = 48;
    if (sub_142d0e040(v16, a1, &local_3c) != 0) {
        return 0;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_38)), a1);
    v17 = (struct s_14285d220_40 *)sub_145042180(((struct s_140d885d0_0 *)(local_38)));
    if (v17 != NULL) {
        v18 = v17->f0xc_32;
        if (v18 != 0) {
            v7 = (struct s_144e92640_0 *)v17->f0x10_64;
            v19 = 0;
            do {
                v20 = (struct s_14285d220_41 *)sub_144f92f40(v18, v7, v19);
                if (v20 == NULL) {
                    v21 = 0;
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
                    return v21;
                }
                if ((uint8_t)sub_144e72540(v20->f0x9c_32) != 0) {
                    v21 = 0;
                    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
                    return v21;
                }
                v22 = v19 + 1;
                v19 = v22;
            } while (v18 != v19);
        }
    }
    if ((uint8_t)sub_144e52860(a1->f0x9c_32) != 0) {
        v21 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return v21;
    }
    if ((uint8_t)sub_1400825f0(a1) != 0 || (!v13 && (v12->f0x12_8 & 0x10) != 0)) {
        v21 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
        return v21;
    }
    v21 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_38)));
    return v21;
}

void sub_14285d4f0(void *a1, void *a2, struct s_14285d4f0_2 *a3)
{
    void *v1, *v4, *v15;
    uint64_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v7;

    if (a1 == a2) {
        return;
    }
    v1 = ((char *)(a1)) + 8;
    if (v1 == a2) {
        return;
    }
    v2 = 1;
    v3 = a3->f0x8_64;
    do {
        v4 = (void *)a3->f0x0_64;
        v5 = v2 + 1;
        v6 = *(uint64_u *)v4;
        v7 = v3;
        v8 = 0;
        v9 = 0;
        for (;;) {
            v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)v4 = v6;
            v10 = (uint32_t)v6;
            v11 = a3->f0x10_64;
            if (v11 < v10) continue;
            v8 = v10 | (v8 << ((v7 - 1) & 0x3f) << 1);
            v3 = a3->f0x8_64;
            v9 = (v9 << ((uint8_t)(v3 - 1) & 0x3f) << 1) | v11;
            if (v9 < v2) {
                v7 = v3;
                continue;
            }
            v12 = v9 % v5;
            if (v8 / v5 < v9 / v5 || v12 == v2) break;
            v7 = v3;
            v8 = 0;
            v9 = 0;
        }
        v13 = v8 % v5;
        if (v13 != v2) {
            v14 = *(uint64_u *)v1;
            v15 = ((char *)(a1)) + (v13 << 3);
            *(uint64_u *)v1 = *(uint64_u *)v15;
            *(uint64_u *)v15 = v14;
        }
        v1 = ((char *)(v1)) + 8;
        v2 = v5;
    } while (v1 != a2);
    return;
}

void sub_14285d5e0(struct s_14285d5e0_0 *a1, struct s_142d09950_0 *a2, struct s_14285d5e0_2 *a3)
{
    int32_t v1, v17;
    uint32_t v2, v5, v7, v9, v10, v15, v19;
    uint64_t v3, v4, v6, v12, v13, v14, v16;
    struct s_14285d5e0_32 *v8;
    void *v11;
    struct s_14285d220_0 *v18;
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[128];

    v1 = a1->f0x0_32 - a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    *(uint64_u *)local_b8 = 16;
    sub_142d09950(a2, ((struct s_140005030_32 *)(local_b8)));
    v2 = *(uint32_u *)&local_b8[4];
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)local_b0;
    v4 = (uint64_t)local_e8 + ((uint64_t)v2 << 3) + 56;
    v5 = v2;
    do {
        v6 = *(uint64_u *)v3;
        if (v6 == 0) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        v10 = a3->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a3->f0x8_64;
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                if (*(uint32_u *)(((char *)(v11)) + v13) == v7) {
                    v14 = v3 + 8;
                    memmove(((void *)(v3)), ((void *)(v14)), v4 - v14);
                    v15 = *(uint32_u *)&local_b8[4] - 1;
                    *(uint32_u *)&local_b8[4] = v15;
                    v5 = v15;
                    goto continue_b12;
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        v3 = v3 + 8;
    continue_b12:
        v4 = (uint64_t)local_b0 + ((uint64_t)v5 << 3);
    } while (v3 != v4);
    if (v5 >= 2) {
        sub_144e523e0(local_c8, 1);
        QueryPerformanceCounter(&local_c0);
        sub_144ea3f00(local_c8, ((void *)(local_c0)));
        sub_14285d1f0(local_b0, local_b0 + ((uint64_t)*(uint32_u *)&local_b8[4] << 3), ((uint64_t)(local_c8)));
        v5 = *(uint32_u *)&local_b8[4];
    }
    if (v5 == 0) {
        return;
    }
    v16 = 1;
    v17 = v1;
    do {
        if (a1->f0x4_32 == a1->f0x0_32) break;
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_e8 + (v16 << 3) + 48)));
        if (v18 != NULL) {
            if ((uint8_t)sub_14285d220(v18, 1) != 0) {
                v19 = a1->f0x4_32;
                a1->f0x4_32 = v19 + 1;
                *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v19 << 3) + 8) = v18;
                v17 = v17 - 1;
            }
        }
        if (v16 >= *(uint32_u *)&local_b8[4]) break;
        v16 = v16 + 1;
    } while (v17 > 0);
    return;
}
