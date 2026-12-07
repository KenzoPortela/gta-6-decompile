#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_141644320.h"
#include "americas/src/sub_story/game/audio/audio_142b96fe0.h"
#include "americas/src/sub_story/game/audio/audio_142b97230.h"
#include "americas/src/sub_story/game/renderer/renderer_1455248a0.h"
#include "americas/src/sub_story/game/audio/audio_1455b46e0.h"

void sub_14007a340(struct s_14007a340_0 *a1, struct s_14007a340_1 *a2, uint32_t a3, struct s_14007a340_3 *a4)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v15, v20, v29, v30, v31, v33;
    void *v2, *v13, *v14;
    uint8_t v3, v22, v37;
    uint32_t v12, v16, v17, v18, v19, v24, v26, v27, v28, v36;
    uint64_t v21, v23, v32, v34, v35;
    struct s_14007a340_32 *v25;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a4->f0xc2_16;
    v2 = (void *)a4 + 200;
    v3 = movemask32x4(v_sext16to32x4((uint64_t)v_eq16x8(v_shuffle16x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0) & 0x800010002000400, 0)));
    a4->f0xca_8 = (v3 & 1) != 0 ? ((v3 & 2) != 0 ? ((v3 & 4) != 0 ? (uint32_t)((uint64_t)((v3 & 8) == 0) * 3) : 0) : 1) : 2;
    v4 = v_fsub32x4(*(uint128_t *)((void *)a4 + 16), *(uint128_u *)a1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = rcpps(v9);
    a4->f0x4c_32 = v9;
    v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
    *(uint128_t *)((void *)a4 + 80) = v11;
    v12 = a1->f0x30_32;
    v13 = (void *)a1 + 32;
    v14 = (void *)a1 + 192;
    v15 = *(uint128_t *)v14;
    v16 = a1->f0xd0_32;
    v17 = a1->f0xe0_32;
    local_b8 = *(uint128_t *)v13;
    local_a8 = v15;
    local_c8 = v11;
    v18 = (uint32_t)sub_141644320(&local_a8, v16, &local_b8, v12, v17, &local_c8, (uint32_t)v9, 0, v2);
    a4->f0x60_32 = v18;
    v19 = (uint32_t)sub_142b96fe0(a1->f0x34_32, a1->f0xd8_8, a2, a4, v18);
    a4->f0x64_32 = v19;
    v20 = *(uint128_t *)v14;
    local_e8 = *(uint128_t *)v13;
    local_d8 = v20;
    local_f8 = v11;
    v21 = sub_141644320(&local_d8, v16, &local_e8, v12, v17, &local_f8, (uint32_t)v9, 1, v2);
    v22 = ((uint8_t)(v21 >> 46) & 4) | ((a4->f0xcb_8 & 0xf9) | ((uint8_t)(v21 >> 39) & 2));
    a4->f0xcb_8 = v22;
    a4->f0x68_32 = (uint32_t)sub_142b96fe0(a1->f0x34_32, a1->f0xd8_8, a2, a4, (uint32_t)v21);
    if (a3 != 1) {
        v23 = __clobbered_rdx;
    } else {
        v24 = a4->f0x48_32;
        v23 = (uint64_t)v24 & 0x1ffff;
        if (v23 != 0x1ffff) {
            v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
            if (v25 != NULL) {
                v26 = *(uint32_u *)(v25->f0x28_64 + (v23 << 2));
                if (((v26 >> 17) & 0x3ff) != v24 >> 22) {
                    v23 = v26;
                } else {
                    v27 = v25->f0x30_32;
                    v28 = v26 & v27;
                    if (v28 == v27 && v25->f0x0_64 != 0 && a4->f0x78_8 == 0 && (*(uint32_u *)&g_149251cd0 & 0xfffffffe) != 2 && (a1->f0xd8_8 & 1) == 0) {
                        v29 = *(uint32_u *)&g_149251cc8;
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = v_fadd32x4(v30, *(uint128_u *)((void *)a4 + 176));
                        v32 = (uint64_t)local_118;
                        v33 = v_fsub32x4(*(uint128_t *)((void *)a4 + 160), v30);
                        v34 = (uint64_t)local_108;
                        v35 = ((uint64_t)v28 & 0xffffffffffffff00) | a2->f0xa_8;
                        goto L_b11;
                    }
                    v23 = v28;
                }
            }
        }
    }
    v31 = *(uint128_t *)((void *)a4 + 176);
    v32 = (uint64_t)local_138;
    v33 = *(uint128_t *)((void *)a4 + 160);
    v34 = (uint64_t)local_128;
    v35 = (v23 & 0xffffffffffffff00) | a2->f0xa_8;
L_b11:
    *(uint128_t *)v32 = v31;
    *(uint128_t *)v34 = v33;
    v36 = (uint32_t)sub_1455b46e0(a1, v35, v34, v32, (uint32_t)v9);
    a4->f0x6c_32 = v36;
    a4->f0x6c_32 = (uint32_t)sub_142b96fe0(a1->f0x34_32, a1->f0xd8_8, a2, a4, v36);
    v37 = (v21 & 0x10100000000) != 0;
    sub_1455248a0(&local_140, a1, a2->f0xf_8, a4, (uint32_t)v9, v19, (v21 >> 56 != 0) & v37);
    a4->f0x70_64 = local_140;
    a4->f0xcb_8 = (v22 & 0x7f) | (uint8_t)(a1->f0xda_8 != 0 ? (uint32_t)(uint8_t)(v37 << 7) : 0);
    if (a2->f0x8_8 != 0 || a2->f0x9_8 != 0 || a2->f0xc_8 == 1) {
        sub_142b97230(a1, a2, a4); return;
    }
    return;
}
