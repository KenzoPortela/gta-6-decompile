#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140049520.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/network/network_14068d990.h"
#include "americas/src/sub_story/game/stats/stats_1408cebb0.h"
#include "americas/src/sub_story/game/audio/audio_140dc5570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ce6d0.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/system/system_144dacfe0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144e66d30(struct s_144e66d30_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v9;
    uint64_t v3, v5, v7;
    struct s_144e66d30_32 *v4;
    struct s_144e66d30_33 *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410 | *(uint64_u *)&g_1498e6428 | *(uint64_u *)&g_1498e6418 | *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_148fdc4e8;
    v4 = ((struct s_140268fb0_1 *)(((char *)(v2)) + 32));
    v5 = ((uint64_t)v1 << 5) + (uint64_t)v2;
    v6 = v1;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v4 < v5), 0)) {
            if ((v4->f0xc_8 & 1) == 0) {
                v7 = 0;
            } else {
                v7 = v4->f0x0_64;
            }
            prefetch_nta(v7);
        }
        if (((*(uint64_u *)(((char *)((void *)v4)) - 16) >> 8) & v3) == 0) goto continue_b3;
        if ((*(uint8_t *)(((char *)((void *)v4)) - 20) & 1) == 0) goto continue_b3;
        v8 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)((void *)v4)) - 32)));
        if (v8 == NULL) goto continue_b3;
        v9 = (void *)v8->f0x28_64;
        if (v9 != NULL && ((*(uint8_t *)(((char *)((void *)v4)) - 2) & 1) != 0 || (v8->f0x33_8 & 1) != 0)) {
            sub_144e66e10(((struct s_140090e10_34 *)(((char *)(v9)) + 24)), v8);
            v2 = (void *)a1->f0x0_64;
            v6 = a1->f0x8_32;
        }
    continue_b3:
        v5 = ((uint64_t)v6 << 5) + (uint64_t)v2;
        if ((uint64_t)v4 == v5) {
            break;
        } else {
            v4 = ((struct s_140268fb0_1 *)(((char *)((void *)v4)) + 32));
        }
    }
    return v6;
}

