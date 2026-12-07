#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143439ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_143439ea0(struct s_143439ea0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v9, v10, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v31,
        v32, v33, v37, v38, v39, v40;
    uint64_t v3, v4, v5, v8, v15, v16, v28, v30, v34, v35, v36, v41;
    void *v7;
    bool v12, v14;
    uint8_t v13;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[24];

    sub_140004b40(&g_148764da8);
    v1 = a1->f0xb10_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_148763090;
        v5 = v3 + (uint64_t)g_14876309c;
        v6 = *(uint32_u *)v5;
        if (v6 != -1) {
            if (v6 == 0) goto L_b7;
            if (v6 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v5 = 0;
                *(uint64_u *)v4 = 0;
                goto L_b7;
            }
        }
        if (*(uint32_u *)(g_148763098 + v3) == v1) {
            sub_144d9dab0(&g_148764da8);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
L_b7:
    a1->f0xb10_32 = 0;
    sub_144d9dab0(&g_148764da8);
    v7 = (void *)a1 + 848;
    local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_14343a430(local_68, local_48, v7, a2, a3);
    v8 = sub_140004b40(&g_148764da8);
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = *(uint32_u *)g_14876309c;
    if (v9 == 0) {
        v11 = *(uint32_u *)&g_1487630b4;
        v12 = v10 == 0;
        v13 = v12;
        v14 = v10 != 0;
        v15 = (*(uint64_u *)g_148763090 == *(uint64_u *)local_68) & v14;
        if (v11 == -1) {
            v16 = 2 - (uint32_t)v12;
            v17 = 0;
            v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
        } else {
            if (v11 != 0) {
                if (v11 > v9) {
                    v16 = 2 - (uint32_t)v12;
                    v17 = 0;
                    v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
                    goto L_b27;
                }
                *(uint32_u *)&g_1487630b4 = 0;
                *(uint64_u *)&g_1487630a8 = 0;
            }
            v13 = 1;
            v17 = v14;
            v16 = v14;
        }
    } else {
        if (v10 == -1) {
            v13 = 0;
            v16 = 1;
            v15 = *(uint64_u *)g_148763090 == *(uint64_u *)local_68;
        } else {
            v13 = 1;
            if (v10 != 0) {
                if (v10 <= v9) {
                    *(uint32_u *)g_14876309c = 0;
                    *(uint64_u *)g_148763090 = 0;
                    v16 = 0;
                    v15 = 0;
                } else {
                    v13 = 0;
                    v16 = 1;
                    v15 = *(uint64_u *)g_148763090 == *(uint64_u *)local_68;
                }
            } else {
                v16 = v10;
                v15 = v10;
            }
        }
        v18 = *(uint32_u *)&g_1487630b4;
        if (v18 == -1) {
            v16 = (uint32_t)v16 + 1;
            v17 = 0;
            v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
        } else {
            if (v18 != 0) {
                if (v18 > v9) {
                    v16 = (uint32_t)v16 + 1;
                    v17 = 0;
                    v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630a8 == *(uint64_u *)local_68);
                    goto L_b27;
                }
                *(uint32_u *)&g_1487630b4 = 0;
                *(uint64_u *)&g_1487630a8 = 0;
            }
            v17 = v13 ^ 1;
            v13 = v13 != 0 ? (uint32_t)v13 : 1;
        }
    }
L_b27:
    v19 = *(uint32_u *)&g_1487630cc;
    if (v19 == -1) {
        v16 = (uint32_t)v16 + 1;
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630c0 == *(uint64_u *)local_68);
    } else {
        if (v19 != 0) {
            if (v19 > v9) {
                v16 = (uint32_t)v16 + 1;
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630c0 == *(uint64_u *)local_68);
                goto L_b33;
            }
            *(uint32_u *)&g_1487630cc = 0;
            *(uint64_u *)&g_1487630c0 = 0;
        }
        v17 = v13 == 0 ? 2 : v17;
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
L_b33:
    v20 = *(uint32_u *)&g_1487630e4;
    if (v20 == -1) {
        v16 = (uint32_t)v16 + 1;
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630d8 == *(uint64_u *)local_68);
    } else {
        if (v20 != 0) {
            if (v20 > v9) {
                v16 = (uint32_t)v16 + 1;
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630d8 == *(uint64_u *)local_68);
                goto L_b39;
            }
            *(uint32_u *)&g_1487630e4 = 0;
            *(uint64_u *)&g_1487630d8 = 0;
        }
        v17 = v13 == 0 ? 3 : v17;
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
L_b39:
    v21 = *(uint32_u *)&g_1487630fc;
    if (v21 == -1) {
        v16 = (uint32_t)v16 + 1;
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630f0 == *(uint64_u *)local_68);
    } else {
        if (v21 != 0) {
            if (v21 > v9) {
                v16 = (uint32_t)v16 + 1;
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_1487630f0 == *(uint64_u *)local_68);
                goto L_b45;
            }
            *(uint32_u *)&g_1487630fc = 0;
            *(uint64_u *)&g_1487630f0 = 0;
        }
        v17 = v13 == 0 ? 4 : v17;
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
L_b45:
    v22 = *(uint32_u *)&g_148763114;
    if (v22 == -1) {
        v16 = (uint32_t)v16 + 1;
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763108 == *(uint64_u *)local_68);
    } else {
        if (v22 != 0) {
            if (v22 > v9) {
                v16 = (uint32_t)v16 + 1;
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763108 == *(uint64_u *)local_68);
                goto L_b51;
            }
            *(uint32_u *)&g_148763114 = 0;
            *(uint64_u *)&g_148763108 = 0;
        }
        v17 = v13 == 0 ? 5 : v17;
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
L_b51:
    v23 = *(uint32_u *)&g_14876312c;
    if (v23 == -1) {
        v16 = (uint32_t)v16 + 1;
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763120 == *(uint64_u *)local_68);
    } else {
        if (v23 != 0) {
            if (v23 > v9) {
                v16 = (uint32_t)v16 + 1;
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763120 == *(uint64_u *)local_68);
                goto L_b57;
            }
            *(uint32_u *)&g_14876312c = 0;
            *(uint64_u *)&g_148763120 = 0;
        }
        v17 = v13 == 0 ? 6 : v17;
        v13 = v13 != 0 ? (uint32_t)v13 : 1;
    }
