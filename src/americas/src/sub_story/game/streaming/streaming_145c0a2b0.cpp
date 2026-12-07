#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"

int8_t class_1465f71a0::vf1()
{
    uint128_t local_28;
    uint128_t local_18;

    this->f0x14_32 = 0;
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_18 = u128(0x45fa000045fa0000, 0x45fa000045fa0000);
    sub_145c0a300(((char *)((void *)this)) + 1792, &local_18, &local_28);
    return 1;
}

void sub_145c0a300(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = *(uint128_t *)a2;
    v2 = v_fmul32x4(v1, u128(0x38aec33d38aec33d, 0x38aec33d38aec33d));
    v3 = v_fadd32x4(v2, (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_ftosi_rtz32x4(v3);
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(v5, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v1, u128(0x3909421e3909421e, 0x3909421e3909421e))));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v9, v8);
    v12 = v_select32x4(v_sub32x4(0, v10), v9, v8);
    v13 = v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v3, v3)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
    v15 = rcpps(v14);
    v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
    v17 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v16, u128(0x3fb8aa3b3fb8aa3b, 0x3fb8aa3b3fb8aa3b)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v18 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v17));
    v19 = v_fsub32x4(v17, v_sitof32x4(v18));
    v20 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x3f38aa3b3f38aa3b, 0x3f38aa3b3f38aa3b), v16), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v21 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v20));
    v22 = v_fsub32x4(v20, v_sitof32x4(v21));
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016));
    v24 = v_fmul32x4(v_add32x4(v_shl32x4(v21, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v23, v23));
    v25 = rcpps(v24);
    v26 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v18, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0), v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)));
    v27 = v_fadd32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = rcpps(v27);
    v29 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    v30 = v_fmul32x4(v29, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13));
    v31 = v_fmul32x4(v30, u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a1 = v31;
    *(uint128_t *)(((char *)(a1)) + 16) = v30;
    *(uint128_t *)(((char *)(a1)) + 32) = v31;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmul32x4(v_fmul32x4(v13, u128(0xc0000000c0000000, 0xc0000000c0000000)), v29);
    *(uint128_t *)(((char *)(a1)) + 64) = v_fmul32x4(v29, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26));
    return;
}
