#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c4cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0520.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/task/ai_141665be0.h"
#include "americas/src/sub_story/game/task/ai_143bb8170.h"
#include "americas/src/sub_story/game/task/ai_143bd9dc0.h"
#include "americas/src/sub_story/game/task/ai_143bda050.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/task/ai_145337d80.h"

uint64_t sub_140c4cfe0(uint64_t a1, struct s_140c4cfe0_1 *a2)
{
    struct s_140c4cfe0_32 *v1;
    uint16_t v2;
    struct s_1451d82e0_1 *v3;
    uint64_t v4, v6;
    uint128_t v5, v7, v12, v13, v14, v15, v16, v17;
    struct s_140c4cfe0_33 *v8;
    struct s_140c4cfe0_34 *v9;
    struct s_140c4cfe0_35 *v10;
    uint32_t v11;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint64_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[24];

    local_f8 = a1;
    if ((uint8_t)sub_14502f040(a2, 0) != 0) {
        return 0;
    }
    v1 = (struct s_140c4cfe0_32 *)sub_144eae8c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ff6c20(local_f0);
    v2 = v1->f0xf8_16;
    if (v2 == 0) {
        return 0;
    }
    v4 = 0;
    v3 = (struct s_1451d82e0_1 *)v1->f0xf0_64;
    v5 = 0xbf800000;
    v6 = (uint64_t)((uint32_t)v2 << 5) * 5;
    do {
        sub_1451d82e0(local_f0, v3, v1->f0x8_64 & 0xfffffffffffffff0, 0);
        v7 = *(uint128_u *)local_f0;
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_f0[16];
        *(uint128_t *)local_b8 = v7;
        v8 = (struct s_140c4cfe0_33 *)sub_140c4d430(local_b8);
        if (v8 == NULL) goto continue_b20;
        if (v8->f0x130_16 == 0xffff) goto continue_b20;
        if (sub_144eae720((void *)v8 + 32) == 0 || v8->f0x130_16 == 0xffff) goto continue_b20;
        if ((uint8_t)sub_140c4d320(*(uint64_u *)local_f0) != 0) goto continue_b20;
        if ((uint8_t)sub_140c4d2c0(local_f0) != 0) goto continue_b20;
        if ((uint8_t)sub_140c4d4e0(local_f0) != 0) goto continue_b20;
        v9 = *(ptr_u *)local_f0;
        if (1.0f > v9->f0x60_f32 || 1.0f > v9->f0x5c_f32) goto continue_b20;
        sub_140004b40(&g_14abcdd78);
        v10 = (struct s_140c4cfe0_35 *)sub_14523d920(v8->f0x130_16);
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            v11 = v10->f0x1fc_32;
            if (v11 == 0 || v10->f0x178_64 == 0) {
                if ((uint8_t)sub_140c4d3f0(v10->f0x160_32, v11) == 0) {
                    sub_144d9dab0(&g_14abcdd78);
                    if (0.1 > (double)v8->f0x10c_f32) {
                        if (0.1 > (double)v8->f0x144_f32) goto continue_b20;
                    }
                    sub_144edb2c0(local_f0, &local_c8, 0);
                    sub_1451c7370(local_f0, &local_d8);
                    v12 = v_fsub32x4(*(uint128_t *)(local_f8 + 128), local_c8);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_fmul32x4(rsqrtps(v15), v_fmul32x4(v12, (uint128_t)local_d8));
                    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                    v4 = !(0.7f > as_f32((uint32_t)v17)) ? (!(as_f32((uint32_t)v15) > as_f32((uint32_t)v5)) ? v4 : (uint64_t)v8) : v4;
                    v5 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) < 0.7f), 0, 32), v5, insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v5))), 0, 32));
                    goto continue_b20;
                }
            }
        }
        sub_144d9dab0(&g_14abcdd78);
    continue_b20:
        v3 = (void *)v3 + 160;
        v6 = v6 - 160;
    } while (v6 != 0);
    return v4;
}

int32_t sub_140c4d2c0(struct s_140c4d2c0_0 *a1)
{
    uint64_t rbx;
    struct s_140c4d2c0_32 *v1;
    uint32_t v2;
    uint64_t local_30;

    v1 = (struct s_140c4d2c0_32 *)a1->f0x0_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x28_32 == -1) {
        return v2;
    }
    if (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1) {
        if ((uint8_t)sub_140c4db50(a1) == 0) {
            sub_1453167c0(a1, &local_30);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(local_30 == 0);
        }
    }
    return v2;
}

