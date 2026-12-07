#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141894130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t class_14635f5b0::vf21(struct s_141894130_1 *a2)
{
    uint64_t rsi;
    float v1;
    struct s_141894130_32 *v2;
    uint32_t v3, v6, v7, v8, v12, v13, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v31, v34,
        v36, v38, v39, v40, v42, v43, v44, v48, v50, v51, v52;
    uint64_t v4, v9, v22, v24, v30, v33, v35, v41, v45, v46, v47, v49;
    struct s_141894130_33 *v5;
    void *v10, *v14;
    struct s_141894130_34 *v11;
    bool v23, v32, v37;
    uint8_t v25;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[8];
    uint8_t local_78[8];

    v1 = this->f0x5c_f32;
    if (!(0.0f >= v1)) {
        v2 = (struct s_141894130_32 *)a2->f0x108_64;
        v3 = v2->f0x0_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = 0;
            } else {
                v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        v8 = v2->f0x68_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = *(ptr_u *)&g_14ab56e38;
        } else {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = *(ptr_u *)&g_14ab56e38;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if (((v12 >> 17) & 0x3ff) != v8 >> 22) {
                    v10 = *(ptr_u *)&g_14ab56e38;
                } else {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        v10 = *(ptr_u *)&g_14ab56e38;
                    } else {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) {
                            v10 = *(ptr_u *)&g_14ab56e38;
                        } else {
                            v10 = ((char *)(v14)) + (uint32_t)v9 * v11->f0x8_32;
                        }
                    }
                }
            }
        }
        local_98 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_98, local_78);
        v15 = *(uint32_u *)local_78;
        v16 = *(uint32_u *)&local_78[4];
        v17 = this->f0x64_32;
        v18 = this->f0x58_32;
        v19 = this->f0x60_32;
        local_a8 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_a8, local_88);
        sub_141894590(((struct s_1400f8e20_33 *)(local_b8)), *(uint32_u *)local_88, *(uint32_u *)&local_88[4], v15, v16, v18, v19, v17);
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e00)));
        v20 = *(uint32_u *)&g_14abbef40;
        v21 = *(uint32_u *)g_147c2d9b4;
        if (v20 == 0) {
            v22 = *(uint64_u *)local_b8;
            v23 = v21 != 0;
            v24 = 36;
            v25 = v21 == 0;
            v26 = 0;
            v27 = 1;
            v28 = v23;
            v29 = (*(uint64_u *)g_147c2d9a8 == v22) & v23;
            do {
                v30 = v24 + (uint64_t)g_147c2d9a8;
                v31 = *(uint32_u *)v30;
                if (v31 != 0) {
                    if (v31 == -1 || v31 > v20) {
                        v28 = v28 + 1;
                        v29 = v29 + (*(uint64_u *)(g_147c2d99c + v24) == v22);
                        goto continue_b33;
                    }
                    *(uint32_u *)v30 = 0;
                    *(uint64_u *)(g_147c2d99c + v24) = 0;
                }
                v32 = (v25 & 1) == 0;
                v25 = v32 ? 1 : (uint32_t)v25;
                v26 = v32 ? v27 : v26;
            continue_b33:
                v24 = v24 + 24;
                v27 = v27 + 1;
            } while (v24 != 1548);
        } else {
            v25 = 1;
            if (v21 != 0) {
                if (v21 == -1 || v21 > v20) {
                    v25 = 0;
                    v28 = 1;
                    v29 = *(uint64_u *)g_147c2d9a8 == *(uint64_u *)local_b8;
                } else {
                    *(uint32_u *)g_147c2d9b4 = 0;
                    *(uint64_u *)g_147c2d9a8 = 0;
                    v28 = 0;
                    v29 = 0;
                }
            } else {
                v28 = v21;
                v29 = v21;
            }
            v22 = *(uint64_u *)local_b8;
            v33 = 36;
            v26 = 0;
            v34 = 1;
            do {
                v35 = v33 + (uint64_t)g_147c2d9a8;
                v36 = *(uint32_u *)v35;
                if (v36 != 0) {
                    if (v36 == -1 || v36 > v20) {
                        v28 = v28 + 1;
                        v29 = v29 + (*(uint64_u *)(g_147c2d99c + v33) == v22);
                        goto continue_b17;
                    }
                    *(uint32_u *)v35 = 0;
                    *(uint64_u *)(g_147c2d99c + v33) = 0;
                }
                v37 = (v25 & 1) == 0;
                v25 = v37 ? 1 : (uint32_t)v25;
                v26 = v37 ? v34 : v26;
            continue_b17:
                v33 = v33 + 24;
                v34 = v34 + 1;
            } while (v33 != 1548);
        }
        if ((v25 & 1) == 0 || *(uint32_u *)&local_b8[8] <= v29 || *(uint32_u *)&local_b8[12] <= v28) {
            v38 = 0;
        } else {
            v39 = *(uint32_u *)&g_147c2dfa8;
            v40 = v39 + 1 + (v39 == -1);
            *(uint32_u *)&g_147c2dfa8 = v40;
            v41 = (uint64_t)v26 * 24;
            *(uint32_u *)(g_147c2d9b4 + v41) = 0xffffffff;
            *(uint64_u *)(g_147c2d9a8 + v41) = v22;
            v42 = (v40 << 22) | v26;
            *(uint32_u *)(g_147c2d9b0 + v41) = v42;
            v38 = v42;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e00)));
        v43 = v38 & 0x3fffff;
        if (v43 > 63) {
            v44 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
            return v44;
        }
        v45 = (uint64_t)v43 * 24;
        v46 = v45 + (uint64_t)g_147c2d9a8;
        v47 = v45 + (uint64_t)g_147c2d9b4;
        v48 = *(uint32_u *)v47;
        if (v48 != -1) {
            if (v48 == 0) {
                v44 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
                return v44;
            }
            if (v48 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v47 = 0;
                *(uint64_u *)v46 = 0;
                v44 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
                return v44;
            }
        }
        v49 = v45 + (uint64_t)g_147c2d9b0;
        v50 = *(uint32_u *)v49;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
        if (v50 != v38) {
            return 0;
        }
        v44 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
        if (v38 == 0 || *(uint32_u *)v49 != v38) {
            return v44;
        }
        v51 = f32_to_i64_trunc(v1 * 1000.0f);
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e00)));
        v52 = v51 + *(uint32_u *)&g_14abbef40;
        *(uint32_u *)v47 = v52;
        v44 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e00)));
        return v44;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

struct s_141894590_0 *sub_141894590(struct s_141894590_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2;
    float v3, v4, v5, v7;
    uint128_t v6, v8;

    v1 = a6;
    v2 = a8;
    v3 = a3 - as_f32(a5);
    a1->f0x8_32 = a7;
    a1->f0xc_32 = v2;
    v4 = as_f32((uint32_t)as_u128(atan2f(a4 - a2, v3)));
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    a1->f0x0_64 = ((uint64_t)v1 << 32) | (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32))) * 0.63661975f);
    return a1;
}
