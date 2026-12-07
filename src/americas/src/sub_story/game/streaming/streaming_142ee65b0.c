#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee65b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/peds/peds_140de04a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f6bc0.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5c00.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145752460.h"

void sub_142ee65b0(struct s_144fd5ee0_0 *a1, uint32_t a2, struct s_142ee65b0_2 *a3)
{
    struct s_140312600_0 *v1;
    struct s_142ee65b0_32 *v2;
    uint16_t v3;
    uint8_t v4;
    uint64_t v5, v6, v13;
    struct s_142ee65b0_34 *v7;
    uint32_t v8, v9, v10, v11;
    struct s_142ee6730_0 *v12;
    uint8_t local_77[3];
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[16];
    uint8_t local_50[16];

    if ((uint8_t)sub_144fd5ee0(a1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb81f8;
    *(ptr_u *)local_60 = (void *)&g_14abb6920;
    v2 = (struct s_142ee65b0_32 *)sub_140312600(v1, a2);
    if (v2 == NULL) {
        return;
    }
    *(uint8_t *)local_77 = 0;
    local_70 = 0;
    local_74 = 0;
    v3 = v2->f0x20_16;
    *(uint16_u *)&local_77[1] = v3;
    if (v3 == 0) {
        v4 = 0;
        ((fn_t)a3->f0x50_64)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, &local_74, &local_70, v4 & 1);
        return;
    }
    *(ptr_u *)&local_60[8] = a3;
    *(ptr_u *)&local_6c[4] = v2;
    v5 = 0;
    do {
        v6 = v2->f0x18_64 + v5 * 48;
        v7 = (struct s_142ee65b0_34 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)local_60 + 3200), *(uint32_u *)v6);
        if (v7 == NULL) goto continue_b14;
        v8 = v7->f0x8_32;
        sub_142ebb360(local_6c, v8, v7->f0x10_32);
        v9 = *(uint32_u *)local_6c;
        if (v9 == 0x1aca70e) {
            local_70 = v8;
        } else if (v9 == 0x4dd307d3) {
            v10 = *(uint32_u *)(v6 + 20);
            if (v10 == 0) {
                v11 = v8;
            } else {
                v12 = *(ptr_u *)(v6 + 24);
                v13 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5);
                do {
                    *(ptr_u *)local_50 = local_77;
                    *(ptr_u *)&local_50[8] = local_60;
                    sub_142ee6730(v12, local_50);
                    v12 = (void *)v12 + 48;
                    v13 = v13 - 48;
                } while (v13 != 0);
                v11 = v7->f0x8_32;
                *(uint16_u *)&local_77[1] = *(uint16_u *)(*(uint64_u *)&local_6c[4] + 32);
            }
            local_74 = v11;
        }
        v2 = *(ptr_u *)&local_6c[4];
    continue_b14:
        v5 = v5 + 1;
    } while (v5 < *(uint16_u *)&local_77[1]);
    a3 = *(ptr_u *)&local_60[8];
    v4 = *(uint8_t *)local_77;
    ((fn_t)a3->f0x50_64)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, &local_74, &local_70, v4 & 1);
    return;
}

uint64_t sub_142ee6730(struct s_142ee6730_0 *a1, struct s_142ee6730_1 *a2)
{
    struct s_142ee6730_33 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v7, v8, v9, v10;
    uint32_t v5;
    uint128_t local_38;

    v1 = (struct s_142ee6730_33 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)a2->f0x8_64 + 3200), a1->f0x0_32);
    if (v1 != NULL) {
        v2 = v1->f0x38_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = 0;
            do {
                if (*(uint32_u *)(v3 + (v4 << 3)) == 0x3aa8cd12) {
                    *(uint8_t *)a2->f0x0_64 = 1;
                    return 0;
                }
                v4 = v4 + 1;
            } while (v2 != v4);
        }
    }
    v5 = a1->f0x24_32;
    if (v5 == 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    v6 = (void *)a1->f0x28_64;
    v7 = ((uint64_t)v5 << 3) - 8;
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)(v6 + v8);
        local_38 = *(uint128_u *)a2;
        v10 = sub_142ee6730(v9, &local_38);
        if ((uint8_t)v10 == 0) {
            return v10;
        }
        if (v7 != v8) {
            v8 = v8 + 8;
        } else {
            break;
        }
    }
    return v10;
}

