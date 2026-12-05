#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121eae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1402895d0.h"
#include "unsorted/14038bda0.h"
#include "unsorted/14038cf50.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140830720.h"
#include "unsorted/140c45a50.h"
#include "unsorted/14121f000.h"
#include "unsorted/143127240.h"
#include "unsorted/143be3560.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"

void sub_14121eae0(struct s_14121eae0_0 *a1)
{
    void *v1, *v17, *v37, *v39;
    uint128_t v2, v3, v4, v5, v6, v8, v9;
    uint32_t v7, v27, v28, v29, v30, v32, v34, v35, v36, v40, v42, v46, v48;
    float v10, v11, v12, v23, v24;
    uint64_t v13, v14, v15, v20, v31, v38, v43, v45;
    struct s_14121eae0_32 *v16;
    struct s_1407e7cc0_0 *v18;
    int32_t v19;
    struct s_14121eae0_33 *v21;
    struct s_14121eae0_34 *v22;
    struct s_14121eae0_35 *v25;
    struct s_14121eae0_36 *v26;
    struct s_14121eae0_37 *v33;
    struct s_143be3560_0 *v41;
    struct s_1402895d0_0 *v44;
    struct s_1402895d0_0 *v47;
    struct s_143be3560_0 *v49;
    uint8_t local_258[72];
    uint32_t local_210;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint128_t local_138;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_158);
    v2 = *(uint128_t *)local_158;
    v3 = *(uint128_t *)&local_158[16];
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    sub_14121f000(a1, &local_138);
    v6 = local_138;
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = f32_min_x86(as_f32((uint32_t)v5) * 0.125f / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), 1e-6f), 1.1f);
    if ((float)(int64_t)(uint64_t)(v7 - a1->f0x180_32) > v12 * 1000.0f) {
        v13 = *(uint64_u *)&g_146df5b88;
        v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        a1->f0x180_32 = v7 - (uint32_t)f32_to_i64_trunc(v12 * 0.9090909f * f32_round_trunc((float)(int32_t)((uint32_t)v14 & 0x7fff) * 0.0030517578f));
        v15 = sub_140830a90(a1->f0x3c_32);
        v16 = (struct s_14121eae0_32 *)sub_140c45dd0(v1);
        local_20c = 128;
        local_210 = 0;
        a1->f0x13c_32 = 0;
        v17 = v1 + 112;
        v18 = *(ptr_u *)&g_14a9ec940;
        local_178 = *(uint128_t *)v17;
        sub_144dc3790(&local_178, local_168);
        v19 = (uint32_t)sub_1453e2820(v18, local_168, insert128(v5, as_u32(f32_fma(0.5f, as_f32((uint32_t)v5), 10.0f)), 0, 32), &local_138, 15, &local_20c, &local_210, 0);
        if (v19 >= 1) {
            v20 = 0;
            for (;;) {
                v21 = (struct s_14121eae0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_258 + (v20 << 3) + 288) - 1780));
                if (v21 != NULL && v21 != v1) {
                    v22 = (struct s_14121eae0_34 *)sub_144e2a320(v21->f0x9c_32);
                    if (v22 != NULL) {
                        if (v15 == sub_140830a90(v22->f0x3c_32)) goto L_b10;
                    }
                    local_1f8 = *(uint128_t *)((void *)v21 + 112);
                    sub_144dc3790(&local_1f8, local_1c8);
                    v23 = *(float_u *)&local_1c8[8];
                    local_208 = *(uint128_t *)v17;
                    sub_144dc3790(&local_208, local_1e8);
                    v24 = v23 - *(float_u *)&local_1e8[8];
                    class_1462e6510__vf70((struct class_1462e6510 *)v21, local_1e8);
                    if (!(f32_max_x86(as_f32(as_u32(v24) ^ 0x80000000), v24) > f32_fma(0.5f, as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) + *(float_u *)&local_1e8[24] - (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + *(float_u *)&local_1e8[8]), 1.0f))) {
                        sub_14038bda0(local_1c8);
                        *(ptr_u *)local_1c8 = v21;
                        *(uint8_t *)&local_1c8[8] = 0;
                        if ((uint8_t)sub_14038cf50(local_1c8) != 0 || f32_fma(as_f32((uint32_t)v4), 0.5f, 1.0f) > *(float_u *)&local_1c8[36]) {
                            if (v16 != NULL) {
                                if ((v16->f0xc_8 & 1) != 0 && (uint8_t)(v21->f0xfa_8 - 12) <= 2) {
                                    v25 = (struct s_14121eae0_35 *)sub_140c45dd0(v21);
                                    if (v25 != NULL && (v25->f0xc_8 & 1) != 0) {
                                        if ((uint8_t)sub_143127d70((void *)v16 + 72, (void *)v25 + 72) == 0) goto L_b10;
                                    }
                                }
                            }
                            v26 = *(ptr_u *)&g_14abbe8c8;
                            v27 = (uint32_t)(((uint64_t)v21 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                            v28 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                            v29 = a1->f0x13c_32;
                            v30 = v29 + 1;
                            a1->f0x13c_32 = v30;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v29 << 2) + 320) = v28;
                            if (v30 == a1->f0x138_32) break;
                        }
                    }
                }
            L_b10:
                v20 = v20 + 1;
                if ((uint32_t)v19 == v20) break;
            }
        }
    }
    if (a1->f0x13c_32 == 0) {
        return;
    }
    v31 = 0;
    for (;;) {
        v32 = *(uint32_u *)((void *)a1 + (v31 << 2) + 320);
        if (v32 != 0x1ffff) {
            v33 = *(ptr_u *)&g_14abbe8c8;
            v34 = v32 & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
            if ((~v35 & v33->f0x30_32) == 0) {
                v36 = v35 & 0x7fe0000;
                if (v36 == (v32 & 0xfffe0000)) {
                    v37 = (void *)v33->f0x0_64;
                    if (v37 != NULL) {
                        v38 = v34 * v33->f0x8_32;
                        v39 = v1 + 156;
                        v40 = *(uint32_u *)v39;
                        v41 = (struct s_143be3560_0 *)sub_144db7a10(v40);
                        if (v41 == NULL) {
                            v42 = v40;
                            v43 = v36;
                        } else {
                            sub_143be3560(v41, v36);
                            v42 = *(uint32_u *)v39;
                            v43 = __clobbered_rdx;
                        }
                        v44 = (struct s_1402895d0_0 *)sub_144da0df0(v42);
                        if (v44 != NULL) {
                            sub_1402895d0(v44);
                        }
                        v45 = (uint64_t)v37 + v38 + 156;
                        v46 = *(uint32_u *)v45;
                        v47 = (struct s_1402895d0_0 *)sub_144da0df0(v46);
                        if (v47 == NULL) {
                            v48 = v46;
                        } else {
                            sub_1402895d0(v47);
                            v48 = *(uint32_u *)v45;
                        }
                        v49 = (struct s_143be3560_0 *)sub_144db7a10(v48);
                        if (v49 != NULL) {
                            sub_143be3560(v49, v43);
                        }
                    }
                }
            }
        }
        v31 = v31 + 1;
        if (v31 >= a1->f0x13c_32) break;
    }
    return;
}
