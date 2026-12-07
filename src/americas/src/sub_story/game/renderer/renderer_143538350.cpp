#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143538350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140063c70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_1400f5030.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e480.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/audio/audio_140e04e90.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f9a070.h"
#include "americas/src/sub_story/game/stats/stats_140f9a0b0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f38f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/audio/audio_14160a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ada0.h"
#include "americas/src/sub_story/game/audio/audio_14202af00.h"
#include "americas/src/sub_story/game/renderer/renderer_14202afb0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/system/system_1423ceb60.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/task/ai_142d01210.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"

void sub_143538350(struct s_143538350_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v14;
    uint64_t v2, v3, v7, v9, v12, v13, v15, v17;
    struct s_143538350_32 *v4;
    uint32_t v5, v6;
    struct s_143538350_33 *v8;
    uint16_t v10;
    struct s_143538570_0 *v16;
    uint32_t local_48;
    uint8_t local_44[4];

    sub_1413f38f0(a1);
    a1->f0x14084_32 = 0;
    if (a2 == 1) {
        v1 = ((char *)((void *)a1)) + 0xe120;
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 32;
            v4 = ((struct s_140032130_34 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b23;
            if (v4->f0x8_16 == 0) goto continue_b23;
            v5 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 0x9620);
            sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_48, v5);
            v6 = local_48 & 0xfffffff;
            sub_144da2320(((uint64_t)(v6 == 0xfffffff ? 0xffffffff : v6) << 2) + *(uint64_u *)&g_14abcc598, local_44);
            if ((uint8_t)sub_144da2360(local_44) == 0) goto continue_b23;
            v7 = sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v5);
            v8 = ((struct s_1423ceb60_1 *)(*(ptr_u *)v3));
            if (*(uint64_u *)*(uint64_u *)v7 == (uint64_t)v8 || v8 == NULL) goto continue_b23;
            if (v8->f0x1a_16 != 0) {
                v9 = v8->f0x10_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            v10 = v8->f0xa_16;
            if (v10 != 0) {
                v11 = (void *)v8->f0x0_64;
                v12 = (uint32_t)v10 << 6;
                v13 = 0;
                do {
                    v14 = ((char *)(v11)) + v13;
                    if (*(uint16_u *)(((char *)(v14)) + 18) == 0) goto continue_b19;
                    v15 = *(uint64_u *)(((char *)(v14)) + 8);
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                continue_b19:
                    v13 = v13 + 64;
                } while (v12 != v13);
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 32);
        continue_b23:
            sub_144fefc30(((char *)(v1)) + (v2 << 2));
            *(uint64_u *)v3 = 0;
            v2 = v2 + 1;
        } while (v2 != 4800);
        sub_143538540(a1);
        v16 = ((struct s_143538570_0 *)(*(ptr_u *)&g_14ab7f678));
        if (v16 != NULL) {
            sub_143538570(v16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 208);
        }
        *(uint64_u *)&g_14ab7f678 = 0;
    } else if (a2 == 8) {
        v17 = 0xe120;
        do {
            sub_144fefc30(((char *)((void *)a1)) + v17);
            *(uint64_u *)((uint64_t)a1 + (v17 << 1) + 0xfffffffffffe3de0) = 0;
            v17 = v17 + 4;
        } while (v17 != 0x12c20);
        sub_143538540(a1); return;
    }
    return;
}

uint64_t sub_143538540(void *a1)
{
    uint64_t v1, v2;

    v1 = 0;
    for (;;) {
        *(v256_u *)(((char *)(a1)) + (v1 << 2) + 0x9620) = v256(0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff, 0x3fffff003fffff);
        v2 = v1 + 8;
        if (v1 != 4792) {
            v1 = v2;
        } else {
            break;
        }
    }
    return v2;
}

