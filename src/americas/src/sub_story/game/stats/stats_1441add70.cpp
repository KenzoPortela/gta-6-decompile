#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1441add70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_1406860b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a90.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/control/control_140bbbca0.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140f341d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/scene/scene_145487a70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1441add70(struct s_1441add70_0 *a1, struct s_1441add70_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1441add70_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6;
    uint32_t local_1c;

    if (a1->f0x390_8 == 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = a7;
        v3 = a6;
        v4 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v5 = a5;
        a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = a2->f0xf8_16;
        local_1c = *(uint32_u *)(a2->f0x20_64 + 92);
        sub_1441ade10(a1, a3, a4, &local_1c, v6, v5, v3, v2);
    }
    return;
}

void sub_1441ade10(struct s_1441ade10_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v6, v7, v8, v10, v24, v31, v37;
    struct s_1441ade10_33 *v2;
    uint64_t v3, v5, v9, v12, v13, v14, v20, v23, v25, v26, v30, v32, v33, v36, v38, v39;
    int64_t v4, v18;
    void *v11, *v15, *v17;
    struct class_146600350 *v16;
    uint16_t v19, v27, v34;
    struct s_1441ade10_36 *v21;
    float v22, v29;
    struct s_1441ade10_35 *v28, *v35;
    uint8_t local_230[8];
    uint8_t local_228[24];
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[258];
    uint8_t local_f8[128];

    if (__builtin_expect(!!(a1->f0x390_8 != 0), 0)) {
        return;
    }
    v1 = a7;
    a1->f0x390_8 = 1;
    a1->f0x4_16 = a2;
    a1->f0x10_32 = v1;
    v2 = (struct s_1441ade10_33 *)sub_144f1b9b0(a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1433e2c60(v2) != 0) {
        if (v2->f0x90_32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = (uint64_t)((v2->f0x30_32 >> 4) & 0x8000000) | 0x200000;
            v4 = sub_140f341d0(a1->f0x0_32);
            v5 = a8;
            local_208 = v3;
            sub_1441ae330(a1, v2->f0x90_32, &local_208, a3, (uint32_t)v4, v5, 0, 0xffffffff, 0);
            return;
        }
    }
    v6 = a6;
    *(uint16_u *)local_200 = 0;
    *(uint8_t *)&local_200[2] = 1;
    *(v256_u *)&local_200[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_200[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_200[72] = 0;
    *(v256_u *)&local_200[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_200[112] = 0;
    *(v256_u *)&local_200[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_200[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_200[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_200[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_200[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_f8))->ctor(((struct s_1453576a0_0 *)(local_200)));
    v7 = *(uint32_u *)a4;
    if ((~v7 & 0x3fffff) != 0) {
        sub_1404f7fd0(((struct s_14002fbc0_0 *)(local_200)), v7, -1.0f, 0);
    } else {
        ((struct class_146713e68 *)(*(uint64_u *)&local_200[192]))->sub_1404f8030(0);
        *(uint8_t *)local_200 = *(uint8_t *)local_200 | 1;
    }
    if (v6 == 0) {
        v8 = 0;
    } else {
        v9 = ((uint64_t)(sub_140bb9320(((void *)(v2->f0x70_64)), v2->f0x78_16, v6)));
        if (v9 == 0) {
            v8 = 0;
        } else if ((uint8_t)sub_145487a70(((struct s_140040120_33 *)(v9 + 264)), ((struct s_1400704c0_1 *)(local_200)), 0) != 0) {
            v8 = v6;
        } else {
            v8 = 0;
        }
    }
    if (((uint8_t)a3 & 1) != 0) {
        if (v2->f0x84_32 != 0) {
            sub_140e3d6f0(local_230, v2);
            if ((int8_t)a3 <= -1) {
                *(uint8_t *)&local_230[4] = *(uint8_t *)&local_230[4] | 1;
            }
            *(ptr_u *)&local_228[16] = a4;
            if ((a3 >> 10) & 1) {
                *(uint8_t *)&local_230[2] = *(uint8_t *)&local_230[2] | 0x80;
            } else if ((a3 >> 9) & 1) {
                *(uint8_t *)&local_230[2] = *(uint8_t *)&local_230[2] | 0x40;
            }
            v10 = v2->f0x84_32;
            if (v10 != 0) {
                v11 = (void *)v2->f0x88_64;
                v12 = *(uint64_u *)local_230;
                v13 = (uint64_t)v10 << 6;
                v14 = 0;
                do {
                    v15 = ((char *)(v11)) + v14;
                    v16 = ((struct class_146600350 *)(*(ptr_u *)v15));
                    if (v16 != NULL) {
                        if ((uint8_t)sub_14519fae0(v16, ((struct s_1400704c0_1 *)(local_200))) == 0) goto continue_b28;
                    }
                    v17 = ((char *)(v15)) + 16;
                    if (*(uint32_u *)v17 != 0) {
                        v18 = sub_140f341d0(a1->f0x0_32);
                        local_210 = v12;
                        sub_1441ae330(a1, *(uint32_u *)v17, &local_210, a3, (uint32_t)v18, a8, v8, a7, 1);
                    }
                continue_b28:
                    v14 = v14 + 64;
                } while (v13 != v14);
            }
            a4 = *(ptr_u *)&local_228[16];
        }
    }
    if (v2->f0x78_16 == 0) {
        if ((uint8_t)sub_1441ae8c0(a3) != 0) {
            sub_140bbbca0(((struct s_140b958a0_50 *)(a1)), 0, *(uint32_u *)a4, (uint16_t)a5, (uint8_t)((a3 >> 13) & 1));
        }
    } else {
        sub_140e3d710(local_230, v2);
        v19 = v2->f0x78_16;
        if (v19 != 0) {
            *(uint64_u *)&local_228[8] = *(uint64_u *)local_230;
            if (v8 == 0) {
                v20 = 0;
                do {
                    v21 = ((struct s_1400e0280_47 *)(*(ptr_u *)(v2->f0x70_64 + (v20 << 3))));
                    if (v21 == NULL) goto continue_b49;
                    if ((uint8_t)sub_145487a70(((struct s_140040120_33 *)(((char *)((void *)v21)) + 264)), ((struct s_1400704c0_1 *)(local_200)), 0) == 0) goto continue_b49;
                    if (((uint8_t)a3 & 0x10) != 0) {
                        v22 = v21->f0x18_f32;
                        if (v22 == 0.0f) goto continue_b49;
                    }
                    v23 = a8;
                    v24 = a5;
                    v25 = a7;
                    *(uint64_u *)local_228 = *(uint64_u *)&local_228[8];
                    sub_1441ae670(a1, ((struct s_1441ae670_1 *)(v21)), 0, v25, ((uint64_t)(a4)), v24, ((uint64_t)(local_228)), a3, v23);
                continue_b49:
                    v20 = v20 + 1;
                } while (v20 < v2->f0x78_16);
            } else if (((uint8_t)a3 & 0x10) != 0) {
                v26 = 0;
                v27 = v19;
                do {
                    v28 = ((struct s_142e6fde0_1 *)(*(ptr_u *)(v2->f0x70_64 + (v26 << 3))));
                    if (v28 == NULL || v28->f0x0_32 != v8) goto continue_b57;
                    v29 = v28->f0x18_f32;
                    if (v29 != 0.0f) {
                        v30 = a8;
                        v31 = a5;
                        v32 = a7;
                        *(uint64_u *)local_228 = *(uint64_u *)&local_228[8];
                        sub_1441ae670(a1, ((struct s_1441ae670_1 *)(v28)), v8, v32, ((uint64_t)(a4)), v31, ((uint64_t)(local_228)), a3, v30);
                        a1->f0x8_64 = (uint64_t)v28;
                        v27 = v2->f0x78_16;
                    }
                continue_b57:
                    v26 = v26 + 1;
                } while (v26 < v27);
            } else {
                v33 = 0;
                v34 = v19;
                do {
                    v35 = ((struct s_142e6fde0_1 *)(*(ptr_u *)(v2->f0x70_64 + (v33 << 3))));
                    if (v35 != NULL && v35->f0x0_32 == v8) {
                        v36 = a8;
                        v37 = a5;
                        v38 = a7;
                        *(uint64_u *)local_228 = *(uint64_u *)&local_228[8];
                        sub_1441ae670(a1, ((struct s_1441ae670_1 *)(v35)), v8, v38, ((uint64_t)(a4)), v37, ((uint64_t)(local_228)), a3, v36);
                        a1->f0x8_64 = (uint64_t)v35;
                        v34 = v2->f0x78_16;
                    }
                    v33 = v33 + 1;
                } while (v33 < v34);
            }
        }
    }
    *(ptr_u *)local_f8 = (void *)&g_146713e68;
    *(uint32_u *)&local_f8[116] = 0;
    v39 = *(uint64_u *)&local_f8[120];
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    return;
}

uint64_t sub_1441ae330(struct s_1441ae330_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v7, v8, v9, v10, v26, v27;
    void *v2, *v28;
    uint64_t v3, v4, v5, v6, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v25, v29, v30, v31;
    uint8_t v11;
    uint128_t v14, v16;
    struct s_1441ae330_34 *v24;
    uint64_t local_260;
    uint8_t local_258[16];
    uint64_t local_248;
    uint8_t local_240[24];
    uint8_t local_219[89];
    uint8_t local_1b1[89];
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint8_t local_109[89];
    uint8_t local_b0[15];
    uint8_t local_a1[90];

    v1 = a1->f0x18_32;
    v2 = ((char *)((void *)a1)) + 28;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4) == a2) {
                return v3;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    *(uint64_u *)&local_258[8] = 0;
    v5 = a6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)local_240 = 0;
    sub_14525fbb0(&local_240[4]);
    *(uint64_u *)&local_240[16] = 0;
    *(uint32_u *)&local_240[12] = 4;
    v6 = (uint64_t)local_219 & 0xfffffffffffffff0;
    local_248 = *(uint64_u *)a3;
    *(uint32_u *)local_258 = a2;
    *(uint64_u *)&local_240[4] = v5;
    if (v6 != 0) {
        v7 = a1->f0x0_32;
        v8 = a8;
        v9 = a7;
        v10 = a5;
        v11 = a9;
        *(ptr_u *)v6 = a1;
        *(uint32_u *)(v6 + 8) = v7;
        *(uint32_u *)(v6 + 12) = 0x34d90761;
        *(uint32_u *)(v6 + 16) = a4;
        *(uint32_u *)(v6 + 20) = v10;
        *(uint32_u *)(v6 + 24) = a2;
        *(uint32_u *)(v6 + 28) = v9;
        *(uint32_u *)(v6 + 32) = v8;
        *(uint8_t *)(v6 + 36) = v11;
    }
    v12 = (uint64_t)local_1b1 & 0xfffffffffffffff0;
    *(ptr_u *)&local_219[65] = (void *)sub_1441ae8e0;
    *(ptr_u *)&local_219[73] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_219[81] = (void *)sub_140004380;
    if (v12 == 0) {
        v13 = (uint64_t)sub_1422e66b0;
    } else {
        *(ptr_u *)v12 = a1;
        *(uint32_u *)(v12 + 8) = a2;
        v13 = *(uint64_u *)&local_219[73];
    }
    v14 = *(uint128_u *)local_258;
    local_260 = (uint64_t)a1;
    *(ptr_u *)&local_1b1[65] = (void *)sub_1441ae990;
    *(ptr_u *)&local_1b1[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_1b1[81] = (void *)sub_140004380;
    v15 = local_248;
    *(uint128_t *)local_148 = v14;
    v16 = *(uint128_u *)local_240;
    v17 = *(uint64_u *)&local_240[16];
    *(uint64_u *)&local_148[16] = v15;
    *(uint64_u *)&local_148[40] = v17;
    *(uint128_u *)&local_148[24] = v16;
    *(uint64_u *)&local_109[81] = 0;
    *(uint128_t *)&local_109[65] = 0;
    *(uint128_u *)&local_a1[65] = 0;
    *(uint128_u *)&local_a1[74] = 0;
    if (v13 == 0) {
        v18 = *(uint64_u *)&local_219[81];
        *(uint64_u *)&local_109[73] = 0;
        *(uint64_u *)&local_109[65] = *(uint64_u *)&local_219[65];
        *(uint64_u *)&local_109[81] = v18;
        v19 = (uint64_t)local_b0;
    } else {
        ((fn_t)v13)((uint64_t)local_109 & 0xfffffffffffffff0, v6);
        v20 = *(uint64_u *)&local_219[81];
        v21 = *(uint64_u *)&local_a1[81];
        *(uint64_u *)&local_109[65] = *(uint64_u *)&local_219[65];
        *(uint64_u *)&local_109[73] = v13;
        *(uint64_u *)&local_109[81] = v20;
        if (v21 == 0) {
            v19 = (uint64_t)local_b0;
        } else {
            ((fn_t)v21)((uint64_t)local_a1 & 0xfffffffffffffff0, v20);
            v19 = (uint64_t)local_b0;
        }
    }
    v22 = *(uint64_u *)&local_1b1[73];
    if (__builtin_expect(!!(v22 != 0), 0)) {
        ((fn_t)v22)((v19 + 15) & 0xfffffffffffffff0, v12);
    }
    v23 = *(uint64_u *)&local_1b1[81];
    *(uint64_u *)&local_a1[65] = *(uint64_u *)&local_1b1[65];
    *(uint64_u *)&local_a1[73] = v22;
    *(uint64_u *)&local_a1[81] = v23;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_158))->ctor_2();
    sub_140e3d690(((struct class_14670d520 *)(local_158)), ((struct s_140e3d940_0 *)(local_148)));
    v24 = (struct s_1441ae330_34 *)local_260;
    v25 = *(uint64_u *)&local_158[8];
    v26 = v24->f0x18_32;
    v27 = v26 + 1;
    v24->f0x18_32 = v27;
    v28 = ((char *)(v2)) + ((uint64_t)v26 << 4);
    *(uint32_u *)v28 = a2;
    *(uint64_u *)(((char *)(v28)) + 4) = v25;
    *(uint8_t *)(((char *)(v28)) + 12) = 0;
    v29 = *(uint64_u *)&local_a1[81];
    if (v29 != 0) {
        ((fn_t)v29)((v19 + 15) & 0xfffffffffffffff0, v27, v24);
    }
    v30 = *(uint64_u *)&local_109[81];
    if (v30 != 0) {
        ((fn_t)v30)((uint64_t)local_109 & 0xfffffffffffffff0);
    }
    v31 = *(uint64_u *)&local_1b1[81];
    if (v31 != 0) {
        ((fn_t)v31)(v12);
    }
    v3 = *(uint64_u *)&local_219[81];
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return v3;
    }
    v3 = ((fn_t)v3)(v6);
    return v3;
}

void sub_1441ae670(struct s_1441ae670_0 *a1, struct s_1441ae670_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t v1, v8, v12;
    uint32_t v2, v13;
    void *v3, *v7, *v11, *v14, *v15;
    int64_t v4, v5;
    uint16_t v6, v9;
    struct s_1441ae670_32 *v10;
    uint64_t local_80;
    uint8_t local_78[10];
    uint64_t local_68;
    uint64_t local_60;

    v1 = a9;
    v2 = a8;
    v3 = (void *)a7;
    if (((uint8_t)v2 & 2) != 0) {
        if (a2->f0x120_32 != 0) {
            v4 = sub_140f341d0(a1->f0x0_32);
            local_60 = *(uint64_u *)v3;
            sub_1441ae330(a1, a2->f0x120_32, &local_60, v2, (uint32_t)v4, v1, a3, a4, 0);
        }
    }
    if (((uint8_t)v2 & 4) != 0) {
        if (a2->f0x150_32 != 0) {
            v5 = sub_140f341d0(a1->f0x0_32);
            local_68 = *(uint64_u *)v3;
            sub_1441ae330(a1, a2->f0x150_32, &local_68, v2, (uint32_t)v5, v1, 0, 0xffffffff, 0);
        }
    }
    if ((uint8_t)sub_1441ae8c0(v2) != 0) {
        sub_140bbbca0(((struct s_140b958a0_50 *)(a1)), a2, *(uint32_u *)a5, (uint16_t)a6, (uint8_t)((v2 >> 13) & 1));
    }
    if (!((v2 >> 12) & 1)) {
        return;
    }
    v6 = a2->f0xc8_16;
    if (v6 == 0) {
        return;
    }
    if (a1->f0x32c_32 != 0) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 816;
    v8 = 0;
    v9 = v6;
    while (a1->f0x32c_32 != a1->f0x328_32) {
        v10 = ((struct s_1441ae670_32 *)(*(ptr_u *)(a2->f0xc0_64 + (v8 << 3))));
        if (!(v10->f0x18_f32 > 0.0f)) goto continue_b21;
        v11 = (void *)v10->f0x28_64;
        if (v11 != NULL && *(uint32_u *)v11 != 0) goto continue_b21;
        sub_140e28f40(((struct s_140369600_34 *)(v10)), &local_80, 0, 0);
        v12 = local_80;
        if (__builtin_expect(!!(v12 != 0), 1)) {
            *(uint64_u *)local_78 = 0;
            *(uint16_u *)&local_78[8] = 1;
            if ((uint8_t)sub_140c528f0(((struct s_140324ed0_0 *)(local_78)), v12, 25, 1) != 0) {
                v13 = a1->f0x32c_32;
                a1->f0x32c_32 = v13 + 1;
                v14 = ((char *)(v7)) + (uint64_t)v13 * 48;
                v15 = ((char *)(v14)) + 16;
                *(ptr_u *)v14 = v10;
                *(uint64_u *)v15 = 0;
                *(uint16_u *)(((char *)(v14)) + 24) = 1;
                *(uint64_u *)(((char *)(v14)) + 32) = 0x1ffffffffffff;
                *(uint8_t *)(((char *)(v14)) + 40) = 0;
                *(uint64_u *)(((char *)(v14)) + 8) = v12;
                sub_1408f6a90(((struct s_140324ed0_0 *)(v15)), ((struct s_140324ed0_0 *)(local_78)));
            }
            sub_14501e9e0(((struct s_140324ed0_0 *)(local_78)));
        }
        v9 = a2->f0xc8_16;
    continue_b21:
        v8 = v8 + 1;
        if (v8 >= v9) break;
    }
    return;
}

int8_t sub_1441ae8c0(uint32_t a1)
{
    uint8_t v1;

    if ((a1 >> 14) & 1) {
        v1 = 0;
    } else if ((a1 >> 11) & 1) {
        v1 = 1;
    } else {
        v1 = (a1 & 0x21) == 1;
    }
    return v1;
}

void sub_1441ae8e0(struct s_1441ae8e0_0 *a1, uint64_t a2)
{
    struct s_1441ae9d0_0 *v1;
    int8_t v2, v7;
    uint32_t v3, v4, v5, v6, v8, v9, v12, v13;
    struct s_140522a80_2 *v10;
    struct s_1441ae8e0_32 *v11;

    v1 = (struct s_1441ae9d0_0 *)a1->f0x0_64;
    v2 = a1->f0x24_8;
    v3 = a1->f0x20_32;
    v4 = a1->f0x1c_32;
    v5 = a1->f0x18_32;
    v6 = a1->f0x14_32;
    v7 = a1->f0x10_32;
    v8 = a1->f0xc_32;
    v9 = a1->f0x8_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_140522a80_2 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    sub_1441ae9d0(v1, v10, v8, v7, v6, v5, a2, v4, v3, v2);
    return;
}

uint64_t sub_1441ae990(struct s_1441ae990_0 *a1)
{
    return sub_1441ae9a0(((struct s_140003730_35 *)(a1->f0x0_64)), a1->f0x8_32);
}

uint64_t sub_1441ae9a0(struct s_1441ae9a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if (*(uint32_u *)(((char *)(v4)) + 28) == a2) {
            *(uint32_u *)(((char *)(v4)) + 36) = 0;
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return v2;
}

void sub_1441ae9d0(struct s_1441ae9d0_0 *a1, struct s_140522a80_2 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10)
{
    uint32_t v1, v3, v5, v6, v11, v14;
    int32_t v2;
    struct s_1441ae9d0_32 *v4;
    struct s_1441ae9d0_33 *v7;
    uint64_t v8;
    struct s_1441ae9d0_34 *v9;
    struct s_1441ae9d0_35 *v10;
    uint8_t v12;
    struct s_1441ae9d0_36 *v13;
    uint8_t local_50[16];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = a9;
    v3 = a8;
    v4 = (struct s_1441ae9d0_32 *)a7;
    v5 = a6;
    v6 = a5;
    v7 = ((struct s_1402150f0_33 *)(((char *)((void *)a1)) + 28));
    v8 = (uint64_t)v1 << 4;
    while (v7->f0x0_32 != v5) {
        if (v8 == 16) {
            return;
        }
        v7 = ((struct s_1402150f0_33 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 16;
    }
    v7->f0x4_64 = v4->f0x0_64;
    sub_140073530(((struct class_14670d520 *)(local_50)), v4->f0x0_32, v4->f0x4_32);
    sub_140522190(((struct class_14670d520 *)(local_50)));
    if (((uint8_t)a4 & 0x20) != 0) {
        return;
    }
    if (((a3 != 0) & (a2 != NULL)) == 1) {
        sub_140522a80(((struct class_14670d520 *)(local_50)), a3, a2, 0, 0);
    }
    if (((uint8_t)a4 & 0x40) != 0) {
        sub_1406860b0(((struct s_140014c20_0 *)(local_50)));
        v6 = 6;
    }
    sub_140685f00(((struct class_14670d520 *)(local_50)), v6, 0);
    if (v2 >= 0) {
        sub_14315e000(((struct class_14670d520 *)(local_50)), 0x24bda9d0, (uint32_t)v2, 0);
    }
    if (v3 == 0) {
        sub_1405222d0(((struct class_14670d520 *)(local_50)));
        return;
    }
    v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v10 = (struct s_1441ae9d0_35 *)sub_144f1ba00(v9->f0xc_32, ((void *)(v9->f0x10_64)), a1->f0x4_16);
    if (v10 == NULL) {
        v11 = v3;
        v12 = a10;
    } else {
        v13 = (struct s_1441ae9d0_36 *)sub_140bb9320(((void *)(v10->f0x70_64)), v10->f0x78_16, v3);
        v12 = a10;
        if (v13 == NULL) {
            v11 = v3;
        } else {
            v14 = v13->f0x4_32;
            v11 = v14 != 0 ? v14 : v3;
        }
    }
    sub_1416e2820(((struct class_14670d520 *)(local_50)), 0x81f99c8a, v11, 0);
    if (v12 != 0) {
        sub_140522670(((struct s_140014c20_0 *)(local_50)), 35, 1);
    }
    sub_1405222d0(((struct class_14670d520 *)(local_50)));
    return;
}

void sub_1441aeb70(uint32_t a1, struct s_1441add70_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1441add70_0 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_1441add70_0 *)sub_1450c0890(a1);
    if (v4 != NULL) {
        sub_1441add70(v4, a2, a3, a4, v1, v3, v2);
    }
    return;
}