int32_t sub_140c4d320(struct s_140c4d320_0 *a1)
{
    uint64_t rdi;
    int8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x8_32 == -1 || (a1->f0xc_32 == -1 && a1->f0x0_64 == -1)), 1)) {
        v1 = a1->f0x90_8;
        if (v1 > 3) {
            v2 = 0;
        } else {
            v2 = (rdi & 0xffffffffffffff00) | lshr8(11, v1 & 0xf);
        }
    } else {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140c4d390(a1, 1) == 0) {
            return sub_140c4d390(a1, 0);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_140c4d390(struct s_140c4d390_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;

    if (__builtin_expect(!!(a1->f0x8_32 != -1 && (a1->f0xc_32 != -1 || a1->f0x0_64 != -1)), 0)) {
        v1 = (uint32_t)(a2 ^ 1) << 4;
        v2 = v1 + 120;
        if (*(uint8_t *)((void *)a1 + v1 + 120) == 0) {
            if (__builtin_expect(!!((*(uint8_t *)((void *)a1 + v2 + 3) & 0x20) != 0), 0)) {
                return 1;
            }
        }
        return (*(uint8_t *)((void *)a1 + v2 + 2) & 0x40) >> 6;
    }
    v3 = a1->f0x90_8;
    if (v3 == 3) {
        return 1;
    }
    if (a2 == 0) {
        v4 = v3 == 0;
    } else {
        v4 = v3 == 1;
    }
    return v4;
}

int8_t sub_140c4d3f0(uint32_t a1, uint32_t a2)
{
    struct s_140c4d3f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c4d3f0_32 *)sub_144eae890(a1);
    if (v1 != NULL && a2 == 3 && v1->f0x30_8 == 2) {
        v2 = sub_14502f040(v1, 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_140c4d430(struct s_140c4d430_0 *a1)
{
    struct s_1451c6b80_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_140c4d430_32 *v4;
    void *v7;

    v1 = (struct s_1451c6b80_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return NULL;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return NULL;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return NULL;
        }
    }
    v7 = (void *)sub_1451c6b80(v1, v2);
    if (v7 == NULL) {
        return sub_140c4d540(sub_144eae960(*(uint64_u *)*(uint64_u *)&g_149975a58), a1);
    }
    return v7;
}

int32_t sub_140c4d4e0(struct s_140c4d4e0_0 *a1)
{
    uint64_t rbx;
    struct s_140c4d4e0_32 *v1;
    uint32_t v2;
    uint64_t local_30;

    v1 = (struct s_140c4d4e0_32 *)a1->f0x0_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x18_32 == -1) {
        return v2;
    }
    if (v1->f0x1c_32 != -1 || v1->f0x10_64 != -1) {
        if ((uint8_t)sub_140c4db50(a1) == 0) {
            sub_145316770(a1, &local_30);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(local_30 == 0);
        }
    }
    return v2;
}

uint64_t sub_140c4d540(void *a1, struct s_140c4d540_1 *a2)
{
    struct s_140c4d540_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_140c4d540_33 *v4;
    uint16_t local_22;

    v1 = (struct s_140c4d540_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 1)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            return 0;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return 0;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6 || v4->f0x0_64 == 0) {
            return 0;
        }
    }
    if (v1->f0x74_16 != 0xffff) {
        return sub_1451c6b80(v1, v2);
    }
    local_22 = 0;
    sub_140004b40(&g_14abcdd78);
    v7 = sub_140c4d640(a1, a2, 10, &local_22);
    sub_144d9dab0(&g_14abcdd78);
    if (v7 == 0) {
        return v7;
    }
    sub_140c4d880(a1, local_22, a2);
    return v7;
}