void sub_142ee67e0(void *a1, struct s_142ee6830_1 *a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_142ee6830_2 *v2;

    v1 = a6;
    v2 = (struct s_142ee6830_2 *)sub_142ee3d40(a4, a5, a3);
    if (v2 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    sub_142ee6830(a1, a2, v2, v1); return;
}

void sub_142ee6830(void *a1, struct s_142ee6830_1 *a2, struct s_142ee6830_2 *a3, uint32_t a4)
{
    uint64_t v1, v3, v5;
    struct s_140b44d50_0 *v2;
    struct s_140d302c0_0 *v4;
    void *v6;
    struct s_142ed7000_2 *v7;
    uint8_t local_24[4];

    if (a2 == NULL) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    } else {
        *(uint32_u *)a1 = 0;
        if (a3 == NULL) {
            return;
        }
        sub_142ed7000(a2, a1, a3, 1, a4);
        v1 = VCALL(a2, 1)(a2);
        if ((uint8_t)sub_1413f4ab0((uint32_t)v1) != 0) {
            v2 = *(ptr_u *)&g_14a922bd8;
            v3 = sub_1401036c0((uint32_t)v1);
            v4 = (struct s_140d302c0_0 *)sub_140b44d50(v2, (uint32_t)v3);
            if (v4 != NULL) {
                v5 = a3->f0x30_64;
                v6 = (void *)a3->f0x38_64;
                v7 = (struct s_142ed7000_2 *)sub_140d302c0(v4, *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0), v5 != 0 ? v5 + 32 : (uint64_t)&g_14abb6900, 0xa1212100);
                if (v7 != NULL) {
                    sub_142ed7000(v4, local_24, v7, 1, a4);
                }
            }
        }
    }
    return;
}

void sub_142ee6920(struct s_145752460_0 *a1, uint8_t a2, struct s_142ee6920_2 *a3, struct s_145752460_2 *a4)
{
    struct s_143b00960_0 *v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        sub_145752460(a1, a3, a4); return;
    }
    if (a3 != NULL) {
        v1 = (struct s_143b00960_0 *)sub_140adfb80(a3->f0x9c_32);
        if (v1 != NULL) {
            sub_143b00960(v1); return;
        }
    }
    return;
}

int32_t sub_142ee6960(void *a1, uint32_t a2, struct s_142ee6960_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_e4;
    uint8_t local_e0[96];
    uint8_t local_80[15];
    uint8_t local_71[89];

    if (sub_140081790(a2) == 0) {
        v1 = 0;
    } else {
        local_e4 = *(uint32_u *)&g_1498f70b0;
        sub_144fa9690(local_e0, a1, &local_e4, 0);
        v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(uint32_u *)v2 = a2;
            *(ptr_u *)(v2 + 8) = a3;
        }
        *(ptr_u *)&local_71[65] = (void *)sub_142ee6a30;
        *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_71[81] = (void *)sub_140004380;
        sub_1408f7f20(local_e0, local_80, 0);
        v3 = *(uint64_u *)&local_71[81];
        if (v3 != 0) {
            ((fn_t)v3)(v2);
        }
        v4 = sub_144fc2ca0(a3->f0x10_32);
        v1 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        sub_144fa9760(local_e0);
    }
    return v1;
}