L_b57:
    v24 = *(uint32_u *)&g_148763144;
    if (v24 == -1) {
        v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763138 == *(uint64_u *)local_68);
        v16 = (uint32_t)v16 + 1;
    } else {
        if (v24 != 0) {
            if (v24 > v9) {
                v15 = (uint32_t)v15 + (*(uint64_u *)&g_148763138 == *(uint64_u *)local_68);
                v16 = (uint32_t)v16 + 1;
                goto L_b63;
            }
            *(uint32_u *)&g_148763144 = 0;
            *(uint64_u *)&g_148763138 = 0;
        }
        if (v13 == 0) {
            v25 = 7;
            goto L_b64;
        }
    }
L_b63:
    if ((v13 & 1) == 0) {
        v26 = 0;
        goto L_b67;
    }
    v25 = v17;
L_b64:
    if ((uint8_t)sub_1403e75c0(*(uint32_u *)&local_68[8], *(uint32_u *)&local_68[12], v15, v16) == 0) {
        v26 = 0;
    } else {
        v27 = *(uint32_u *)&g_148763150;
        v28 = *(uint64_u *)local_68;
        v29 = v27 + 1 + (v27 == -1);
        *(uint32_u *)&g_148763150 = v29;
        v30 = (uint64_t)v25 * 24;
        *(uint32_u *)(g_14876309c + v30) = 0xffffffff;
        *(uint64_u *)(g_148763090 + v30) = v28;
        v31 = (v29 << 22) | v25;
        *(uint32_u *)(g_148763098 + v30) = v31;
        v26 = v31;
    }
L_b67:
    sub_144d9dab0(&g_148764da8);
    a1->f0xb10_32 = v26;
    sub_140004b40(&g_148764da8);
    v32 = a1->f0xb10_32;
    v33 = v32 & 0x3fffff;
    if (v33 <= 7) {
        v34 = (uint64_t)v33 * 24;
        v35 = v34 + (uint64_t)g_148763090;
        v36 = v34 + (uint64_t)g_14876309c;
        v37 = *(uint32_u *)v36;
        if (v37 != -1) {
            if (v37 == 0) goto L_b77;
            if (v37 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v35 = 0;
                goto L_b77;
            }
        }
        if (*(uint32_u *)(g_148763098 + v34) == v32) {
            sub_144d9dab0(&g_148764da8);
            v38 = a1->f0xb10_32;
            v39 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v40 = v38 & 0x3fffff;
            if (v40 > 7 || v38 == 0) {
                return v39;
            }
            v41 = (uint64_t)v40 * 24;
            if (*(uint32_u *)(g_148763098 + v41) != v38) {
                return v39;
            }
            sub_140004b40(&g_148764da8);
            *(uint32_u *)(g_14876309c + v41) = *(uint32_u *)&g_14abbef40 + 5000;
            sub_144d9dab0(&g_148764da8);
            return v39;
        }
    }
L_b77:
    a1->f0xb10_32 = 0;
    sub_144d9dab0(&g_148764da8);
    return 0;
}

struct s_14343a430_0 *sub_14343a430(struct s_14343a430_0 *a1, struct s_14343a430_1 *a2, struct s_14343a430_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v8, v9, v10;
    uint64_t v7;

    v1 = a5;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    v2 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32))) * 0.63661975f);
    a1->f0x0_64 = v7;
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 400.0f) {
        a1->f0x0_64 = v7 | 0x20;
    }
    return a1;
}