uint64_t sub_140c4d640(struct s_140c4d640_0 *a1, struct s_140c4d710_2 *a2, uint32_t a3, void *a4)
{
    void *v1, *v8, *v9;
    uint32_t v2, v3, v4, v6, v10;
    uint16_t v5, v7;
    uint8_t local_238[528];

    v1 = (void *)((uint64_t)a1 + 0x101d14);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a1->f0x4_32;
        if (v3 >= a1->f0x0_32) {
            return 0;
        }
        *(uint16_u *)a4 = v3;
        sub_141665c80(local_238);
        v4 = a1->f0x4_32;
        a1->f0x4_32 = v4 + 1;
        sub_143bda050((void *)a1 + (uint64_t)v4 * 528 + 16, local_238);
        sub_143bb8d60(local_238);
        v5 = *(uint16_u *)a4;
    } else {
        v6 = v2 - 1;
        v7 = *(uint16_u *)((uint64_t)a1 + ((uint64_t)v6 << 1) + 0x101d18);
        *(uint16_u *)a4 = v7;
        *(uint32_u *)v1 = v6;
        v5 = v7;
    }
    v8 = (void *)a1 + (uint64_t)v5 * 528 + 16;
    sub_140c4d710(v8, v5, a2, a3);
    v9 = (void *)((uint64_t)a1 + 0x102cbc);
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 + 1;
    *(uint16_u *)((uint64_t)a1 + ((uint64_t)v10 << 1) + 0x102cc0) = *(uint16_u *)a4;
    return (uint64_t)v8;
}

void sub_140c4d710(struct s_140c4d710_0 *a1, uint64_t a2, struct s_140c4d710_2 *a3, uint32_t a4)
{
    void *v1, *v6;
    int64_t v2, v9;
    uint64_t v3, v5, v12;
    int32_t v4, v10;
    struct s_1452dfd90_0 *v7;
    struct s_140c4d710_33 *v8;
    struct s_1452dfd90_0 *v11;

    v1 = (void *)a1 + 416;
    a1->f0x1f8_32 = *(uint8_t *)(a3->f0x0_64 + 144);
    a1->f0x1b8_32 = 3;
    v2 = 0;
    v3 = 0;
    v4 = 3;
    do {
        v5 = v2 << 3;
        v6 = v1 + v5;
        if (*(uint64_u *)v6 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            sub_1452dfd90(v7, v1 + v3);
        }
        *(uint64_u *)((void *)a1 + v5 + 416) = 0;
        sub_144d9dab0(&g_14abbf350);
        v4 = a1->f0x1b8_32;
        a2 = (uint32_t)a2;
    continue_b2:
        v2 = v2 + 1;
        v3 = v3 + 8;
    } while (v2 < v4);
    a1->f0x198_32 = 2;
    v8 = (void *)a1 + 376;
    v9 = 0;
    v10 = 2;
    do {
        if (v8->f0x0_64 == 0) goto continue_b7;
        sub_140004b40(&g_14abbf350);
        v11 = (struct s_1452dfd90_0 *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_1452dfd90(v11, v8);
        }
        v8->f0x0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
        v10 = a1->f0x198_32;
        a2 = (uint32_t)a2;
    continue_b7:
        v8->f0x8_8 = 0;
        v9 = v9 + 1;
        v8 = (void *)v8 + 16;
    } while (v9 < v10);
    if (a4 != 10) {
        v12 = (uint64_t)a1 + ((uint64_t)(a4 >> 5) << 2) + 512;
        *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)a4 & 0x1f));
    }
    a1->f0x1e8_32 = *(uint32_u *)&g_14abbef40;
    *(uint16_u *)(a3->f0x0_64 + 116) = a2;
    sub_1400854e0((void *)a1 + 336, a3); return;
}

