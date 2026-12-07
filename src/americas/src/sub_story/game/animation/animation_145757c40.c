#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145757c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/audio/audio_140c5cb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413cfe90.h"

void sub_145757c40(struct s_145757c40_0 *a1, struct class_1462f97e8 *a2)
{
    uint32_t v1, v2, v6, v7;
    void *v3, *v5;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1413d3370)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
    }
    v3 = (void *)a1->f0x10_64;
    v4 = a1->f0xc_32;
    if (v3 != NULL) {
        v5 = v3 + v4 * 160;
        *(ptr_u *)v5 = (void *)&g_1462f97e8;
        memcpy(v5 + 16, (void *)a2 + 16, 133);
        v4 = a1->f0xc_32;
    }
    v6 = a1->f0x0_32;
    v7 = (uint32_t)v4 + 1;
    a1->f0xc_32 = v7 - (v7 >= v6 ? v6 : 0);
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

int32_t sub_145757cd0(struct s_145757cd0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v3, v5, v6, v7, v9, v10, v15, v16, v18, v21, v22, v24, v26, v27, v29, v31, v52, v53;
    uint64_t v2, v4, v11, v12, v13, v14, v30;
    void *v8, *v25, *v32, *v33, *v34, *v35;
    uint128_t v17, v19, v20, v28, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50;
    struct s_145757cd0_32 *v23;
    bool v49;
    struct s_145757c40_0 *v51;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[20];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x60_32;
        v4 = -v1;
        v5 = a1->f0x64_32 / v1;
        local_160 = (uint64_t)&a1->f0x60_32;
        v6 = v5 - 2;
        v7 = v5 - 3;
        v8 = (void *)a1->f0x70_64;
        v9 = a1->f0x68_32;
        local_16c = v6;
        v10 = v5 - 1;
        local_168 = v7;
        v11 = v6 * v1;
        local_170 = v10;
        v12 = v10 * v1;
        local_178 = v7 * v1;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v13 = 0;
        v14 = 1;
        for (;;) {
            local_164 = v2;
            if (v5 < 3) goto continue_b4;
            v15 = (uint32_t)(v13 + local_178) + v9;
            v16 = (uint32_t)(v13 + v11) + v9;
            v2 = (uint64_t)(v15 - (v15 < v3 ? 0 : v3)) * 160;
            v17 = *(uint128_t *)(v8 + (uint64_t)(v16 - (v16 < v3 ? 0 : v3)) * 160 + 16);
            v18 = (uint32_t)(v13 + v12) + v9;
            v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, *(uint128_u *)(v8 + (uint64_t)(v18 - (v18 < v3 ? 0 : v3)) * 160 + 16)), v_fsub32x4(v17, *(uint128_u *)(v8 + v2 + 16))), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > 0.95f)) goto continue_b4;
            local_178 = (uint64_t)a1;
            v21 = v1;
            v22 = 0;
            do {
                v23 = (struct s_145757cd0_32 *)local_178;
                v24 = v23->f0x60_32;
                v25 = (void *)v23->f0x70_64;
                v26 = v23->f0x68_32 + v22;
                v27 = v21 * local_168 + v26;
                v28 = *(uint128_t *)(v25 + (uint64_t)(v27 - (v27 < v24 ? 0 : v24)) * 160 + 16);
                v29 = v21 * local_16c + v26;
                v30 = v29 - (v29 < v24 ? 0 : v24);
                v31 = v21 * local_170 + v26;
                local_158 = (uint64_t)&g_1462f97e8;
                v32 = v25 + (uint64_t)(v31 - (v31 < v24 ? 0 : v24)) * 160;
                v33 = v32 + 16;
                memcpy(local_148, v33, 133);
                *(uint32_u *)&local_148[16] = *(uint32_u *)&local_148[16] + 1;
                v34 = v25 + v30 * 160 + 16;
                memcpy(v33, v34, 133);
                v35 = v32 + 32;
                *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                v36 = *(uint128_t *)local_148;
                v37 = *(uint128_t *)v33;
                v38 = v_fsub32x4(v36, v37);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
                v44 = v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v43, v43, 1, 2, 4, 7))));
                v45 = v_fadd32x4(v44, v37);
                v46 = v_fsub32x4(*(uint128_t *)v34, v44);
                v47 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v46, v45), v_fsub32x4(v28, v36)), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) > 0.0f;
                if (v49) {
                    v50 = v46;
                } else {
                    v50 = v45;
                }
                *(uint128_t *)v34 = v50;
                if (!v49) {
                    v45 = v46;
                }
                v51 = (struct s_145757c40_0 *)local_160;
                *(uint128_t *)v33 = v45;
                sub_145757c40(v51, &local_158);
                v52 = v22 + 1;
                v53 = *(uint32_u *)(local_178 + 20);
                v21 = v53;
                v22 = v52;
            } while (v22 < v21);
            v2 = local_164;
            break;
        continue_b4:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v14 < v1);
            if ((uint32_t)(v4 + v14 + 1) != 1) {
                v13 = (uint32_t)v13 + 1;
                v14 = (uint32_t)v14 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
