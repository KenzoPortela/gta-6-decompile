#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437cca10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/renderer/renderer_141408b80.h"
#include "americas/src/sub_story/game/renderer/renderer_141408be0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/audio/audio_141959d80.h"
#include "americas/src/sub_story/game/system/system_142059080.h"
#include "americas/src/sub_story/game/peds/peds_142059100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_1437cca10(struct class_14650a3d0 *a1)
{
    uint64_t v1, v2, v22, v30, v32, v33, v34, v35;
    void *v3, *v4, *v5, *v6, *v8, *v24;
    struct s_1437cca10_33 *v7;
    float v9, v11, v17, v18, v19, v20, v25, v26;
    uint128_t v10, v13, v14, v15, v16, v27;
    uint8_t v12;
    bool v21;
    uint32_t v23, v28;
    struct s_1437cca10_32 *v29;
    uint16_t v31;
    uint32_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[4];
    uint8_t local_9c[4];
    uint8_t local_98[16];

    a1->vt->vf6(a1, 0);
    if (a1->f0x30c_32 != 0) {
        v1 = 160;
        v2 = 0;
        do {
            v3 = (void *)(a1->f0x310_64 + v1);
            v4 = v3 - 160;
            v5 = v3 + 8;
            if ((uint8_t)sub_141408be0(*(uint16_u *)v5, *(uint16_u *)(v3 + 24)) == 0) {
                v6 = v3 - 8;
                v7 = (struct s_1437cca10_33 *)sub_14142ec90(*(uint32_u *)v6);
                if (v7 == NULL) goto continue_b26;
                v8 = v3 - 136;
                sub_1437ccf90(v7->f0x30_64, v7->f0x38_16, *(uint32_u *)v8, &local_a8, local_9c, local_a0);
                sub_14142ecf0(local_98, v7->f0x30_64, v7->f0x38_16, &local_a4);
                v9 = -0.1f + *(float_u *)v8;
                v10 = insert128(0xbdcccccd, as_u32(v9), 0, 32);
                v11 = as_f32(local_a4);
                v12 = v9 > v11;
                if (*(uint32_u *)(v3 - 56) != 0 && *(uint16_u *)(v3 - 58) != 0) {
                    v13 = v_fsub32x4(*(uint128_t *)*(uint64_u *)(v3 - 88), *(uint128_u *)(v3 - 144));
                    v14 = v_fmul32x4(v13, v13);
                    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    v12 = (uint32_t)v_fcmp_olt32x4(v16, 0x3db851ec) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v11), v10);
                    v17 = as_f32(local_a8);
                    if (v17 != 0.0f && (v18 = 0.1f + v17, v18 * v18 > as_f32((uint32_t)v16))) {
                        local_a8 = 0;
                    }
                }
                v20 = *(float_u *)&local_98[4] - *(float_u *)local_98;
                v19 = *(float_u *)&g_148fe3c1c;
                if (v20 > v19 || (v12 & 1) != 0) {
                    v21 = ((!(v20 > v19) | v12) & 1) != 0;
                    if (__builtin_expect(!!(v21), 0)) {
                        v22 = (uint64_t)v3 - 112;
                    } else {
                        v22 = (uint64_t)local_98;
                    }
                    *(uint128_t *)(v3 - 112) = *(uint128_t *)v22;
                    if (v21) {
                        v23 = 0;
                    } else {
                        v23 = local_a8;
                    }
                    *(uint32_u *)(v3 - 96) = v23;
                    sub_142059100(a1, v4);
                }
                sub_14094bf40(*(uint32_u *)v6);
                *(uint32_u *)v6 = 0xffffffff;
            } else {
                if ((uint8_t)sub_141408b80(v3) != 0) {
                    sub_142059080(v3);
                    v24 = v3 - 136;
                    sub_1437ccdd0(*(uint64_u *)v3, *(uint16_u *)v5, *(uint32_u *)v24, &local_a8, local_9c, local_a0);
                    sub_1437cceb0(local_98, *(uint64_u *)v3, *(uint16_u *)v5, &local_a4);
                    v25 = -0.1f + *(float_u *)v24;
                    v26 = as_f32(local_a4);
                    if (*(float_u *)&local_98[4] - *(float_u *)local_98 > *(float_u *)&g_148fe3c1c || v25 > v26) {
                        if (__builtin_expect(!!(v25 > v26), 1)) {
                            v27 = 0;
                        } else {
                            v27 = *(uint128_t *)local_98;
                        }
                        *(uint128_t *)(v3 - 112) = v27;
                        *(uint32_u *)(v3 - 96) = ~(int32_t)-(int32_t)(v26 < v25) & local_a8;
                        sub_142059100(a1, v4);
                    }
                }
                sub_1437ccf70(v3);
            }
        continue_b26:
            v2 = v2 + 1;
            v1 = v1 + 208;
        } while (v2 < a1->f0x30c_32);
    }
    a1->vt->vf16(a1);
    v28 = a1->f0x30c_32;
    if (v28 == 0) {
        a1->f0x30c_32 = 0;
        return;
    }
    v29 = (struct s_1437cca10_32 *)a1->f0x310_64;
    v30 = (uint64_t)v28 * 208 + (uint64_t)v29;
    do {
        v31 = v29->f0xba_16;
        if (__builtin_expect(!!(v31 != 0), 0)) {
            v32 = v29->f0xb0_64;
            v33 = (uint64_t)((uint32_t)v31 << 3) * 5;
            v34 = 0;
            do {
                sub_144e510e0(v32 + v34);
                v34 = v34 + 40;
            } while (v33 != v34);
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
        }
        if (v29->f0xaa_16 == 0) goto continue_b33;
        v35 = v29->f0xa0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    continue_b33:
        sub_144e510e0((void *)v29 + 112);
        sub_144e510e0((void *)v29 + 72);
        v29 = (void *)v29 + 208;
    } while ((uint64_t)v29 != v30);
    a1->f0x30c_32 = 0;
    return;
}