void sub_140c4d880(void *a1, uint16_t a2, struct s_140c4d880_2 *a3)
{
    struct s_140c4d880_32 *v1, *v7;
    uint32_t v2, v10, v12, v13, v14, v15, v17, v18, v19;
    uint64_t v3, v4, v5, v6, v11, v16;
    float v8;
    struct s_140c4d880_34 *v9;
    uint8_t local_c8[140];

    v1 = (struct s_140c4d880_32 *)a3->f0x0_64;
    v2 = a3->f0x10_32;
    v3 = sub_1451c6b60(v1, v2);
    v4 = sub_144eae7d0(v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = 6 - (uint32_t)(uint8_t)v4;
    } else if ((uint8_t)v4 != 0) {
        v5 = 4;
    } else {
        v5 = (uint32_t)(*(uint8_t *)(sub_144dd0bd0(v2) + 48) == 4) ^ 3;
    }
    sub_140c4daa0(local_c8, v1, v5);
    v6 = sub_144dd0bd0(a3->f0x10_32);
    *(uint64_u *)&local_c8[8] = v6;
    if (v6 != 0) {
        v7 = (struct s_140c4d880_32 *)a3->f0x0_64;
        *(uint8_t *)&local_c8[20] = v7->f0x90_8;
        *(uint8_t *)&local_c8[48] = v7->f0x91_8;
        *(uint128_t *)&local_c8[32] = *(uint128_u *)((void *)v7 + 56);
    }
    v8 = *(float_u *)&local_c8[136];
    if (__builtin_expect(!!(v8 == 255.0f), 0)) {
        *(uint32_u *)&local_c8[136] = 0x437e0000;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_c8[48] == 0 && *(uint8_t *)&local_c8[20] == 4), 0)) {
        *(uint8_t *)&local_c8[48] = 3;
    }
    v9 = (struct s_140c4d880_34 *)a3->f0x8_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = v9->f0x8_32;
        if (v10 == -1) {
            v11 = 0xffffffffffffffff;
            v12 = 0xffffffff;
            v13 = 0xffffffff;
        } else {
            v11 = v9->f0x0_64;
            v14 = v9->f0xc_32;
            if (((v14 == -1) & (v11 == -1)) != 0) {
                v11 = 0xffffffffffffffff;
                v12 = 0xffffffff;
                v13 = 0xffffffff;
            } else {
                v12 = v10;
                v13 = v14;
            }
        }
        *(uint64_u *)&local_c8[104] = v11;
        *(uint32_u *)&local_c8[112] = v12;
        *(uint32_u *)&local_c8[116] = v13;
        v15 = v9->f0x18_32;
        if (v15 == -1) {
            v16 = 0xffffffffffffffff;
            v17 = 0xffffffff;
            v18 = 0xffffffff;
        } else {
            v19 = v9->f0x1c_32;
            v16 = v9->f0x10_64;
            if (((v19 == -1) & (v16 == -1)) != 0) {
                v16 = 0xffffffffffffffff;
                v18 = 0xffffffff;
                v17 = 0xffffffff;
            } else {
                v18 = v15;
                v17 = v19;
            }
        }
    } else {
        *(uint128_u *)&local_c8[104] = v_eq32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8));
        v16 = 0xffffffffffffffff;
        v17 = 0xffffffff;
        v18 = 0xffffffff;
    }
    *(uint64_u *)&local_c8[120] = v16;
    *(uint32_u *)&local_c8[132] = v17;
    *(uint32_u *)&local_c8[128] = v18;
    sub_140c4e090(a3, a2, local_c8, a1 + (uint64_t)a2 * 528 + 16);
    return;
}

struct s_140c4daa0_0 *sub_140c4daa0(struct s_140c4daa0_0 *a1, struct s_140c4daa0_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    void *v3, *v4;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = a3;
    a1->f0x1c_32 = 0xffffffff;
    v3 = (void *)a1 + 88;
    *(v256_u *)v3 = v2;
    v4 = (void *)a1 + 56;
    *(v256_u *)v4 = v2;
    *(v256_u *)((void *)a1 + 104) = v2;
    a1->f0x8c_8 = 0;
    a1->f0x14_8 = a2->f0x90_8;
    a1->f0x18_32 = (uint32_t)sub_140a91780(a2->f0x54_32, a2->f0x58_32);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 56);
    a1->f0x30_8 = a2->f0x91_8;
    *(uint128_u *)v4 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)v3 = *(uint128_u *)((void *)a2 + 32);
    a1->f0x88_32 = a2->f0x44_32;
    return a1;
}