void sub_143538570(struct s_143538570_0 *a1)
{
    uint64_t v1, v4;
    void *v2, *v3;

    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)a1)) + 0x14ec0)));
    a1->f0x14084_32 = 0;
    v1 = a1->f0x14088_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x14080_32 = 0;
    a1->f0x14088_64 = 0;
    a1->f0x13ee4_32 = 0;
    v2 = (void *)a1->f0x13ee8_64;
    if (((v2 == NULL) | ((uint64_t)a1 + 0x13ef0 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x13ee0_32 = 100;
    a1->f0x13ee8_64 = 0;
    v3 = ((char *)((void *)a1)) + 0x12c1c;
    v4 = 0;
    do {
        sub_144fefc30(((char *)(v3)) + v4);
        v4 = v4 - 4;
    } while (v4 != -19200);
    return;
}

int8_t sub_143538620(struct s_143538620_0 *a1, struct s_143538620_1 *a2)
{
    uint32_t v1, v6, v7, v10;
    void *v2, *v11;
    uint64_t v3, v4, v8;
    struct s_143538620_32 *v5;
    struct s_143538620_33 *v9;
    struct s_143538620_34 *v12, *v13, *v15;
    uint128_t v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 32)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v1 >> 16;
            if (v6 >= v5->f0x8_16) {
                v4 = 0;
            } else {
                v4 = (v6 << 6) + v5->f0x0_64;
            }
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0xffff;
    if (v8 == 0xffff || (uint32_t)v8 > 4799) {
        return 1;
    }
    v9 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3) + 32)));
    if (v9 == NULL) {
        return 1;
    }
    v10 = v7 >> 16;
    if (v10 >= v9->f0x8_16 || v4 == 0) {
        return 1;
    }
    v11 = (void *)v9->f0x0_64;
    if (v11 == NULL) {
        return 1;
    }
    local_58 = *(uint128_t *)(v4 + 32);
    local_68 = *(uint128_t *)(((char *)(v11)) + (v10 << 6) + 32);
    v12 = (struct s_143538620_34 *)a2->f0x8_64;
    if ((uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(v12->f0x8_64)), ((struct class_1466dfc30 *)(v12->f0x10_64)), &local_58) == 0) {
        v13 = (struct s_143538620_34 *)a2->f0x8_64;
        if ((uint8_t)sub_145246b30(((struct s_1403d42b0_32 *)(v13->f0x8_64)), ((struct class_1466dfc30 *)(v13->f0x10_64)), &local_68) == 0) {
            v14 = local_58;
            v15 = (struct s_143538620_34 *)a2->f0x8_64;
            local_38 = local_68;
            local_48 = v14;
            if ((uint8_t)sub_142d01210(((struct s_1403d42b0_32 *)(v15->f0x8_64)), ((void *)(v15->f0x10_64)), &local_48, &local_38, ((uint64_t)(local_28))) == 0) {
                return 1;
            }
        }
    }
    sub_140063c70(((struct s_140063c70_0 *)(a1)), a2);
    return 1;
}

void sub_143538780(struct s_143538780_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x8_16 = 0;
    return;
}

void sub_143538790(struct s_143538790_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x8_16 = 0;
    return;
}

int8_t sub_1435387a0(struct s_1435387a0_0 *a1, void *a2, struct s_1435387a0_2 *a3)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v2, v4;
    void *v3;
    uint64_t v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    v3 = *(ptr_u *)&g_14ab7f678;
    v5 = v_zext8to32x4(a1->f0x8_32);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v2 & 0xffff) << 3) + 32) + (v2 >> 16 << 6) + 32);
    v8 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v4 & 0xffff) << 3) + 32) + (v4 >> 16 << 6) + 32)));
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fmul32x4(v9, v9);
    local_78 = a3->f0x10_64;
    local_88 = v8;
    local_68 = v6;
    v11 = sub_140c84c60(&local_68, &local_78, &local_88);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_sitof32x4(v5), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = v_fsub32x4(v1, v8);
    v17 = v_fmul32x4(v16, v16);
    v18 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3))) + *(float_u *)(((char *)((void *)a3)) + ((uint32_t)(uint8_t)v11 << 4) + 44));
    v19 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    return (v_fcmp_olt32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v19, v19)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_143538920(struct s_143538920_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = a1->f0x4_32;
    v4 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a1->f0x8_32)), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v5 = *(uint128_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 & 0xffff) << 3) + 32) + (v1 >> 16 << 6) + 32);
    v6 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))));
    v7 = v_fmul32x4(v_fadd32x4(v5, *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v3 & 0xffff) << 3) + 32) + (v3 >> 16 << 6) + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v_fsub32x4(v7, v5);
    v9 = v_fsub32x4(*(uint128_t *)a2, v7);
    v10 = v_fmul32x4(v8, v8);
    v11 = v_fmul32x4(v9, v9);
    v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v15 = rsqrtps(v13);
    v16 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a3), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13));
    return (v_fcmp_olt32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v16, v16)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void *sub_143538a20(void *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a2;
    sub_143538a60(a1, &local_18, &local_28, a3);
    v1 = movemask32x4(v_fcmp_oeq32x4(0, local_18));
    return (void *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0));
}