void sub_144e66e10(struct s_144e66e10_0 *a1, struct s_144e66f90_1 *a2)
{
    uint64_t v1, v3;
    struct class_146500c90 *v2;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (((uint32_t)((uint64_t)1 << ((uint8_t)v1 & 0x3f)) & (a1->f0x10_32 >> 22) & 0x1ff) == 0) goto continue_b3;
        v2 = ((struct class_146500c90 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
        v3 = (uint64_t)v2->vt->vf2;
        if (v3 == (uint64_t)class_146500c90__vf2) {
            class_146500c90__vf2(v2, a2);
        } else {
            ((fn_t)v3)(v2, a2);
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

int32_t class_146500630::vf2()
{
    uint64_t v1;

    v1 = sub_144e66ec0(this->f0x28_32);
    if (__builtin_expect(!!((uint32_t)v1 != this->f0x20_32), 0)) {
        this->f0x20_32 = v1;
        return sub_1450b6bd0(((struct class_1465006b0 *)(this)));
    }
    return v1;
}

int32_t sub_144e66ec0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v6, *v10;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14765da20;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14765da30;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_144e66f70;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
            continue_144e66f70:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

uint64_t class_146500c90__vf2(struct class_146500c90 *self, struct s_144e66f90_1 *a2)
{
    uint32_t v1, v2, v3, v11, v12;
    struct s_144e66f90_32 *v4;
    uint128_t v5, v8;
    float v6, v9, v15, v16, v17;
    bool v7, v10, v18;
    struct s_144e66f90_34 *v13;
    uint64_t v14, v20;
    void *v19;
    uint8_t local_38[20];

    v1 = self->f0x68_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 0)) {
        v2 = a2->f0x9c_32;
        if ((uint8_t)sub_144e67180(v2) != 0) {
            v3 = *(uint32_u *)(sub_1450bb780(v2) + 288);
            if (sub_144e67260(v3) != 0) {
                self->f0x68_32 = v1 | 0x10;
                sub_1450b6bd0(((struct class_1465006b0 *)(self)));
            }
        }
    }
    v4 = (struct s_144e66f90_32 *)self->f0x70_64;
    v5 = sub_144e67170(((struct s_140461c60_34 *)(v4)));
    v6 = self->f0x54_f32;
    v7 = f32_unordered(v6, as_f32((uint32_t)v5));
    if (__builtin_expect(!!(f32_lessgreater(v6, as_f32((uint32_t)v5)) || v7), 0)) {
        self->f0x54_32 = v5;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
        v4 = (struct s_144e66f90_32 *)self->f0x70_64;
    }
    v8 = sub_144e671e0(v4, a2);
    v9 = self->f0x58_f32;
    v10 = f32_unordered(v9, as_f32((uint32_t)v8));
    if (__builtin_expect(!!(f32_lessgreater(v9, as_f32((uint32_t)v8)) || v10), 0)) {
        self->f0x58_32 = v8;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
        v4 = (struct s_144e66f90_32 *)self->f0x70_64;
    }
    if (v4 != NULL) {
        v11 = v4->f0x28_16;
        if (__builtin_expect(!!(self->f0x60_32 != v11), 0)) {
            self->f0x60_32 = v11;
            sub_1450b6bd0(((struct class_1465006b0 *)(self)));
            v4 = (struct s_144e66f90_32 *)self->f0x70_64;
        }
        v12 = (uint32_t)sub_144dacfe0(v4->f0x24_8);
        if (__builtin_expect(!!(self->f0x64_32 != v12), 0)) {
            self->f0x64_32 = v12;
            sub_1450b6bd0(((struct class_1465006b0 *)(self)));
        }
    }
    v13 = (struct s_144e66f90_34 *)sub_144e929d0(*(uint32_u *)(a2->f0x20_64 + 92));
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0;
    } else {
        v14 = v13->f0x60_64;
    }
    v15 = *(float_u *)(((char *)(sub_140049520(v14))) + 8);
    if (__builtin_expect(!!(!(v15 > 0.0f)), 1)) {
        v16 = 0.0f;
    } else {
        v16 = -1.0f / v15;
    }
    v17 = self->f0x5c_f32;
    v18 = f32_unordered(v16, v17);
    v19 = ((char *)((void *)self)) + 32;
    if (__builtin_expect(!!(f32_lessgreater(v16, v17) || v18), 0)) {
        self->f0x5c_f32 = v16;
        sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    *(uint32_u *)&local_38[16] = 0;
    *(uint128_t *)local_38 = 0;
    v20 = sub_144e672c0(a2, local_38);
    if (__builtin_expect(!!((((uint128_t)self->f0x30_32 ^ (uint128_t)*(uint32_u *)&local_38[16]) | (*(uint128_u *)v19 ^ *(uint128_u *)local_38)) != 0), 0)) {
        self->f0x30_32 = *(uint32_u *)&local_38[16];
        *(uint128_u *)v19 = *(uint128_t *)local_38;
        return sub_1450b6bd0(((struct class_1465006b0 *)(self)));
    }
    return v20;
}

float sub_144e67170(struct s_144e67210_0 *a1)
{
    return sub_144e67210(a1);
}

int8_t sub_144e67180(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    int8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf416 + v1);
        if (v3 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

float sub_144e671e0(struct s_144e671e0_0 *a1, struct s_144e671e0_1 *a2)
{
    if (a1 == NULL || a1->f0x2e_16 == 0xffff || a1->f0x24_8 == 0) {
        return (float)(int32_t)(uint32_t)a2->f0x88_16;
    }
    return as_f32(a1->f0x30_32);
}

float sub_144e67210(struct s_144e67210_0 *a1)
{
    uint32_t v1;
    float v2;
    uint128_t v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0xbf800000;
    } else {
        v2 = a1->f0x58_f32;
        v3 = sub_144e67250();
        v1 = as_u32(as_f32((uint32_t)v3) * v2);
    }
    return as_f32(v1);
}

float sub_144e67250(void)
{
    return *(float_u *)&g_147676738;
}

void *sub_144e67260(uint32_t a1)
{
    struct s_144e67260_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    bool v7, v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = a1 & 0x1ffff;
    v2 = a1 & 0xfffe0000;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    v7 = v6 == v2;
    v8 = v5 == 0;
    if ((v5 == 0 && v6 == v2) || (v8 & v7) == 1) {
        return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
    }
    return NULL;
}

uint64_t sub_144e672c0(struct s_144e672c0_0 *a1, void *a2)
{
    uint128_t xmm12;
    struct s_144e672c0_33 *v1;
    uint32_t v2, v80, v83, v85, v87;
    int32_t v3, v79, v81, v82, v84, v86;
    uint128_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v71, v73, v74, v75, v76, v77, v78;
    void *v5, *v6, *v34;
    uint64_t v9, v20, v28, v72;
    float v18, v70;
    uint128_t local_1a8;
    uint8_t local_198[112];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;

    v1 = (struct s_144e672c0_33 *)sub_144e679f0(*(uint32_u *)&g_14a210d10);
    if (__builtin_expect(!!(v1->f0x41a0_32 == 0), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (a1->f0x30_8 != 12) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(a1->f0x20_64 + 164);
    }
    *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
    sub_144f412b0(((struct s_1400016d0_33 *)(a1)), local_118);
    sub_144f2b0e0(&local_f8);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x4880000046a8c000, 0x4880000048800000), local_f8)) & 7) == 0), 0)) {
        *(uint128_t *)local_198 = *(uint128_t *)&g_148fc71a0;
    } else {
        sub_144f2b0e0(local_198);
    }
    v3 = v1->f0x41a0_32;
    if (v3 < 1) {
        v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    } else {
        v5 = ((char *)((void *)v1)) + 0x41b4;
        v6 = ((char *)((void *)v1)) + 72;
        v7 = u128(0x447ac000447a8000, 0x447a4000447a0000);
        v8 = v_eq32x4(xmm12, xmm12);
        v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v9 = 0;
        for (;;) {
            if ((*(uint32_u *)v5 & v2) != 0) {
                v10 = *(uint32_u *)(((char *)(v6)) - 56);
                v11 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)(((char *)(v6)) - 40), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v6)) - 24), 0, 1, 4, 3);
                v12 = v_shuffle32x4(v11, v10, 0, 1, 2, 4);
                v13 = v_fsub32x4(v12, *(uint128_u *)local_198);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = rsqrtps(v16);
                v18 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16));
                if (1000.0f > v18) {
                    v19 = v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0);
                    *(uint128_t *)&local_198[80] = v11;
                    *(uint128_t *)&local_198[64] = v10;
                    local_1a8 = v7;
                    *(uint128_t *)&local_198[96] = v19;
                    if (__builtin_expect(!!((~v_fcmp_ole32x4(v7, v19) & v8) == 0), 0)) {
                        v7 = local_1a8;
                        v8 = v_eq32x4(v8, v8);
                    } else {
                        v20 = *(uint64_u *)v6;
                        v21 = *(uint32_u *)(((char *)(v6)) - 4);
                        v22 = *(uint32_u *)(((char *)(v6)) - 36);
                        v23 = *(uint32_u *)(((char *)(v6)) - 48);
                        v24 = *(uint32_u *)(((char *)(v6)) - 60);
                        v25 = *(uint32_u *)(((char *)(v6)) - 28);
                        v26 = *(uint32_u *)(((char *)(v6)) - 16);
                        v27 = v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4);
                        v28 = *(uint64_u *)(((char *)(v6)) - 12);
                        *(uint128_t *)&local_198[48] = v27;
                        v29 = *(uint32_u *)(((char *)(v6)) - 64);
                        v30 = v_shuffle32x4(v_shuffle32x4(insert128(v26, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v26, 0, 1, 2, 4);
                        v31 = *(uint32_u *)(((char *)(v6)) - 68);
                        v32 = v_shuffle32x4(v31, (uint128_t)*(uint32_u *)(((char *)(v6)) - 52), 0, 4, 2, 3);
                        v33 = v_shuffle32x4(v_shuffle32x4(v32, v22, 0, 1, 4, 3), v31, 0, 1, 2, 4);
                        v34 = ((char *)(v6)) - 32;
                        v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v23, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v34, 0, 1, 4, 3), v29, 0, 1, 2, 4);
                        v36 = v_shuffle32x4(v24, (uint128_t)*(uint32_u *)(((char *)(v6)) - 44), 0, 4, 2, 3);
                        v37 = v_shuffle32x4(v29, v23, 0, -1, 4, -1);
                        v38 = v_shuffle32x4(v_shuffle32x4(v36, v25, 0, 1, 4, 3), v24, 0, 1, 2, 4);
                        v39 = v_shuffle32x4(v32, v36, 0, 4, 1, 5);
                        v40 = v_shuffle32x4(v_shuffle32x4(v22, v25, 0, 4, -1, -1), (uint128_t)*(uint32_u *)v34, 0, 4, 1, 5);
                        v41 = v_shuffle32x4(v39, v37, 0, 4, 1, 5);
                        v42 = v_shuffle32x4(v39, v37, 2, 6, 3, 7);
                        v43 = (uint32_t)v12;
                        v44 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v42, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
                        v45 = v_fsub32x4(v30, v44);
                        v46 = v_fsub32x4(v27, v44);
                        v47 = v_fmul32x4(v_fadd32x4(v46, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v48 = (uint32_t)v47;
                        v49 = v_fmuladd32x4(v38, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v33)));
                        v50 = v_fmul32x4(v_fsub32x4(v46, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v51 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v52 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v53 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v54 = (uint32_t)v50;
                        v55 = *(uint128_t *)local_118;
                        v56 = v_fmuladd32x4(v51, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
                        v57 = *(uint128_t *)&local_118[16];
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v55, v_fadd32x4(v49, v56)) & v_fcmp_ole32x4(v_fsub32x4(v49, v56), v57)) & 7) == 0), 0)) {
                            *(uint128_t *)&local_198[16] = v30;
                            v58 = v_fmul32x4(v_fadd32x4(v55, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v59 = v_fmul32x4(v_fsub32x4(v57, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v60 = (uint32_t)v58;
                            v61 = (uint32_t)v59;
                            *(uint128_t *)&local_198[32] = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
                            v62 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v40, v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v42, v_fmul32x4(v41, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                            v63 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
                            v64 = v_shuffle32x4(v53, 0, 0, 4, 1, 5);
                            v65 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), v_shuffle32x4(v53, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), *(uint128_u *)&local_198[32], v_fmul32x4(v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v45, v_fadd32x4(v62, v65)) & v_fcmp_ole32x4(v_fsub32x4(v62, v65), v46)) & 7) != 0) {
                                v7 = local_1a8;
                                v8 = v_eq32x4(v41, v41);
                            } else {
                                v66 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_198[48], *(uint128_u *)&local_198[16]));
                                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v70 = as_f32(rsqrtss((uint32_t)v69));
                                v71 = *(uint128_u *)&local_198[80];
                                local_128 = v_shuffle32x4(v71, v71, 1, 2, 2, 3);
                                v72 = sub_144e3bf50(*(uint128_t *)&local_198[64], &local_128, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v69)), 0, 32) & insert128(v69, as_u32(f32_fma(f32_fma(-0.5f, v70 * v70 * as_f32((uint32_t)v69), 0.5f), v70, v70) * as_f32((uint32_t)v69)), 0, 32));
                                v7 = local_1a8;
                                if ((uint8_t)v72 != 0) {
                                    v73 = v_fmax_x86_32x4(v7, v_shuffle32x4(v7, v7, 1, 0, 7, 6));
                                    v74 = v_fcmp_oeq32x4(v_fmax_x86_32x4(v73, v_shuffle64x2(v73, v73, 1, 2)), v7);
                                    v75 = v_select32x4(v74, v4, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    v76 = v_fmax_x86_32x4(v75, v_shuffle32x4(v75, v75, 1, 0, 7, 6));
                                    v77 = v_fcmp_oeq32x4(v_fmax_x86_32x4(v76, v_shuffle64x2(v76, v76, 1, 2)), v75) & v74;
                                    v78 = (uint128_t)as_u32((float)(int32_t)v9);
                                    v7 = v_select32x4(v77, *(uint128_u *)&local_198[96], v7);
                                    v4 = v_select32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v4);
                                }
                                v8 = v_eq32x4(v41, v41);
                            }
                        } else {
                            v7 = local_1a8;
                            v8 = v_eq32x4(v41, v41);
                        }
                    }
                }
            }
            v9 = v9 + 1;
            v5 = ((char *)(v5)) + 24;
            v6 = ((char *)(v6)) + 84;
            if ((uint64_t)v3 == v9) break;
        }
    }
    v79 = f32_to_i32_trunc(as_f32((uint32_t)v4));
    if (__builtin_expect(!!(((v79 > -1) & (v3 > v79)) != 0), 1)) {
        v80 = *(uint32_u *)a2;
        if (v80 > 3) {
            v81 = v3;
        } else {
            *(uint32_u *)a2 = v80 + 1;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v80 << 2) + 4) = v79;
            v81 = v1->f0x41a0_32;
        }
    } else {
        v81 = v3;
    }
    v82 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)));
    if (v82 >= 0 && v81 > v82) {
        v83 = *(uint32_u *)a2;
        if (v83 <= 3) {
            *(uint32_u *)a2 = v83 + 1;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v83 << 2) + 4) = v82;
            v81 = v1->f0x41a0_32;
        }
    }
    v84 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2)));
    if (v84 >= 0 && v81 > v84) {
        v85 = *(uint32_u *)a2;
        if (v85 <= 3) {
            *(uint32_u *)a2 = v85 + 1;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v85 << 2) + 4) = v84;
            v81 = v1->f0x41a0_32;
        }
    }
    v86 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v4, v4, 3, 3, 7, 7)));
    if (v86 < 0 || v81 <= v86) {
        v1 = (struct s_144e672c0_33 *)(uint64_t)(uint32_t)v86;
    } else {
        v87 = *(uint32_u *)a2;
        if (v87 > 3) {
            v1 = (struct s_144e672c0_33 *)(uint64_t)(uint32_t)v86;
        } else {
            *(uint32_u *)a2 = v87 + 1;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)v87 << 2) + 4) = v86;
            v1 = (struct s_144e672c0_33 *)(uint64_t)(uint32_t)v86;
        }
    }
    return (uint64_t)v1;
}

void *sub_144e679f0(int32_t a1)
{
    return ((char *)((void *)g_148f18c30)) + (int64_t)a1 * 21616;
}