void sub_1437ccdd0(void *a1, uint16_t a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v7;
    uint32_t v4, v8;
    uint64_t v5;
    float v6, v11, v12;
    uint128_t v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    if (a2 < 2) {
        return;
    }
    v3 = a1 + 24;
    v4 = 0xffffffff;
    v5 = 1;
    do {
        v6 = *(float_u *)v3;
        if ((int32_t)v4 > -1 || !(v6 > a3)) {
            if ((int32_t)v4 < 0 || *(int32_u *)v2 > -1 || !(a3 > v6)) goto continue_b7;
            v7 = v2;
        } else {
            v7 = v1;
        }
        *(uint32_u *)v7 = v5;
        v4 = *(uint32_u *)v1;
    continue_b7:
        v5 = v5 + 1;
        v3 = v3 + 16;
    } while (a2 != v5);
    v8 = *(uint32_u *)v2;
    if (__builtin_expect(!!((int32_t)(v4 | v8) > -1), 0)) {
        v9 = v_fsub32x4(*(uint128_t *)(a1 + ((uint64_t)v4 << 4)), *(uint128_u *)(a1 + ((uint64_t)v8 << 4)));
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        *(uint32_u *)a4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    return;
}

void sub_1437cceb0(void *a1, struct s_1437cceb0_1 *a2, uint16_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4;
    float v5, v9, v10, v11;
    uint64_t v6, v8;
    void *v7;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        *(uint128_t *)a1 = 0;
    } else {
        v1 = a2->f0x8_32;
        v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        if (a3 == 1) {
            v3 = v2;
            v4 = v2;
            v5 = as_f32((uint32_t)v2);
        } else {
            v6 = (uint32_t)a3 >> 2;
            v7 = (void *)a2 + 24;
            v8 = 1;
            v3 = v2;
            v9 = as_f32((uint32_t)v2);
            v4 = v2;
            do {
                v10 = *(float_u *)v7;
                v11 = v10 + 0.4f;
                if (__builtin_expect(!!(v8 >= v6), 0)) {
                    if (as_f32((uint32_t)v3) > v11) {
                        v5 = v9;
                        break;
                    }
                }
                v5 = f32_max_x86(v9, v10);
                v3 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), v10)), 0, 32);
                v4 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v10)), 0, 32);
                v8 = v8 + 1;
                v7 = v7 + 16;
                v9 = v5;
            } while (a3 != v8);
        }
        if (as_f32((uint32_t)v3) > as_f32((uint32_t)v4)) {
            v2 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 2, 3), v4, 0, 1, 4, 4);
        }
        *(uint128_t *)a1 = v2;
        *(float_u *)a4 = v5;
    }
    return;
}

void sub_1437ccf70(struct s_1437ccf70_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_16 = 0;
    return;
}

void sub_1437ccf90(void *a1, uint16_t a2, float a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3, *v7;
    uint32_t v4, v8;
    uint64_t v5;
    float v6, v11, v12;
    uint128_t v9, v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    if (a2 < 2) {
        return;
    }
    v3 = a1 + 216;
    v4 = 0xffffffff;
    v5 = 1;
    do {
        v6 = *(float_u *)v3;
        if ((int32_t)v4 > -1 || !(v6 > a3)) {
            if ((int32_t)v4 < 0 || *(int32_u *)v2 > -1 || !(a3 > v6)) goto continue_b7;
            v7 = v2;
        } else {
            v7 = v1;
        }
        *(uint32_u *)v7 = v5;
        v4 = *(uint32_u *)v1;
    continue_b7:
        v5 = v5 + 1;
        v3 = v3 + 128;
    } while (a2 != v5);
    v8 = *(uint32_u *)v2;
    if ((int32_t)(v4 | v8) >= 0) {
        v9 = v_fsub32x4(*(uint128_t *)(a1 + ((uint64_t)v4 << 7) + 80), *(uint128_u *)(a1 + ((uint64_t)v8 << 7) + 80));
        v10 = v_fmul32x4(v9, v9);
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        *(uint32_u *)a4 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
    }
    return;
}