void sub_143538a60(void *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_14522b9d0_1 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_88[28];
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0xffffffff;
    *(uint64_u *)&local_88[8] = 0x38000040000;
    local_58 = *(uint128_t *)a3;
    v1 = (struct s_14522b9d0_1 *)sub_14150d210(a1, &local_58, a4, local_88, 0xbf800000, 0);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        local_68 = v2;
        sub_14522b9d0(a1, v1, &local_68, local_88, 0x3e99999a, 0x3f000000);
        v3 = *(uint128_t *)local_88;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0 || (v4 = v_fsub32x4(v3, v2), v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7), v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4))), 0)) {
            *(uint128_t *)a2 = 0;
        } else {
            *(uint128_t *)a2 = *(uint128_t *)local_88;
        }
    }
    return;
}

struct class_14641b6f0 *class_14641b6f0::ctor(void *a2, uint32_t a3)
{
    this->vt = ((struct class_14641b6f0_vtbl *)((void *)&g_14641b6f0));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a3;
    this->f0x20_16 = 1;
    return this;
}

int8_t class_14641ca30::vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4)
{
    if (this->f0x70_64 != 0) {
        if (this->f0x90_f32 > this->f0x54_f32) {
            sub_140f9bbf0(((struct class_14641c9f0 *)(this)), ((struct s_140f9bbf0_1 *)(((char *)((void *)this)) + 96)), a2, a4);
            return 1;
        }
    }
    return 0;
}

void sub_143538bf0(struct s_143538bf0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    int32_t v1, v4, v25;
    void *v2, *v6, *v20, *v27, *v28;
    int64_t v3, v5, v7, v9, v14, v21, v22, v23, v24, v26;
    uint128_t v8, v12, v17, v19;
    v256_t v10, v11, v13, v15, v16, v18;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 48;
    v4 = a2 > 32 ? a2 : 32;
    if (a2 < 513) {
        v5 = v4;
        v6 = ((char *)((void *)a1)) + 32;
    } else {
        v6 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5));
        v5 = v4;
        a4 = __clobbered_xmm3;
    }
    v7 = v3 + (uint64_t)v2;
    v8 = v_eq32x4(a4, a4);
    a1->f0x10_64 = (uint64_t)v6;
    a1->f0x0_32 = v4;
    v9 = (v5 + 3) & 0xfffffffffffffffc;
    v10 = zext256_64(v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
    v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v14 = 0;
    do {
        v15 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v12) & 1) != 0) {
            *(uint64_u *)v6 = 0;
        }
        v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v6)) + 48) = 0;
        }
        v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
        v19 = extract64_256(v18, 128);
        if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v8) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v6)) + 96) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
            *(uint64_u *)(((char *)(v6)) + 144) = 0;
        }
        v14 = v14 + 4;
        v6 = ((char *)(v6)) + 192;
    } while (v9 != v14);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v20 = v2;
    do {
        v21 = *(uint64_u *)v20;
        if (v21 == 0) goto continue_b22;
        v22 = a1->f0x10_64;
        v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = a1->f0x0_32 - 1;
        v26 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v25;
        v27 = (void *)(v22 + v26 * 48);
        if (*(uint64_u *)v27 != 0) {
            v28 = (void *)(v22 + 48);
            do {
                v26 = ((uint32_t)((v26 * 48 + (uint64_t)v28 - v22) >> 4) * 0xaaaaaaab) & v25;
                v27 = (void *)(v22 + v26 * 48);
            } while (*(uint64_u *)v27 != 0);
        }
        *(uint64_u *)v27 = v21;
        *(v256_u *)(((char *)(v27)) + 16) = *(v256_u *)(((char *)(v20)) + 16);
        *(uint64_u *)v20 = 0;
    continue_b22:
        v20 = ((char *)(v20)) + 48;
    } while ((uint64_t)v20 != v7);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t class_14641c9f0::vf4(struct s_1400056a0_0 *a2, uint64_t a3, uint128_t a4)
{
    if (this->f0x60_64 != 0) {
        if (this->f0x80_f32 > this->f0x44_f32) {
            sub_140f9bbf0(this, ((struct s_140f9bbf0_1 *)(((char *)((void *)this)) + 80)), a2, a4);
            return 1;
        }
    }
    return 0;
}

