#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_144da5740(struct s_144da5740_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v11, v14, v15, v24, v32, v34, v49, v50;
    struct s_144da5740_32 *v7;
    uint16_t v8;
    struct s_144da5a80_2 *v9;
    void *v10, *v13, *v16;
    int32_t v12, v33;
    v256_t v17, v18, v25, v26;
    uint128_t v19, v20, v21, v22, v27, v28, v29, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48;
    uint16_t v23;
    uint64_t local_140;
    uint8_t local_138[96];
    uint8_t local_d8[48];

    v1 = a1->f0x14_32;
    *(ptr_u *)&local_138[56] = a3;
    *(uint64_u *)&local_138[80] = a2;
    *(uint64_u *)&local_138[48] = v1;
    if (v1 == 0) {
        sfence();
        return;
    }
    v2 = a1->f0x1d8_32;
    v3 = a1->f0x0_64;
    *(uint64_u *)&local_138[72] = v3;
    *(uint64_u *)&local_138[64] = v3 + v2 * 48 + 48;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        local_140 = v4;
        v7 = *(ptr_u *)((void *)a1 + (v4 << 3) + 24);
        v8 = v7->f0x6c_16;
        if (v8 == 0) goto continue_b2;
        v5 = (int32_t)v5;
        v9 = (struct s_144da5a80_2 *)(*(uint64_u *)&local_138[56] + v5 * 12);
        v10 = (void *)v7->f0x28_64;
        v11 = v8;
        do {
            v12 = a1->f0x1d8_32;
            v13 = (void *)a1->f0x0_64;
            v14 = (int64_t)v12 * 96 + (uint64_t)v13;
            if (*(uint16_u *)(v14 + (v5 << 1) + 48) == 0xffff) goto continue_b7;
            *(uint64_u *)&local_138[88] = v6;
            sub_144da5a80(local_d8, *(uint64_u *)&local_138[80], v9, v10);
            v15 = sub_144da5a50(a1, (uint32_t)v5);
            if ((uint32_t)v15 == -1) {
                v16 = v13 + (uint64_t)(uint32_t)v12 * 48;
                v17 = *(v256_u *)v16;
                v18 = *(v256_u *)(v16 + 16);
                v19 = trunc128_256(v18);
                v20 = extract128_256(v18, 128);
                v21 = trunc128_256(v17);
                v22 = extract128_256(v17, 128);
            } else {
                v23 = *(uint16_u *)(v14 + ((int64_t)(int32_t)v15 << 1) + 48);
                if (v23 == -1) {
                    sub_144da5ae0(a1, local_138, (uint32_t)v15);
                    goto L_144da5830;
                }
                v24 = (int64_t)v23 * 48 + ((uint64_t)v13 + (uint64_t)(uint32_t)v12 * 48);
                v25 = *(v256_u *)(v24 + 48);
                v26 = *(v256_u *)(v24 + 64);
                v19 = trunc128_256(v26);
                v20 = extract128_256(v26, 128);
                v21 = trunc128_256(v25);
                v22 = extract128_256(v25, 128);
            }
            *(v256_u *)&local_138[16] = concat256_128(v20, v19);
            *(v256_u *)local_138 = concat256_128(v22, v21);
        L_144da5830:
            v27 = *(uint128_t *)&local_d8[16];
            v28 = *(uint128_t *)&local_d8[32];
            v29 = *(uint128_t *)&local_138[32];
            v30 = *(uint128_t *)local_138;
            v31 = *(uint128_t *)local_d8;
            v32 = *(uint64_u *)&local_138[72];
            v33 = *(uint64_u *)&local_138[88];
            v34 = ((int64_t)v33 << 4) + ((int64_t)v33 << 5);
            v35 = v_fmul32x4(v27, v29);
            v36 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v37 = v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7));
            v38 = v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v36));
            v39 = v_fadd32x4(v38, v38);
            v40 = *(uint32_u *)&local_138[4];
            v41 = *(uint32_u *)&local_138[12];
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = *(uint32_u *)&local_138[8];
            v44 = *(uint32_u *)local_138;
            v45 = v_fadd32x4(v_fmuladd32x4(v42, v39, v_fadd32x4(v35, *(uint128_u *)&local_138[16])), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
            v46 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v47 = v_shuffle32x4(v46, v31, 0, 5, 2, 7);
            v48 = v_shuffle32x4(v46, v31, 4, 1, 2, 7);
            v49 = *(uint64_u *)&local_138[64] + v34;
            *(uint128_t *)v49 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle64x2(v31, v46, 1, 2), v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_fmul32x4(v31, v42))));
            *(uint128_t *)(v49 + 16) = v45;
            *(uint128_t *)(v49 + 32) = v_fmul32x4(v29, v28);
            v50 = v32 + v34;
            *(uint128_t *)v50 = v31;
            *(uint128_t *)(v50 + 16) = v27;
            *(uint128_t *)(v50 + 32) = v28;
            v6 = (uint32_t)(v33 + 1);
        continue_b7:
            v5 = v5 + 1;
            v9 = (void *)v9 + 12;
            v10 = v10 + 80;
            v11 = v11 - 1;
        } while (v11 != 0);
    continue_b2:
        v4 = local_140 + 1;
    } while (v4 != *(uint64_u *)&local_138[48]);
    sfence();
    return;
}

int32_t sub_144da5a50(struct s_144da5a50_0 *a1, int32_t a2)
{
    uint32_t v1;
    bool v2;

    v1 = a1->f0x1d0_32;
    v2 = v1 <= a2;
    return (int32_t)*(int16_u *)(*(uint64_u *)(v2 ? (uint64_t)a1 + 408 : a1->f0x18_64 + 64) + ((int64_t)(a2 - (v2 ? v1 : 0)) << 1));
}

void sub_144da5a80(void *a1, void *a2, struct s_144da5a80_2 *a3, void *a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_eq32x4(xmm3, xmm3);
    v2 = *(uint128_t *)(a2 + ((uint64_t)((uint32_t)a3->f0x2_16 & 0x7fff) << 2));
    v3 = *(uint128_t *)(a2 + ((uint64_t)((uint32_t)a3->f0x0_16 & 0x7fff) << 2));
    v4 = *(uint128_t *)(a2 + ((uint64_t)((uint32_t)a3->f0x4_16 & 0x7fff) << 2));
    v5 = v_select32x4(v_eq32x4(v3, v1), *(uint128_u *)(a4 + 16), v3);
    v6 = v_select32x4(v_eq32x4(v4, v1), *(uint128_u *)(a4 + 32), v4);
    *(uint128_t *)a1 = v_select32x4(v_eq32x4(v2, v1), *(uint128_u *)a4, v2);
    *(uint128_t *)(a1 + 16) = v5;
    *(uint128_t *)(a1 + 32) = v6;
    return;
}