int32_t sub_140c4db50(struct s_140c4db50_0 *a1)
{
    uint64_t rdi;
    uint128_t xmm7;
    struct s_140c4db50_32 *v1;
    uint32_t v2, v7, v17, v44, v46;
    uint128_t v3, v4, v5, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v50, v52;
    struct s_145337d80_0 *v6;
    float v11, v12, v22, v48, v49, v51;
    struct s_145337d80_0 *v16;
    uint8_t local_188[24];
    uint128_t local_168;
    uint8_t local_150[24];
    uint8_t local_138[24];
    uint8_t local_118[24];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140c4db50_32 *)a1->f0x0_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (v1->f0x18_32 == -1) {
        return v2;
    }
    if (v1->f0x1c_32 != -1 || v1->f0x10_64 != -1) {
        if (v1->f0x28_32 == -1) {
            return v2;
        }
        if (v1->f0x2c_32 != -1 || v1->f0x20_64 != -1) {
            sub_145337d80(v1, a1->f0x10_32, &local_a8, 0);
            v3 = local_a8;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))), 0)) {
                v2 = ((uint64_t)&local_a8 & 0xffffffffffffff00) | 1;
            } else {
                sub_144ff6c20(local_118);
                sub_144ff6c20(local_138);
                sub_145316770(a1, local_188);
                v6 = *(ptr_u *)local_188;
                if (__builtin_expect(!!(v6 != NULL), 1)) {
                    v7 = 0;
                    for (;;) {
                        sub_145337d80(v6, *(uint32_u *)&local_188[16], &local_168, 0);
                        xmm7 = local_168;
                        v8 = v_fsub32x4(xmm7, v3);
                        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                        v12 = as_f32(rsqrtss(as_u32(v11)));
                        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11)) > 0.1f) {
                            v13 = *(uint128_u *)local_188;
                            *(uint64_u *)&local_118[16] = *(uint64_u *)&local_188[16];
                            *(uint128_t *)local_118 = v13;
                            break;
                        }
                        sub_145316770(local_188, local_150);
                        v14 = *(uint128_u *)local_150;
                        *(uint64_u *)&local_188[16] = *(uint64_u *)&local_150[16];
                        *(uint128_t *)local_188 = v14;
                        if (v7 > 1) break;
                        v6 = *(ptr_u *)local_188;
                        if (v6 == NULL) break;
                        v7 = v7 + 1;
                    }
                }
                ((struct s_144ff6c20_0 * (*)(FD_ANYARGS))sub_1453167c0)(a1, local_188,   &v15);
                v16 = *(ptr_u *)local_188;
                if (v16 != NULL) {
                    v17 = 0;
                    for (;;) {
                        sub_145337d80(v16, *(uint32_u *)&local_188[16], &local_168, 0);
                        v15 = local_168;
                        v18 = v_fsub32x4(v15, v3);
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = as_f32(rsqrtss((uint32_t)v21));
                        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32))) > 0.1f) {
                            v23 = *(uint128_u *)local_188;
                            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_188[16];
                            *(uint128_t *)local_138 = v23;
                            break;
                        }
                        sub_1453167c0(local_188, local_150);
                        v15 = *(uint128_u *)local_150;
                        *(uint64_u *)&local_188[16] = *(uint64_u *)&local_150[16];
                        *(uint128_t *)local_188 = v15;
                        if (v17 > 1) break;
                        v16 = *(ptr_u *)local_188;
                        if (v16 == NULL) break;
                        v17 = v17 + 1;
                    }
                }
                v2 = ((uint64_t)local_188 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(*(uint64_u *)local_118 == 0 || *(uint64_u *)local_138 == 0), 0)) {
                    return v2;
                }
                v24 = v_fsub32x4(v3, xmm7);
                v25 = v_fsub32x4(v15, v3);
                v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v24);
                v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25);
                sub_144f7ac60(&local_b8);
                v36 = local_b8;
                v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_shuffle32x4(v36, v36, 2, 0, 5, 7)));
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = rsqrtps(v40);
                v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v30, v37), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) >= 0.0f) {
                    *(uint32_u *)&local_188[16] = 0;
                    *(uint128_t *)local_188 = 0;
                    local_c8 = v30;
                    sub_1452444e0(local_188, &local_c8);
                    v44 = *(uint32_u *)&local_188[16];
                    local_d8 = *(uint128_t *)local_188;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v44, 1,   &v45);
                    *(uint32_u *)&local_188[16] = 0;
                    *(uint128_t *)local_188 = 0;
                    local_e8 = v35;
                    sub_1452444e0(local_188, &local_e8);
                    v46 = *(uint32_u *)&local_188[16];
                    local_f8 = *(uint128_t *)local_188;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v46, 1,   &v47);
                    v48 = as_f32((uint32_t)v47) - as_f32((uint32_t)v45);
                    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v50 = fmodf(v49 + v48, 6.2831855f);
                    v51 = as_f32((uint32_t)v50) - v49;
                    v52 = insert128(v50, as_u32(v51), 0, 32);
                    if (-3.1415927f >= v51) {
                        return v2;
                    }
                    if (__builtin_expect(!!(as_f32((uint32_t)(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.7853982f), 1)) {
                        return v2;
                    }
                }
                v2 = 0;
            }
        }
    }
    return v2;
}