void sub_143538ea0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148766c08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148766c08 = 0;
    return;
}

int32_t sub_143538ed0(void *a1, struct s_143538ee0_1 *a2)
{
    return sub_143538ee0(((struct s_143538ee0_0 *)(((char *)(a1)) + 0x146a0)), a2);
}

int32_t sub_143538ee0(struct s_143538ee0_0 *a1, struct s_143538ee0_1 *a2)
{
    uint32_t v1, v6, v8, v9, v13, v18, v20, v24, v26, v40, v45, v46, v47, v51, v53, v61, v67;
    uint64_t v2, v7, v12, v15, v21, v22, v25, v27, v28, v29, v35, v36, v38, v39, v48, v50, v54, v55, v56,
        v57, v65;
    void *v3, *v14, *v16, *v19, *v30, *v31, *v32, *v33, *v34, *v37, *v41, *v42, *v43, *v44, *v49, *v52,
        *v58, *v59, *v60;
    float v4, v5;
    int32_t v10, v66, v68;
    struct s_143538ee0_32 *v11;
    struct s_143538ee0_33 *v17;
    struct s_143538ee0_34 *v23;
    uint128_t v62, v63, v64;

    if (a2 == NULL) {
        return 0;
    }
    a1->f0x8_64 = (uint64_t)a2;
    v1 = a1->f0x828_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(a1->f0x820_64 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v1 != v2);
        a2 = (struct s_143538ee0_1 *)a1->f0x8_64;
    }
    a1->f0x82c_32 = 0;
    a1->f0x818_32 = 0;
    a1->f0x810_64 = 0;
    if (a2->f0x24_32 != 0) {
        return 0;
    }
    a2->f0x30_64 = (uint64_t)sub_1435394a0;
    a2->f0x38_64 = (uint64_t)sub_1435394e0;
    v3 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = a2->f0x20_f32;
    a1->f0x18_64 = (uint64_t)v3;
    a1->f0x810_32 = 1;
    v5 = v4 * v4;
    v6 = 1;
    v7 = 0;
    do {
        v8 = v6 - 1;
        a1->f0x818_32 = v8;
        v9 = a1->f0x814_32;
        v10 = v9 == 255 ? 0 : v9 + 1;
        a1->f0x814_32 = v10;
        v11 = ((struct s_140609a20_1 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v10 << 3) + 16)));
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            v6 = v8;
            goto continue_b80;
        }
        if (v11->f0x10_16 == 0) {
            v6 = v8;
            goto continue_b80;
        }
        v12 = 0;
        do {
            v13 = *(uint32_u *)(v11->f0x8_64 + (v12 << 2));
            if ((uint16_t)v13 > 4799) {
                v14 = NULL;
                v15 = 0;
            } else {
                v16 = (void *)a1->f0x0_64;
                v17 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v13 << 3) + 32)));
                if (v17 == NULL) {
                    v14 = NULL;
                    v15 = 0;
                } else {
                    v18 = v13 >> 16;
                    if (v18 >= v17->f0x18_16) {
                        v14 = NULL;
                        v15 = 0;
                    } else {
                        v19 = (void *)v17->f0x10_64;
                        v14 = ((char *)(v19)) + (uint64_t)v18 * 24;
                        if (v19 == NULL) {
                            v15 = 0;
                        } else {
                            v20 = *(uint32_u *)v14;
                            if (v20 != v11->f0x0_32) {
                                v21 = v20;
                            } else {
                                v21 = *(uint32_u *)(((char *)(v14)) + 4);
                            }
                            v22 = v21 & 0xffff;
                            if (v22 == 0xffff) {
                                v15 = 0;
                            } else if ((uint32_t)v22 > 4799) {
                                v15 = 0;
                            } else {
                                v23 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(v16)) + (v22 << 3) + 32)));
                                if (v23 == NULL) {
                                    v15 = 0;
                                } else {
                                    v24 = (uint32_t)v21 >> 16;
                                    if (v24 >= v23->f0x8_16) {
                                        v15 = 0;
                                    } else {
                                        v15 = (v24 << 6) + v23->f0x0_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v7 = (v7 & 0xffffffffffffff00) | 1;
            v25 = *(uint64_u *)(a1->f0x8_64 + 56);
            if (__builtin_expect(!!(v25 == 0), 0)) {
                return v7;
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v25))(v14, v15, a1)   != 0) {
                return v7;
            }
            if (v14 == NULL || v15 == 0) goto continue_b78;
            v26 = a1->f0x828_32;
            if (v26 != 0) {
                v27 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v28 = a1->f0x820_64;
                v29 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                v30 = (void *)(v28 + ((uint64_t)((v26 - 1) & ((uint32_t)(v29 >> 33) ^ (uint32_t)v29)) << 3));
                v31 = *(ptr_u *)v30;
                if (v31 == NULL || (uint64_t)v31 == v15) {
                    if (v31 != NULL) {
                        v7 = v26;
                        goto continue_b78;
                    }
                    v7 = v26;
                    goto L_b44;
                }
                v32 = (void *)(v28 + ((uint64_t)v26 << 3));
                do {
                    v33 = ((char *)(v30)) + 8;
                    v30 = (void *)(v33 == v32 ? v28 : (uint64_t)v33);
                    v34 = *(ptr_u *)v30;
                } while (v34 != NULL && (uint64_t)v34 != v15);
                if (v34 != NULL) {
                    v7 = v26;
                    goto continue_b78;
                }
                if (v26 != 0) {
                    v7 = v26;
                    goto L_b44;
                }
            }
            v35 = a1->f0x820_64;
            v36 = sub_144d9c140(8, 256);
            a1->f0x820_64 = v36;
            if (v36 != 0) {
                *(v256_u *)(v36 + 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v36 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v36 = v256(0, 0, 0, 0);
            }
            a1->f0x828_64 = 32;
            if (v35 == 0) {
                v7 = 32;
            } else {
                sub_144d9c130(v35);
                v7 = a1->f0x828_32;
            }
        L_b44:
            v37 = (void *)a1->f0x820_64;
            v38 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
            v40 = (v39 >> 33) ^ v39;
            v41 = ((char *)(v37)) + ((uint64_t)((uint32_t)(v7 - 1) & v40) << 3);
            v42 = *(ptr_u *)v41;
            while ((uint64_t)v42 != v15) {
                v43 = ((char *)(v37)) + ((uint64_t)(uint32_t)v7 << 3);
                while (v42 != NULL) {
                    v44 = ((char *)(v41)) + 8;
                    v41 = v44 == v43 ? v37 : v44;
                    v42 = *(ptr_u *)v41;
                    if ((uint64_t)v42 == v15) goto L_b73;
                }
                v45 = a1->f0x82c_32;
                v46 = v45 + 1;
                if (v46 * 100 <= (uint32_t)v7 * 75) {
                    a1->f0x82c_32 = v46;
                    *(uint64_u *)v41 = v15;
                    goto L_b73;
                }
                if ((uint32_t)v7 == 0) {
                    v7 = 0;
                } else {
                    v47 = (uint32_t)((v7 << 1) - 1) < 31 ? 32 : (uint32_t)v7 << 1;
                    if (v47 == 0) {
                        *(uint128_u *)&a1->f0x820_64 = 0;
                    } else {
                        v48 = (uint64_t)v47 << 3;
                        v49 = (void *)sub_144d9c140(8, v48);
                        a1->f0x820_64 = (uint64_t)v49;
                        v50 = v48;
                        do {
                            if (v49 != NULL) {
                                *(uint64_u *)v49 = 0;
                            }
                            v49 = ((char *)(v49)) + 8;
                            v50 = v50 - 8;
                        } while (v50 != 0);
                        a1->f0x82c_32 = 0;
                        a1->f0x828_32 = v47;
                        if (v45 != 0) {
                            v51 = v47 - 1;
                            v52 = v37;
                            v53 = 0;
                            do {
                                v54 = *(uint64_u *)v52;
                                if (v54 == 0) goto continue_b64;
                                v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                                v56 = a1->f0x820_64;
                                v57 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                                v58 = (void *)(v56 + ((uint64_t)(((uint32_t)(v57 >> 33) ^ (uint32_t)v57) & v51) << 3));
                                v59 = (void *)(v56 + v48);
                                while (*(uint64_u *)v58 != 0) {
                                    v60 = ((char *)(v58)) + 8;
                                    v58 = (void *)(v60 == v59 ? v56 : (uint64_t)v60);
                                }
                                v61 = v53 + 1;
                                *(uint64_u *)v58 = v54;
                                a1->f0x82c_32 = v61;
                                v53 = v61;
                            continue_b64:
                                v52 = ((char *)(v52)) + 8;
                            } while (v52 != v43);
                        }
                    }
                    if (v37 == NULL) {
                        v7 = v47;
                    } else {
                        sub_144d9c130(((uint64_t)(v37)));
                        v7 = a1->f0x828_32;
                    }
                }
                v37 = (void *)a1->f0x820_64;
                v41 = ((char *)(v37)) + ((uint64_t)((uint32_t)(v7 - 1) & v40) << 3);
                v42 = *(ptr_u *)v41;
            }
        L_b73:
            v62 = v_fsub32x4(*(uint128_t *)(v15 + 32), *(uint128_u *)(((char *)(v3)) + 32));
            v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > v5) goto continue_b78;
            v65 = *(uint64_u *)(a1->f0x8_64 + 48);
            if (v65 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v65))(v14, v15, a1)   == 0) goto continue_b78;
            }
            v66 = a1->f0x818_32;
            if (v66 <= 255) {
                v67 = a1->f0x810_32;
                v68 = v67 == 255 ? 0 : v67 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v68 << 3) + 16) = v15;
                a1->f0x810_32 = v68;
                a1->f0x818_32 = v66 + 1;
            }
        continue_b78:
            v12 = v12 + 1;
        } while (v12 < v11->f0x10_16);
        v6 = a1->f0x818_32;
    continue_b80:
        v7 = (v7 & 0xffffffffffffff00) | 1;
    } while (v6 != 0);
    return v7;
}