int32_t sub_142ee6a30(struct s_142ee6a30_0 *a1, struct s_142ee6a30_1 *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_142550cd0_0 *v3;
    uint32_t local_14;

    v1 = *(uint32_u *)a3;
    v2 = a2->f0x38_32;
    if (v2 != *(uint32_u *)&g_1498f78f0 || a2->f0x18_64 != *(uint64_u *)&g_1498f78d0 || a2->f0x10_64 != *(uint64_u *)&g_1498f78c8) {
        if (a2->f0x20_64 == 0) {
            return 1;
        }
    } else {
        if (a2->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return 1;
        }
        if (a2->f0x20_64 == 0) {
            return 1;
        }
    }
    if (a2->f0x47_8 == 2 || a1->f0x0_32 != v2) {
        return 1;
    }
    v3 = (struct s_142550cd0_0 *)a1->f0x8_64;
    local_14 = v1;
    sub_142550cd0(v3, &local_14);
    sub_1400f2140(a1->f0x8_64, a2);
    return 0;
}

void sub_142ee6ad0(void *a1, struct s_142ee6ad0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v8, v9, v10, v11, v12, v13;
    struct s_142ee6ad0_38 *v2;
    struct s_142ee6ad0_34 *v4;
    struct s_142ee6ad0_35 *v5;
    struct s_142ee6ad0_36 *v6;
    struct s_144fa9510_0 *v7;
    uint8_t local_220[16];
    uint8_t local_210[31];
    uint8_t local_1f1[89];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    v1 = sub_1404dd470(a2->f0x9c_32);
    if (v1 == 0) {
        *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    *(uint32_u *)local_220 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_220[4] = 0xffffffff;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_220[4] = 0xffffffff;
    }
    *(uint64_u *)&local_220[8] = 0xffffffff;
    sub_144f97310(local_210, sub_1450ab0d0(a2->f0x9c_32), local_220, 0);
    sub_1400fb230(local_210, local_d0);
    v3 = *(uint64_u *)&local_1f1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_d0, local_210);
    sub_1400fb0d0(local_d0, local_170);
    if ((uint8_t)sub_144f97150(local_210, local_170) != 0) {
        do {
            v4 = (struct s_142ee6ad0_34 *)sub_144f97140(local_210);
            v5 = (struct s_142ee6ad0_35 *)v4->f0x78_64;
            if (v5 == NULL) goto continue_b11;
            v6 = (struct s_142ee6ad0_36 *)v5->f0x28_64;
            if (v6 == NULL) goto continue_b11;
            v7 = (struct s_144fa9510_0 *)v4->f0x38_64;
            if (((v7 == NULL) | (*(uint32_u *)(v6->f0x10_64 + 48) != a3)) != 0) goto continue_b11;
            if ((uint8_t)sub_144fa9510(v7) != 0) goto continue_b11;
            sub_142ec0d10(v1 + 400, a1, v4, 0x8f86de4f);
            v8 = *(uint64_u *)&local_151[81];
            if (v8 != 0) {
                ((fn_t)v8)((uint64_t)local_151 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)&local_1f1[81];
            if (v9 != 0) {
                ((fn_t)v9)((uint64_t)local_1f1 & 0xfffffffffffffff0);
            }
            v10 = *(uint64_u *)&local_b1[81];
            if (v10 == 0) {
                return;
            }
            ((fn_t)v10)((uint64_t)local_b1 & 0xfffffffffffffff0);
            return;
        continue_b11:
            sub_144f97160(local_210);
        } while ((uint8_t)sub_144f97150(local_210, local_170) != 0);
    }
    v11 = *(uint64_u *)&local_151[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_151 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_1f1[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    }
    v13 = *(uint64_u *)&local_b1[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_b1 & 0xfffffffffffffff0);
    }
    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    return;
}

