#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140657470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_140657470(struct s_140657470_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7;
    struct s_140657470_32 *v2;
    int32_t v3;
    void *v8, *v56;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55;
    uint32_t v36;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 16);
    local_48 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = (struct s_140657470_32 *)a1->f0x8_64;
    v3 = v2->f0x4000_32;
    v4 = v_fsub32x4(local_38, v1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(v3 == 1024), 0)) {
        if (a1->f0x54_f32 > as_f32((uint32_t)v7)) {
            v8 = (void *)v2 + ((uint64_t)a1->f0x50_32 << 4);
            *(uint32_u *)(v8 + 8) = v7;
            *(ptr_u *)v8 = a2;
            v9 = v2->f0x18_f32;
            v10 = v2->f0x28_f32;
            v11 = f32_max_x86(v2->f0x8_f32, 0.0f);
            v12 = v2->f0x38_f32;
            v13 = f32_max_x86(v9, v11);
            v14 = f32_max_x86(v10, v13);
            v15 = v2->f0x48_f32;
            v16 = f32_max_x86(v12, v14);
            v17 = v2->f0x58_f32;
            v18 = f32_max_x86(v15, v16);
            v19 = v2->f0x68_f32;
            v20 = f32_max_x86(v17, v18);
            v21 = v2->f0x78_f32;
            v22 = f32_max_x86(v19, v20);
            v23 = v2->f0x88_f32;
            v24 = f32_max_x86(v21, v22);
            v25 = v2->f0x98_f32;
            v26 = f32_max_x86(v23, v24);
            v27 = v2->f0xa8_f32;
            v28 = f32_max_x86(v25, v26);
            v29 = v2->f0xb8_f32;
            v30 = f32_max_x86(v27, v28);
            v31 = v2->f0xc8_f32;
            v32 = f32_max_x86(v29, v30);
            v33 = v2->f0xd8_f32;
            v34 = f32_max_x86(v31, v32);
            v35 = v2->f0xe8_f32;
            v36 = !(v31 > v32) ? (!(v29 > v30) ? (!(v27 > v28) ? (!(v25 > v26) ? (!(v23 > v24) ? (!(v21 > v22) ? (!(v19 > v20) ? (!(v17 > v18) ? (!(v15 > v16) ? (!(v12 > v14) ? (!(v10 > v13) ? (uint32_t)(v9 > v11) : 2) : 3) : 4) : 5) : 6) : 7) : 8) : 9) : 10) : 11) : 12;
            v37 = f32_max_x86(v33, v34);
            v38 = v2->f0xf8_f32;
            v39 = f32_max_x86(v35, v37);
            v40 = v2->f0x108_f32;
            v41 = f32_max_x86(v38, v39);
            v42 = v2->f0x118_f32;
            v43 = f32_max_x86(v40, v41);
            v44 = v2->f0x128_f32;
            v45 = f32_max_x86(v42, v43);
            v46 = v2->f0x138_f32;
            v47 = f32_max_x86(v44, v45);
            v48 = v2->f0x148_f32;
            v49 = f32_max_x86(v46, v47);
            v50 = v2->f0x158_f32;
            v51 = f32_max_x86(v48, v49);
            v52 = v2->f0x168_f32;
            v53 = f32_max_x86(v50, v51);
            v54 = v2->f0x178_f32;
            v55 = f32_max_x86(v52, v53);
            a1->f0x54_f32 = f32_max_x86(v54, v55);
            a1->f0x50_32 = !(v54 > v55) ? (!(v52 > v53) ? (!(v50 > v51) ? (!(v48 > v49) ? (!(v46 > v47) ? (!(v44 > v45) ? (!(v42 > v43) ? (!(v40 > v41) ? (!(v38 > v39) ? (!(v35 > v37) ? (!(v33 > v34) ? v36 : 13) : 14) : 15) : 16) : 17) : 18) : 19) : 20) : 21) : 22) : 23;
        }
    } else {
        v2->f0x4000_32 = v3 + 1;
        v56 = (void *)v2 + ((int64_t)v3 << 4);
        *(ptr_u *)v56 = a2;
        *(uint32_u *)(v56 + 8) = v7;
        if (as_f32((uint32_t)v7) > a1->f0x54_f32) {
            a1->f0x54_32 = v7;
            a1->f0x50_32 = v3;
        }
    }
    return;
}