int8_t sub_1435394a0(uint64_t a1, uint64_t a2, struct s_1435394a0_2 *a3)
{
    struct s_1435394a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1435394a0_32 *)a3->f0x8_64;
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, a2, v1->f0x10_64)   == 0) {
            return 0;
        }
    }
    ((fn_t)v1->f0x0_64)(a1, a2, v1->f0x10_64);
    return 1;
}

int8_t sub_1435394e0(uint64_t a1, uint64_t a2, struct s_1435394e0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3->f0x8_64 + 40;
    v2 = *(uint32_u *)v1 + 1;
    *(uint32_u *)v1 = v2;
    return v2 > 1023;
}

void sub_143539500(struct s_143539500_0 *a1)
{
    uint8_t v1, v2, v3, v29, v30;
    void *v4, *v6, *v8, *v14, *v28, *v33;
    float v5;
    int64_t v7;
    uint64_t v9, v10, v12, v15, v16, v18, v21, v22, v23, v24, v25, v31, v32, v34;
    uint32_t v11, v13, v17, v19, v20, v26, v27;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = ((*(uint32_u *)&g_14a943790 ^ *(uint32_u *)&g_14a943788) > 511) | a1->f0x1469a_8;
    v2 = v1;
    sub_144f8c5c0(local_68);
    if (__builtin_expect(!!(a1->f0x14698_8 == 0), 1)) {
        v3 = (a1->f0x13ee4_32 != 0) | (*(int32_u *)&g_148766bf0 > 0);
        v2 = v1 | v3;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451ed070)(v3)   != 0 && *(uint32_u *)&g_1476d4a40 == 1) {
            if ((uint8_t)sub_14265c0f0() != 0) {
                sub_14265c2e0(local_68);
                sub_1413f38f0(a1);
                goto L_143539597;
            }
        }
    }
    sub_1413f38f0(a1);
    if (v2 == 0) goto L_b39;