void sub_142ee6d30(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v5, v10;
    struct s_142ee6d30_38 *v3;
    uint64_t v4, v11, v12, v13;
    struct s_142ee6d30_34 *v7;
    struct s_142ee6d30_35 *v8;
    struct s_142ee6d30_36 *v9;
    uint32_t local_234;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (void *)sub_1404dd470(a2);
    v2 = *(uint32_u *)&g_14ab3cd80;
    *(uint32_u *)a1 = v2;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(local_220, v1, local_230, 0);
    sub_1400fb230(local_220, local_e0);
    v4 = *(uint64_u *)&local_201[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_220);
    sub_1400fb0d0(local_e0, local_180);
    if ((uint8_t)sub_144f97150(local_220, local_180) == 0) {
        v5 = v2;
    } else {
        v6 = v1 + 400;
        v5 = v2;
        do {
            v7 = (struct s_142ee6d30_34 *)sub_144f97140(local_220);
            v8 = (struct s_142ee6d30_35 *)v7->f0x78_64;
            if (v8 == NULL) goto continue_b11;
            v9 = (struct s_142ee6d30_36 *)v8->f0x28_64;
            if (v9 != NULL && *(uint32_u *)(v9->f0x10_64 + 48) == a3) {
                sub_142ec0d10(v6, &local_234, v7, 0x8f86de4f);
                v10 = local_234;
                v5 = (uint8_t)sub_144fc2ca0(v10) == 0 ? v10 : v5;
            }
        continue_b11:
            sub_144f97160(local_220);
        } while ((uint8_t)sub_144f97150(local_220, local_180) != 0);
    }
    v11 = *(uint64_u *)&local_161[81];
    *(uint32_u *)a1 = v5;
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v12 = *(uint64_u *)&local_201[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v13 = *(uint64_u *)&local_c1[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return;
}

void sub_142ee6f30(void *a1, struct s_142ee6f30_1 *a2)
{
    void *v1;
    struct s_142ee6f30_33 *v2;
    struct s_141794d60_2 *v3;
    struct s_142ee6f30_40 *v4;
    uint64_t v5, v9, v10, v11;
    struct s_142ee6f30_36 *v6;
    struct s_142ee6f30_37 *v7;
    struct s_142ee6f30_38 *v8;
    uint32_t local_21c;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
    if (__builtin_expect(!!((uint8_t)sub_144fd5ee0(a2) == 0 || (a2->f0x4d0_8 & 8) != 0), 1)) {
        return;
    }
    v1 = (void *)a2 + 400;
    if (a2->f0x408_64 != 0 && a2->f0x410_64 != 0) {
        v2 = (struct s_142ee6f30_33 *)a2->f0x10_64;
        v3 = (struct s_141794d60_2 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, (void *)a2 + 1032);
        if (v3 != NULL) {
            sub_141794cb0(v1, a1, v3, 0, 0x7f13eb4a);
            if ((uint8_t)sub_144fc2ca0(*(uint32_u *)a1) == 0) {
                return;
            }
        }
    }
    *(uint32_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_218[4] = 0xffffffff;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(local_208, a2, local_218, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ec6800(local_208, local_c8, 2);
    v5 = *(uint64_u *)&local_1e9[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_c8, local_208);
    sub_1400fb0d0(local_c8, local_168);
    if ((uint8_t)sub_144f97150(local_208, local_168) != 0) {
        do {
            v6 = (struct s_142ee6f30_36 *)sub_144f97140(local_208);
            v7 = (struct s_142ee6f30_37 *)v6->f0x78_64;
            if (v7 == NULL) {
                v8 = *(ptr_u *)40;
            } else {
                v8 = (struct s_142ee6f30_38 *)v7->f0x28_64;
                if (*(int32_u *)(v8->f0x10_64 + 56) <= -1) goto continue_b19;
            }
            if (*(uint32_u *)(v8->f0x10_64 + 48) == 2) {
                sub_141794cb0(v1, &local_21c, v6, 0, 0x7f13eb4a);
                *(uint32_u *)a1 = local_21c;
                goto L_b22;
            }
        continue_b19:
            sub_144f97160(local_208);
        } while ((uint8_t)sub_144f97150(local_208, local_168) != 0);
    }
L_b22:
    v9 = *(uint64_u *)&local_149[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_1e9[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v11 = *(uint64_u *)&local_a9[81];
    if (v11 != 0) {
        ((fn_t)v11)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    return;
}

void sub_142ee71b0(void *a1, struct s_142ee71b0_1 *a2, struct class_14670ed20 *a3, struct s_142ee71b0_3 *a4)
{
    uint64_t v1, v4, v10, v12, v13, v14, v17, v20, v21, v26, v29, v30, v31, v32;
    uint32_t v2, v3, v5, v6, v7, v11, v15, v19, v27, v28;
    struct s_142ee71b0_33 *v8;
    struct s_142ee71b0_35 *v9;
    struct s_142ee71b0_36 *v16;
    struct s_142ee71b0_37 *v18;
    struct s_142ee71b0_38 *v22;
    struct s_142ee71b0_39 *v23;
    struct s_140daac10_0 *v24;
    void *v25;
    uint8_t local_215;
    uint32_t local_214;
    uint32_t local_210;
    uint8_t local_20c;
    uint8_t local_208[8];
    uint8_t local_200[16];
    uint8_t local_1f0[64];
    uint8_t local_1b0[15];
    uint8_t local_1a1[89];
    uint8_t local_148[15];
    uint8_t local_139[249];

    *(ptr_u *)local_200 = a2;
    v1 = sub_144fd5ee0(a2);
    v2 = *(uint32_u *)&g_14ab3cd80;
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)a1 = v2;
    } else {
        v3 = a3->f0x18_32;
        if (v3 == 0) {
            *(uint32_u *)a1 = v2;
        } else if ((uint8_t)sub_1400fd5a0(a2->f0x4f4_32, a2->f0x4f8_64, v3) != 0) {
            *(uint32_u *)a1 = v2;
        } else {
            v4 = (uint64_t)local_1a1 & 0xfffffffffffffff0;
            local_210 = 0;
            local_214 = 0;
            if (v4 == 0) {
                v5 = v3;
            } else {
                *(ptr_u *)v4 = &local_214;
                *(ptr_u *)(v4 + 8) = &local_210;
                v5 = a3->f0x18_32;
            }
            *(ptr_u *)&local_1a1[65] = (void *)sub_142ee75a0;
            *(ptr_u *)&local_1a1[73] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_1a1[81] = (void *)sub_140004380;
            sub_142ee65b0(a2, v5, local_1b0);
            if (local_210 != 0) {
                v6 = local_214;
                if (v6 != 0) {
                    if ((uint8_t)sub_142ee75c0(local_200, v6) != 0) {
                        v7 = a3->f0x10_32;
                        *(uint64_u *)&local_1f0[8] = 0;
                        v8 = *(ptr_u *)local_200;
                        *(uint32_u *)&local_1f0[16] = v7;
                        *(uint8_t *)&local_1f0[20] = 0;
                        *(ptr_u *)local_1f0 = (void *)&g_14670ed20;
                        *(uint64_u *)&local_1f0[24] = a3->f0x18_64;
                        *(v256_u *)&local_1f0[32] = v256(0, 0, 0, 0);
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                            sub_1455db994();
                        }
                        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v10 = v9->f0x1448_64;
                        *(ptr_u *)&local_200[8] = v9;
                        if (v10 == 0) {
                            local_20c = 0;
                        }
                        sub_141bdfa40(v8, local_208, local_1f0, &local_20c);
                        v11 = *(uint32_u *)local_208;
                        if ((uint8_t)sub_144fc2ca0(v11) == 0) {
                            v12 = a4->f0xf0_64;
                            if (v12 != 0) {
                                v13 = a4->f0xf8_64;
                                if (v13 != 0) {
                                    ((fn_t)v13)((uint64_t)local_139 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
                                    v12 = a4->f0xf0_64;
                                }
                                *(uint64_u *)&local_139[225] = v12;
                                *(uint64_u *)&local_139[233] = v13;
                                *(uint64_u *)&local_139[241] = a4->f0x100_64;
                                sub_1413b3e70(v8->f0x10_64, v11, local_148);
                            }
                        } else {
                            v14 = sub_142ec5fb0((void *)v8 + 400, &local_214);
                            if (v14 != 0) {
                                v15 = local_210;
                                if (v15 != 0) {
                                    sub_142ee7670(local_208, v8, v15, v14 + 32, a3->f0x10_32);
                                }
                            }
                        }
                        v16 = *(ptr_u *)&g_14a94b7a8;
                        if (v16 == NULL) {
                            v17 = 0;
                        } else {
                            v17 = v16->f0x138_32;
                        }
                        v18 = (struct s_142ee71b0_37 *)sub_140de04a0(*(uint64_u *)&g_14a922bd8, v17);
                        if (v18 != NULL) {
                            v19 = v18->f0x4_32;
                            if (v19 != ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8)) {
                                v20 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, v18->f0x4_32);
                            } else {
                                v21 = sub_140bf0840();
                                v22 = *(ptr_u *)&g_14abb6918;
                                v20 = sub_1404dd470(*(uint32_u *)(v22->f0x0_64 + (*(uint32_u *)v21 & 0x1ffff) * v22->f0x8_32 + 156));
                            }
                            *(uint64_u *)local_208 = v20;
                            if (v20 != 0) {
                                if ((uint8_t)sub_142ee75c0(local_208, local_214) == 0) goto L_b44;
                                v23 = *(ptr_u *)&local_200[8];
                                a3->f0x10_32 = 0x91df79c9;
                                v24 = *(ptr_u *)local_208;
                                v25 = (void *)v23 + 5192;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)v25 == 0) {
                                    local_215 = 0;
                                }
                                sub_141bdfa40(v24, &local_20c, a3, &local_215);
                            }
                        }
                        v26 = *(uint64_u *)&local_1a1[81];
                        if (v26 == 0) {
                            v27 = v11;
                            *(uint32_u *)a1 = v27;
                            goto L_b37;
                        }
                        ((fn_t)v26)(v4);
                        v28 = v11;
                        *(uint32_u *)a1 = v28;
                        goto L_b37;
                    }
                }
            }
        L_b44:
            *(uint32_u *)a1 = *(uint32_u *)&g_14ab3cd80;
            v29 = *(uint64_u *)&local_1a1[81];
            if (v29 != 0) {
                ((fn_t)v29)(v4);
            }
        }
    }
L_b37:
    a3->vt = (void *)&g_14670ed20;
    a3->f0x34_32 = 0;
    v30 = a3->f0x38_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a3->f0x30_32 = 0;
    a3->f0x38_64 = 0;
    a3->f0x24_32 = 0;
    v31 = a3->f0x28_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a3->f0x20_32 = 0;
    a3->f0x28_64 = 0;
    v32 = a4->f0x100_64;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        ((fn_t)v32)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_142ee75a0(struct s_142ee75a0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a1->f0x8_64 = *(uint32_u *)a3;
    *(uint32_u *)a1->f0x0_64 = *(uint32_u *)a2;
    return 0;
}

int32_t sub_142ee75c0(void *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_142ee75c0_32 *v1, *v7;
    uint64_t v2, v3, v6;
    uint32_t v4;
    struct s_140b44d50_0 *v5;
    struct s_142edbee0_1 *v8;
    uint32_t local_24;

    local_24 = a2;
    v1 = *(ptr_u *)a1;
    v2 = VCALL(v1, 1)(v1);
    v3 = sub_1413f4ab0((uint32_t)v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    if ((uint8_t)sub_1414f6bd0() == 0) {
        return v4;
    }
    v5 = *(ptr_u *)&g_14a922bd8;
    v6 = sub_1401036c0((uint32_t)v2);
    if ((uint32_t)v6 == -1) {
        return 0;
    }
    if ((uint32_t)v6 == (uint32_t)v2) {
        return v4;
    }
    v7 = (struct s_142ee75c0_32 *)sub_140b44d50(v5, (uint32_t)v6);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_142edbee0_1 *)sub_142ec5fb0((void *)v7 + 400, &local_24);
    if (v8 != NULL) {
        if (sub_142ec5fb0(*(uint64_u *)a1 + 400, &local_24) == 0) {
            sub_142edbee0(*(uint64_u *)a1, v8, 1);
        }
    }
    *(ptr_u *)a1 = v7;
    return v4;
}

void sub_142ee7670(void *a1, struct s_140d302c0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_142ee6830(a1, a2, sub_140d302c0(a2, a3, a4, 0xa1212100), v1); return;
}