void sub_140c4e090(struct s_1400854e0_1 *a1, uint16_t a2, struct s_140c4e090_2 *a3, struct s_140c4e090_3 *a4)
{
    uint8_t v1, v4, v5, v11, v13, v23, v40, v41;
    uint16_t v2;
    struct s_140c4e090_32 *v3;
    uint32_t v6, v9, v10, v12, v15, v34, v36, v38;
    struct s_140c4e090_33 *v7;
    bool v8;
    struct s_140c4e090_35 *v14;
    struct s_140c4e090_34 *v16, *v18, *v27, *v35, *v37, *v39, *v43, *v46;
    uint64_t v17, v26;
    void *v19, *v20, *v21, *v22, *v24, *v25, *v28, *v29, *v30, *v31, *v32, *v33;
    uint128_t v42, v44, v45, v47;
    uint8_t local_69;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    sub_140c4e5f0(a4, a1, a2);
    v1 = f32_to_i32_trunc(a3->f0x88_f32);
    v2 = a4->f0x130_16;
    v3 = (struct s_140c4e090_32 *)a3->f0x8_64;
    v4 = a3->f0x30_8;
    v5 = a3->f0x14_8;
    v6 = a3->f0x18_32;
    local_69 = a3->f0x8c_8;
    local_68 = a3->f0x1c_32;
    v7 = (struct s_140c4e090_33 *)sub_14523d920(v2);
    v8 = v7 == NULL;
    if (!v8) {
        v7->f0x1fc_32 = a3->f0x10_8;
        v7->f0x1f8_32 = v5;
        sub_140c4e5b0(v7);
    }
    v9 = a4->f0x12c_32 & 0xfffff000;
    local_64 = v5;
    a4->f0x98_8 = v4;
    a4->f0x12c_32 = (v6 & 0xf) | (v9 | ((uint32_t)v1 << 4));
    local_5c = 0;
    local_60 = 0;
    sub_140c4e6a0(v6, &local_5c, &local_60);
    v10 = local_60;
    a4->f0x10c_32 = local_5c;
    a4->f0x144_32 = v10;
    if (__builtin_expect(!!(!v8), 1)) {
        v11 = local_64;
        v7->f0x1f4_32 = local_68;
        if (__builtin_expect(!!((uint8_t)sub_140c4e5c0(v4, v11) != 0), 0)) {
            sub_140c4e820(v7, 3);
        }
    }
    sub_140c4e730(a4);
    *(uint128_t *)((void *)a4 + 176) = *(uint128_t *)((void *)a3 + 32);
    a4->f0xf0_64 = *(uint64_u *)(a3->f0x0_64 + 108);
    sub_140c4e650(a4);
    if (v3 != NULL) {
        if (!v8 && (~v3->f0xa4_32 & 0x7ffe) != 0) {
            v12 = v3->f0xa0_32;
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0), 0)) {
                sub_140c4e820(v7, 11);
            }
        }
        v13 = v3->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v3 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        a4->f0x0_32 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    if (__builtin_expect(!!(!v8 && local_69 != 0), 0)) {
        sub_140c4e820(v7, 2);
    }
    *(uint128_u *)((void *)a4 + 72) = *(uint128_u *)((void *)a3 + 56);
    *(uint128_u *)((void *)a4 + 88) = *(uint128_u *)&a3->f0x48_64;
    *(uint128_u *)((void *)a4 + 104) = *(uint128_u *)&a3->f0x58_64;
    *(uint128_u *)((void *)a4 + 120) = *(uint128_u *)((void *)a3 + 104);
    *(uint128_u *)((void *)a4 + 136) = *(uint128_u *)((void *)a3 + 120);
    if (__builtin_expect(!!(v8), 0)) {
        v16 = (struct s_140c4e090_34 *)a3->f0x0_64;
        if ((v16->f0x94_8 & 4) != 0) {
            a4->f0xc0_32 = v16->f0x44_32;
            a4->f0x12c_32 = a4->f0x12c_32 & 0xfffff00f;
            v16 = (struct s_140c4e090_34 *)a3->f0x0_64;
        }
    } else {
        if (sub_144eae720((void *)v7 + 336) != 0) {
            v17 = sub_140c4e5d0(v7);
            v18 = (struct s_140c4e090_34 *)a3->f0x0_64;
            *(uint8_t *)v17 = *(uint8_t *)v17 | v18->f0x93_8;
            v19 = (void *)(v17 + 1);
            *(uint8_t *)v19 = *(uint8_t *)v19 | v18->f0x94_8;
            v20 = (void *)(v17 + 2);
            *(uint8_t *)v20 = *(uint8_t *)v20 | v18->f0x95_8;
            v21 = (void *)(v17 + 3);
            *(uint8_t *)v21 = *(uint8_t *)v21 | v18->f0x96_8;
            v22 = (void *)(v17 + 4);
            *(uint8_t *)v22 = *(uint8_t *)v22 | v18->f0x97_8;
            v23 = v18->f0x98_8;
            v24 = (void *)(v17 + 5);
            *(uint8_t *)v24 = *(uint8_t *)v24 | v23;
            v25 = (void *)(v17 + 6);
            *(uint8_t *)v25 = *(uint8_t *)v25 | v18->f0x99_8;
            v26 = ((void * (*)(FD_ANYARGS))sub_140c4e5d0)(v7, v23);
            v27 = (struct s_140c4e090_34 *)a3->f0x0_64;
            *(uint8_t *)v26 = *(uint8_t *)v26 | v27->f0x81_8;
            v28 = (void *)(v26 + 1);
            *(uint8_t *)v28 = *(uint8_t *)v28 | v27->f0x82_8;
            v29 = (void *)(v26 + 2);
            *(uint8_t *)v29 = *(uint8_t *)v29 | v27->f0x83_8;
            v30 = (void *)(v26 + 3);
            *(uint8_t *)v30 = *(uint8_t *)v30 | v27->f0x84_8;
            v31 = (void *)(v26 + 4);
            *(uint8_t *)v31 = *(uint8_t *)v31 | v27->f0x85_8;
            v32 = (void *)(v26 + 5);
            *(uint8_t *)v32 = *(uint8_t *)v32 | v27->f0x86_8;
            v33 = (void *)(v26 + 6);
            *(uint8_t *)v33 = *(uint8_t *)v33 | v27->f0x87_8;
        }
        v16 = (struct s_140c4e090_34 *)a3->f0x0_64;
        if (__builtin_expect(!!((v16->f0x94_8 & 4) != 0), 0)) {
            sub_143bd9dc0(v7);
            a4->f0xc0_32 = *(uint32_u *)(a3->f0x0_64 + 68);
            a4->f0x12c_32 = a4->f0x12c_32 & 0xfffff00f;
            v16 = (struct s_140c4e090_34 *)a3->f0x0_64;
        }
        if (__builtin_expect(!!(v16->f0x93_8 > 31), 0)) {
            sub_140c4e820(v7, 7);
            v16 = (struct s_140c4e090_34 *)a3->f0x0_64;
        }
    }
    a4->f0x133_8 = v16->f0x78_8;
    v34 = v16->f0x7c_32;
    a4->f0x134_32 = v16->f0x79_32;
    a4->f0x137_32 = v34;
    sub_1401f5f50(a4, a3->f0x0_64 + 128);
    v35 = (struct s_140c4e090_34 *)a3->f0x0_64;
    a4->f0x9e_8 = v35->f0x88_8;
    v36 = v35->f0x8c_32;
    a4->f0x9f_32 = v35->f0x89_32;
    a4->f0xa2_32 = v36;
    v37 = (struct s_140c4e090_34 *)a3->f0x0_64;
    a4->f0x100_32 = v37->f0x48_32;
    v38 = v37->f0x58_32;
    a4->f0x108_64 = v37->f0x50_64;
    a4->f0x144_32 = v38;
    sub_140c4e6e0(v37->f0x54_32, v37->f0x58_32, a4);
    v39 = (struct s_140c4e090_34 *)a3->f0x0_64;
    a4->f0xf8_64 = v39->f0x30_64;
    if ((v39->f0x83_8 & 2) != 0) {
        sub_140c4e730(a4);
    }
    if (a3->f0x50_32 == -1 || (a3->f0x54_32 == -1 && a3->f0x48_64 == -1)) {
        v40 = 0;
    } else {
        v40 = (*(uint8_t *)(a3->f0x0_64 + 123) & 0x20) >> 5;
    }
    if (a3->f0x60_32 == -1 || (a3->f0x64_32 == -1 && a3->f0x58_64 == -1)) {
        v41 = 0;
    } else {
        v41 = (*(uint8_t *)(a3->f0x0_64 + 139) & 0x20) >> 5;
    }
    if (__builtin_expect(!!((v40 | v41) != 1), 1)) {
        return;
    }
    sub_140302130(a4, &local_58);
    if (v40 != 0) {
        v42 = local_58;
        v43 = (struct s_140c4e090_34 *)a3->f0x0_64;
        v44 = v43->f0x60_32;
        *(uint128_t *)((void *)a4 + 208) = v_fmuladd32x4(v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000))), v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)((void *)v43 + 56));
    }
    if (v41 != 0) {
        v45 = local_58;
        v46 = (struct s_140c4e090_34 *)a3->f0x0_64;
        v47 = v46->f0x5c_32;
        *(uint128_t *)((void *)a4 + 224) = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)((void *)v46 + 56));
    }
    return;
}