L_143539597:
    a1->f0x1469a_8 = 0;
    v4 = ((char *)((void *)a1)) + 0x12c20;
    if (a1->f0x14698_8 != 1) {
        memset(v4, 0, 4800);
        sub_14202ada0(a1, *(uint32_u *)local_68, *(uint32_u *)&local_68[4], *(float_u *)&g_146bf46fc + 50.0f);
        if (*(uint32_u *)&g_14ab56f70 != 0) {
            v5 = *(float_u *)&g_14926e890;
            if (v5 > 0.0f) {
                sub_14202ada0(a1, *(uint32_u *)&g_14926e880, *(uint32_u *)&g_14926e884, v5);
            }
        }
        if (*(int32_u *)&g_148766bf0 >= 1) {
            v6 = ((char *)((void *)a1)) + 0x14090;
            v7 = 0;
            do {
                v8 = ((char *)(v6)) + v7 * 48;
                v9 = sub_144e91d50(*(uint32_u *)v8);
                v10 = sub_144e91d50(*(uint32_u *)(((char *)(v8)) + 16));
                v11 = (uint32_t)sub_144e91d80(*(uint32_u *)(((char *)(v8)) + 4));
                v12 = sub_144e91d80(*(uint32_u *)(((char *)(v8)) + 20));
                if ((uint32_t)v9 > (uint32_t)v10) goto continue_b20;
                if (v11 > (uint32_t)v12) goto continue_b20;
                v13 = (uint32_t)v10 + 1;
                v14 = ((char *)(v4)) + (uint32_t)v9 * 80;
                v15 = (uint32_t)v9;
                do {
                    v16 = v11;
                    do {
                        *(uint8_t *)(((char *)(v14)) + v16) = (*(uint32_u *)(((char *)(v8)) + 32) == 0) | 2;
                        v16 = v16 + 1;
                    } while ((uint32_t)v12 + 1 != (uint32_t)v16);
                    v15 = v15 + 1;
                    v14 = ((char *)(v14)) + 80;
                } while (v13 != (uint32_t)v15);
            continue_b20:
                v7 = v7 + 1;
            } while (v7 < *(int32_u *)&g_148766bf0);
        }
        v17 = a1->f0x13ee4_32;
        if (v17 != 0) {
            v18 = 0;
            v19 = v17;
            do {
                v20 = *(uint32_u *)(a1->f0x13ee8_64 + (v18 << 2));
                v21 = (int32_t)v20 / 60 + ((uint64_t)(v20 % 60) * 80 + (uint64_t)v4);
                if (*(uint8_t *)v21 != 3) {
                    *(uint8_t *)v21 = 2;
                    v19 = a1->f0x13ee4_32;
                }
                v18 = v18 + 1;
            } while (v18 < v19);
        }
    } else {
        memset(v4, (__clobbered_rdx & 0xffffffffffffff00) | 3, 4800);
    }
    v22 = 0xe120;
    v23 = 0;
    v24 = 0x12c20;
    do {
        *(uint64_u *)&local_68[24] = v22;
        *(uint64_u *)&local_68[16] = v23;
        *(uint64_u *)&local_68[32] = v24;
        v25 = 80;
        do {
            v26 = *(uint32_u *)(((char *)((void *)a1)) + (v23 << 2) + 0x9620);
            v27 = ~v26;
            if ((v27 & 0x3fffff) == 0) goto continue_b37;
            v28 = ((char *)((void *)a1)) + v24;
            v29 = *(uint8_t *)v28;
            v30 = v29;
            v31 = (uint64_t)a1 + (v23 << 3) + 32;
            v32 = *(uint64_u *)v31;
            if (__builtin_expect(!!(v29 > 1), 0)) {
                if (v32 != 0) goto continue_b37;
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_6c, v26);
                if ((uint8_t)sub_144e685d0(local_6c) == 0) {
                    v33 = ((char *)((void *)a1)) + v22;
                    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_70, v26);
                    sub_144fefc40(v33, local_70, (__clobbered_r8 & 0xffffffffffff0000) | 24);
                    sub_14202af00(a1, v26, (uint32_t)v23);
                }
            } else {
                if (v32 != 0) {
                    a1->f0x14699_8 = 0;
                    *(uint64_u *)v31 = 0;
                    v30 = *(uint8_t *)v28;
                }
                if (v30 != 1) {
                    sub_144fefc30(((char *)((void *)a1)) + v22);
                }
            }
        continue_b37:
            v23 = v23 + 60;
            v24 = v24 + 1;
            v22 = v22 + 240;
            v25 = v25 - 1;
        } while (v25 != 0);
        v34 = *(uint64_u *)&local_68[16];
        v22 = *(uint64_u *)&local_68[24] + 4;
        v24 = *(uint64_u *)&local_68[32] + 80;
        v23 = v34 + 1;
    } while (v34 != 59);
