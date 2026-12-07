#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512eb10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_141180bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_14512f130.h"

void sub_14512eb10(void)
{
    void *v1, *v3, *v5, *v8, *v14, *v27, *v29, *v32;
    uint32_t v2, v9, v10, v11, v12, v13, v15, v19, v21, v22, v25, v26, v33, v34, v35, v36, v38;
    uint64_t v4, v6, v7, v17, v18, v20, v24, v28, v30, v31, v37;
    uint8_t v16;
    uint128_t v23;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)sub_14512f130();
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v2 = *(uint32_u *)&g_14ab4e880 + 31;
            if (__builtin_expect(!!(v2 < 32), 1)) {
                return;
            }
            v3 = *(ptr_u *)&g_14ab551a0;
            v4 = v2 >> 5;
            v5 = *(ptr_u *)&g_14ab4e868;
            v6 = 0;
            for (;;) {
                v7 = v6 << 2;
                v8 = v3 + v7;
                v9 = ctz32(~*(uint32_u *)v8 & *(uint32_u *)(v5 + v7));
                if (v9 > 31) goto continue_b14;
                v10 = v9;
                do {
                    v11 = *(uint32_u *)v8;
                    v12 = v10 & 0x1f;
                    *(uint32_u *)v8 = v11 | shl32(1, v12);
                    if (lshr32(v11, v12) & 1) goto continue_b13;
                    v13 = v10 | ((uint32_t)v6 << 5);
                    v14 = (void *)(*(uint64_u *)&g_14ab4e860 + (uint64_t)v13 * 112);
                    if (*(uint32_u *)(v14 + 96) == 0) {
                        v15 = *(uint32_u *)&g_14ab4e880 <= v13 ? 0xffffffff : v13;
                        v16 = (uint8_t)v15 & 0x1f;
                        v17 = v15 >> 5 << 2;
                        v18 = *(uint64_u *)&g_14ab4e868 + v17;
                        v19 = atomic_and32(v18, rol32(0xfffffffe, v16));
                        v20 = *(uint64_u *)&g_14ab4e870 + v17;
                        v21 = atomic_or32(v20, shl32(1, v16));
                    } else {
                        if ((*(uint8_t *)(v14 + 104) & 1) != 0) {
                            sub_14512eda0(v14);
                            sub_140004b40(&g_149187c80);
                            v22 = *(uint32_u *)&g_149187ca4;
                            if (__builtin_expect(!!(v22 != *(uint32_u *)&g_149187ca0), 0)) {
                                v23 = *(uint128_t *)(v14 + 32);
                                *(uint32_u *)&g_149187ca4 = v22 + 1;
                                v24 = (uint64_t)v22 << 5;
                                *(uint128_t *)(g_149187cb0 + v24) = v23;
                                *(uint32_u *)(g_149187cc0 + v24) = (uint32_t)(v_fmul32x4(v23, v23) >> 96);
                                *(uint32_u *)(g_149187cc4 + v24) = 0xffffffff;
                            }
                            sub_144d9dab0(&g_149187c80);
                        }
                        local_58 = *(uint128_t *)(v14 + 32);
                        if (__builtin_expect(!!((uint8_t)sub_14512ede0(&local_58, v1) != 0), 0)) {
                            sub_14512eff0(*(uint64_u *)(v14 + 80), v1);
                        }
                    }
                continue_b13:
                    v5 = *(ptr_u *)&g_14ab4e868;
                    v25 = ctz32(~*(uint32_u *)v8 & *(uint32_u *)(v5 + v7));
                    v10 = v25;
                } while (v10 < 32);
            continue_b14:
                v6 = v6 + 1;
                if (v6 == v4) {
                    return;
                }
            }
        }
    }
    v26 = *(uint32_u *)&g_14ab4e880 + 31;
    if (v26 < 32) {
        return;
    }
    v27 = *(ptr_u *)&g_14ab551a0;
    v29 = *(ptr_u *)&g_14ab4e868;
    v28 = v26 >> 5;
    v30 = 0;
    do {
        v31 = v30 << 2;
        v32 = v27 + v31;
        v33 = ctz32(~*(uint32_u *)v32 & *(uint32_u *)(v29 + v31));
        if (v33 >= 32) goto continue_b21;
        v34 = v33;
        for (;;) {
            v35 = *(uint32_u *)v32;
            v36 = v34 & 0x1f;
            *(uint32_u *)v32 = v35 | shl32(1, v36);
            if (!(lshr32(v35, v36) & 1)) {
                v37 = *(uint64_u *)&g_14ab4e860 + (uint64_t)(v34 | ((uint32_t)v30 << 5)) * 112;
                local_68 = *(uint128_t *)(v37 + 32);
                if ((uint8_t)sub_14512ede0(&local_68, v1) != 0) {
                    sub_14512eff0(*(uint64_u *)(v37 + 80), v1);
                }
            }
            v29 = *(ptr_u *)&g_14ab4e868;
            v38 = ctz32(~*(uint32_u *)v32 & *(uint32_u *)(v29 + v31));
            if (v38 > 31) break;
            v34 = v38;
        }
    continue_b21:
        v30 = v30 + 1;
    } while (v30 != v28);
    return;
}