void sub_140c4e5b0(void *a1)
{
    sub_140c4e620(a1); return;
}

int8_t sub_140c4e5c0(uint8_t a1, uint8_t a2)
{
    return (a2 < 2) & (a1 < 3);
}

void *sub_140c4e5d0(void *a1)
{
    return (void *)(*(uint64_u *)sub_144eae720(a1 + 336) + 147);
}

void sub_140c4e5f0(struct s_140c4e5f0_0 *a1, struct s_1400854e0_1 *a2, uint16_t a3)
{
    sub_1400854e0((void *)a1 + 32, a2);
    a1->f0x130_16 = a3;
    return;
}

void sub_140c4e620(void *a1)
{
    uint64_t v1, v2;

    v1 = sub_144eae720(a1 + 336);
    if (v1 != 0) {
        v2 = *(uint64_u *)v1 + 147;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    }
    return;
}

void sub_140c4e650(struct s_140c4e650_0 *a1)
{
    uint64_t v1;

    v1 = sub_140c4e680();
    a1->f0x124_32 = (a1->f0x124_32 & 0xfff00000) | ((uint32_t)v1 & 0xfffff);
    return;
}

uint32_t sub_140c4e680(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146bfcc88 + 1;
    v2 = v1 < 0x100000 ? v1 : 1;
    *(uint32_u *)&g_146bfcc88 = v2;
    return v2;
}

