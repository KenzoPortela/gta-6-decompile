#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a7710.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"
#include "americas/src/sub_story/game/task/ai_1452585d0.h"
#include "americas/src/sub_story/game/audio/audio_145498b70.h"

void sub_1411a7710(struct s_1411a7720_0 *a1, struct s_1411a7720_1 *a2, uint64_t a3)
{
    sub_1411a7720(a1, a2, a3); return;
}

void sub_1411a7720(struct s_1411a7720_0 *a1, struct s_1411a7720_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v10;
    uint8_t local_b8[140];

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        if (v1 > 4) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = *(uint128_t *)a1;
            v3 = *(uint128_t *)((void *)a1 + 16);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            v4 = v_fsub32x4(v2, v3);
            v5 = v_fadd32x4(v3, v2);
            *(uint128_t *)&local_b8[16] = v4;
            *(uint128_t *)&local_b8[32] = v5;
            v6 = *(uint128_t *)((void *)a2 + 32);
            v7 = *(uint128_t *)((void *)a2 + 48);
            v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v5, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v4, v6), v7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
            v10 = (uint64_t)local_b8;
            break;
        case 1:
            v11 = *(uint128_t *)a1;
            v12 = *(uint128_t *)((void *)a1 + 16);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            *(uint128_t *)&local_b8[16] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 64));
            v13 = *(uint128_t *)((void *)a2 + 32);
            *(uint128_t *)&local_b8[32] = v_fmul32x4(v13, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v14 = v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v15 = v_fmuladd32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            v16 = v_fmuladd32x4(v_fneg32x4(v11), u128(0x3f0000003f000000, 0x3f0000003f000000), v14);
            *(uint128_t *)&local_b8[48] = v15;
            *(uint128_t *)&local_b8[96] = v16;
            *(uint128_t *)&local_b8[64] = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[80] = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = *(uint128_t *)((void *)a2 + 48);
            v18 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v19 = v_ftosi_rtz32x4(v_shuffle32x4(v18, v18, 1, 2, 6, 7));
            *(uint64_u *)&local_b8[112] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v11, v12), v13), v17), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v18, 0, 1, 2, 4)));
            *(uint32_u *)&local_b8[120] = v_shuffle16x8(v19, v19, 0, 2, 2, 3, 4, 5, 6, 7);
            ((void (*)(FD_ANYARGS))sub_1452586f0)(a2->f0x50_64, a2->f0x58_32, local_b8, 148);
            return;
        case 2:
            return;
        case 3:
            v20 = *(uint128_t *)a1;
            v21 = v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32), v20);
            *(uint64_u *)local_b8 = a3;
            *(ptr_u *)&local_b8[8] = a2;
            *(uint128_t *)&local_b8[32] = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)((void *)a2 + 64));
            v22 = *(uint128_t *)((void *)a2 + 32);
            v23 = v_fmul32x4(v21, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = v_fmuladd32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
            v25 = v_fmuladd32x4(v_fneg32x4(v20), u128(0x3f0000003f000000, 0x3f0000003f000000), v23);
            *(uint128_t *)&local_b8[48] = v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = *(uint128_t *)((void *)a1 + 48);
            *(uint128_t *)&local_b8[64] = v24;
            *(uint128_t *)&local_b8[112] = v25;
            *(uint128_t *)&local_b8[80] = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[96] = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(uint128_t *)&local_b8[16] = v26;
            v27 = *(uint128_t *)((void *)a2 + 48);
            v28 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v26, v22), v_fmax_x86_32x4(v21, v20)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v29 = v_ftosi_rtz32x4(v_shuffle32x4(v28, v28, 1, 2, 6, 7));
            *(uint64_u *)&local_b8[128] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v_fmin_x86_32x4(v21, v20), v_fadd32x4(v22, v26)), v27), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v28, 0, 1, 2, 4)));
            *(uint32_u *)&local_b8[136] = v_shuffle16x8(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7);
            ((void (*)(FD_ANYARGS))sub_1451e4980)(a2->f0x50_64, a2->f0x58_32, local_b8, 148);
            return;
        case 4:
            v30 = a1->f0x44_32;
            v31 = a1->f0x40_32;
            v32 = *(uint128_t *)((void *)a1 + 48);
            v33 = *(uint128_u *)((void *)a1 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v34 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            *(uint64_u *)local_b8 = a3;
            v35 = a1->f0x48_32;
            *(ptr_u *)&local_b8[8] = a2;
            v36 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34);
            v37 = v_fsub32x4(v32, v36);
            v38 = v_fadd32x4(v36, v32);
            *(uint128_t *)&local_b8[16] = v37;
            *(uint128_t *)&local_b8[32] = v38;
            v39 = *(uint128_t *)((void *)a2 + 32);
            v40 = *(uint128_t *)((void *)a2 + 48);
            v8 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v38, v39), v40), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
            v9 = v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v37, v39), v40), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v8, 0, 1, 2, 4);
            v10 = (uint64_t)local_b8;
            break;
        default:
            __unreachable();
        }
        *(uint64_u *)(v10 + 48) = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v41 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
    } else {
        *(uint64_u *)local_b8 = a3;
        *(ptr_u *)&local_b8[8] = a2;
        v42 = *(uint128_t *)a1;
        v43 = *(uint128_t *)((void *)a1 + 16);
        v44 = v_fadd32x4(v42, v43);
        v45 = v_fsub32x4(v42, v43);
        *(uint128_t *)&local_b8[16] = v45;
        *(uint128_t *)&local_b8[32] = v44;
        v46 = *(uint128_t *)((void *)a2 + 32);
        v47 = *(uint128_t *)((void *)a2 + 48);
        v48 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v44, v46), v47), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
        *(uint64_u *)&local_b8[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v45, v46), v47), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v48, 0, 1, 2, 4)));
        v41 = v_shuffle32x4(v48, v48, 1, 2, 6, 7);
        v10 = (uint64_t)local_b8;
    }
    v49 = v_ftosi_rtz32x4(v41);
    *(uint32_u *)(v10 + 56) = v_shuffle16x8(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_145498b70(a2->f0x50_64, a2->f0x58_32, v10);
    return;
}