void sub_14512eda0(struct s_14512eda0_0 *a1)
{
    struct s_14512eda0_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_14512eda0_32 *)a1->f0x50_64;
    v2 = a1->f0x68_8 & 0xfe;
    a1->f0x68_8 = v2;
    if (v1 == NULL) {
        sub_14512ee70(a1); return;
    }
    v3 = v2;
    do {
        v4 = v3 | (*(uint8_t *)(v1->f0x0_64 + 272) & 1);
        a1->f0x68_8 = v4;
        v1 = (struct s_14512eda0_32 *)v1->f0x8_64;
        v3 = v4;
    } while (v1 != NULL);
    sub_14512ee70(a1); return;
}

int8_t sub_14512ede0(struct s_14512ede0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x8_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a1->f0x4_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = a1->f0x0_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    return ((v_fcmp_ugt32x4(v8, v_fmuladd32x4(v7, *(uint128_u *)(a2 + 1536), v_fmuladd32x4(v5, *(uint128_u *)(a2 + 1552), v_fmuladd32x4(v3, *(uint128_t *)(a2 + 1568), *(uint128_u *)(a2 + 1584))))) | v_fcmp_ugt32x4(v8, v_fmuladd32x4(v7, *(uint128_u *)(a2 + 1472), v_fmuladd32x4(v5, *(uint128_u *)(a2 + 1488), v_fmuladd32x4(v3, *(uint128_t *)(a2 + 1504), *(uint128_u *)(a2 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_14512ee70(struct s_14512ee70_0 *a1)
{
    struct s_14512ee70_32 *v1, *v7, *v9;
    uint128_t v2, v3, v4, v5, v6, v8, v10, v11, v12, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v30;
    struct s_14512ee70_33 *v13, *v14;
    bool v21;
    void *v29;

    v1 = (struct s_14512ee70_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint128_t)as_u32((float)(int32_t)a1->f0x60_32);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = rcpps(v3);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4, v_fneg32x4(v4)), u128(0x8000000080000000, 0x8000000080000000));
        v6 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
    } else {
        v7 = v1;
        v8 = 0;
        do {
            v9 = (struct s_14512ee70_32 *)v7->f0x8_64;
            v8 = v_fadd32x4(v8, *(uint128_u *)(v7->f0x0_64 + 208));
            v7 = v9;
        } while (v7 != NULL);
        v10 = (uint128_t)as_u32((float)(int32_t)a1->f0x60_32);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = rcpps(v11);
        v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v8);
        v6 = u128(0x3a83126f3a83126f, 0x3a83126f3a83126f);
        v13 = NULL;
        do {
            v14 = (struct s_14512ee70_33 *)v1->f0x0_64;
            v15 = *(uint128_t *)((void *)v14 + 208);
            v16 = v_fsub32x4(v15, v5);
            v17 = v_fmul32x4(v15, v15);
            v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 3, 3, 7, 7));
            v21 = (v_fcmp_uge32x4(v6, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (__builtin_expect(!!(v21), 0)) {
                v6 = v20;
            }
            v1 = (struct s_14512ee70_32 *)v1->f0x8_64;
            v13 = v21 ? v14 : v13;
        } while (v1 != NULL);
        if (v13 != NULL) {
            v22 = v_fsub32x4(*(uint128_t *)((void *)v13 + 208), v5);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v13->f0xdc_32;
            v6 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        }
    }
    v28 = v_shuffle32x4(v5, v6, 0, 1, 2, 7);
    v29 = (void *)a1 + 32;
    v30 = v_fcmp_une32x4(v28, *(uint128_u *)v29);
    *(uint128_t *)v29 = v28;
    if ((v30 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_140a88eb0(a1); return;
    }
    return;
}

void sub_14512eff0(struct s_14512eff0_0 *a1, void *a2)
{
    struct s_14512eff0_32 *v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5;
    uint128_t v7, v8, v9, v10, v11, v12;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (struct s_14512eff0_32 *)a1->f0x0_64;
        v2 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
        if (*(uint32_u *)&g_14ab4e8c0 <= v2) {
            v3 = 0xffff;
        } else {
            v3 = (uint16_t)v2;
        }
        v4 = v3 & 0x1f;
        v5 = *(uint64_u *)&g_14ab50a10 + ((uint64_t)(v3 >> 5) << 2);
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 | shl32(1, v4);
        if (lshr32(v6, v4) & 1) goto continue_b5;
        if (!(v1->f0xdc_f32 > 0.0f)) goto continue_b5;
        v7 = *(uint128_t *)((void *)v1 + 208);
        v8 = (uint32_t)v7;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v11 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        v12 = v_shuffle32x4(v7, v7, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        if (((v_fcmp_ugt32x4(v12, v_fmuladd32x4(v9, *(uint128_u *)(a2 + 1536), v_fmuladd32x4(v10, *(uint128_u *)(a2 + 1552), v_fmuladd32x4(v11, *(uint128_t *)(a2 + 1568), *(uint128_u *)(a2 + 1584))))) | v_fcmp_ugt32x4(v12, v_fmuladd32x4(v9, *(uint128_u *)(a2 + 1472), v_fmuladd32x4(v10, *(uint128_u *)(a2 + 1488), v_fmuladd32x4(v11, *(uint128_t *)(a2 + 1504), *(uint128_u *)(a2 + 1520)))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_14026bb10(v1);
        }
    continue_b5:
        a1 = (struct s_14512eff0_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return;
}