void sub_140c4e6a0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    float v2;

    v1 = (int64_t)a1 << 3;
    v2 = *(float_u *)(g_1461fce34 + v1) * 0.017453292f;
    *(float_u *)a2 = *(float_u *)(g_1461fce30 + v1) * -0.017453292f;
    *(float_u *)a3 = v2;
    return;
}

void sub_140c4e6e0(float a1, uint128_t a2, struct s_140c4e6e0_2 *a3)
{
    float v1;
    int64_t v2, v3;

    v1 = (as_f32((uint32_t)a2) - a1) * 0.5f;
    v2 = sub_140a92040(insert128(a2, as_u32(as_f32((uint32_t)a2) + a1), 0, 32));
    v3 = sub_140a92020(v1);
    a3->f0x9a_16 = v2;
    a3->f0x9c_16 = v3;
    return;
}

void sub_140c4e730(struct s_140c4e730_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7;

    v1 = (void *)sub_14523d920(a1->f0x130_16);
    if (v1 == NULL || (*(uint8_t *)(v1 + 508) != 4 && (a1->f0x13e_8 & 2) == 0)) {
        return;
    }
    if (a1->f0x98_8 != 3) {
        if ((uint8_t)sub_1405788f0(v1, 3) == 0) {
            return;
        }
    }
    v2 = *(uint8_t *)(v1 + 504);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a1->f0x12c_32;
        v4 = v3 & 0xf;
        if (__builtin_expect(!!(v4 == 3), 0)) {
            v5 = (v3 & 0xfffffff0) | 8;
        } else if (v4 == 1) {
            v5 = (v3 & 0xfffffff0) | 4;
        } else {
            if (v4 != 2) {
                return;
            }
            v5 = (v3 & 0xfffffff0) | 6;
        }
    } else {
        if (v2 != 1) {
            if (v2 != 2) {
                return;
            }
            a1->f0x12c_8 = a1->f0x12c_8 & 0xf0;
            return;
        }
        v6 = a1->f0x12c_32;
        v7 = v6 & 0xf;
        if (v7 == 3) {
            v5 = (v6 & 0xfffffff0) | 9;
        } else if (v7 == 1) {
            v5 = (v6 & 0xfffffff0) | 5;
        } else {
            if (v7 != 2) {
                return;
            }
            v5 = (v6 & 0xfffffff0) | 7;
        }
    }
    a1->f0x12c_32 = v5;
    return;
}

void sub_140c4e820(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_144eae720(a1 + 336);
    if (v1 != 0) {
        v2 = *(uint64_u *)v1 + (a2 >> 3) + 147;
        *(uint8_t *)v2 = *(uint8_t *)v2 | (uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7));
    }
    return;
}