L_b39:
    sub_14202afb0(a1);
    a1->f0x14699_8 = (a1->f0x14084_32 == 0) & a1->f0x14698_8;
    return;
}

void sub_143539890(struct s_143539890_0 *a1, struct s_143539890_1 *a2, struct s_143539890_2 *a3)
{
    uint64_t v1, v2, v3, v7, v8, v9, v10;
    uint32_t v4, v11, v12, v14, v15;
    void *v5, *v13;
    int64_t v6;

    if (a1->f0x14698_8 != 0) {
        return;
    }
    v1 = sub_144e91d50(a2->f0x0_32);
    v2 = sub_144e91d50(a3->f0x0_32);
    v3 = sub_144e91d80(a2->f0x4_32);
    v4 = (uint32_t)sub_144e91d80(a3->f0x4_32);
    if (*(int32_u *)&g_148766bf0 >= 1) {
        v5 = ((char *)((void *)a1)) + 0x140b0;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != 1) goto continue_b8;
            v7 = sub_144e91d50(*(uint32_u *)(((char *)(v5)) - 32));
            v8 = sub_144e91d50(*(uint32_u *)(((char *)(v5)) - 16));
            v9 = sub_144e91d80(*(uint32_u *)(((char *)(v5)) - 28));
            v10 = sub_144e91d80(*(uint32_u *)(((char *)(v5)) - 12));
            if ((uint32_t)v1 >= (uint32_t)v7 && (uint32_t)v2 <= (uint32_t)v8 && (uint32_t)v3 >= (uint32_t)v9 && v4 <= (uint32_t)v10) {
                return;
            }
        continue_b8:
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 48;
        } while (v6 < *(int32_u *)&g_148766bf0);
    }
    v11 = atomic_add32((uint64_t)&g_148766bf8, 1);
    if (v11 <= 19) {
        v12 = atomic_add32((uint64_t)&g_148766bf0, 1);
        if (v12 <= 31) {
            v13 = ((char *)((void *)a1)) + (uint64_t)v12 * 48;
            *(uint32_u *)(((char *)(v13)) + 0x140b0) = 1;
            *(uint128_t *)(((char *)(v13)) + 0x14090) = *(uint128_t *)a2;
            *(uint128_t *)(((char *)(v13)) + 0x140a0) = *(uint128_t *)a3;
            return;
        }
        v14 = atomic_add32((uint64_t)&g_148766bf0, 0xffffffff);
    }
    v15 = atomic_add32((uint64_t)&g_148766bf8, 0xffffffff);
    return;
}

void sub_143539a00(uint32_t a1)
{
    sub_143538350(((struct s_1413f38f0_0 *)(*(uint64_u *)&g_14ab7f678)), a1); return;
}
