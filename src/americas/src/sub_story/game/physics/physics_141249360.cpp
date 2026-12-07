#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141249360.h"
#include "americas/src/sub_story/game/physics/physics_140054630.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141249360(void *a1, uint32_t a2, uint8_t a3, float a4, uint64_t a5)
{
    struct s_141249360_32 *v1;
    void *v2, *v5, *v6, *v7;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_68;

    v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a5;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) == 0) {
        return;
    }
    v4 = sub_144e7b570(v1) + 56;
    v5 = *(ptr_u *)v4;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v5 = (void *)sub_144f97130(112);
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + 32;
            *(v256_u *)(((char *)(v5)) + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v5)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v6 = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            ((struct class_1465e5ab0 *)((struct class_1465e5ab0 *)v6))->ctor();
            v1 = ((struct s_1400df830_32 *)(*(ptr_u *)a1));
        }
        *(ptr_u *)v4 = v5;
        v3 = *(uint128_t *)v2;
    }
    v7 = (void *)v1->f0x18_64;
    local_68 = v3;
    sub_141249470(v5, a2, a3, v7, a4, ((uint64_t)(&local_68)));
    return;
}

void sub_141249470(void *a1, uint32_t a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = a5;
    v2 = *(uint128_t *)a6;
    if (a3 != 0) {
        v3 = v_fmul32x4(v2, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v4 = (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v5 = v_ftosi_rtz32x4(v_fadd32x4(v3, v4));
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v2)));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v11 = v5 & u128(0x100000001, 0x100000001);
        v12 = v_select32x4(v_eq32x4(v11, 0), v10, v9);
        v13 = v_select32x4(v_sub32x4(0, v11), v10, v9);
        v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
        v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = (uint32_t)v14;
        v17 = (uint32_t)v15;
        v18 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v14, 1, 1, 5, 5));
        v19 = v_shuffle32x4(v14, v15, 2, 2, 6, 6);
        v20 = v_shuffle32x4(v15, v14, 2, 2, 6, 6);
        v21 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v15, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_shuffle32x4(v19, v19, 0, 2, 5, 7));
        v22 = v_fadd32x4(v21 ^ 0x80000000, v_fmul32x4(v18, v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        VCALL(a4, 37)(a4, local_f8, v21, v18);
        v23 = *(uint128_t *)local_f8;
        v24 = *(uint128_t *)&local_f8[16];
        v25 = *(uint128_t *)&local_f8[32];
        v26 = *(uint32_u *)&local_f8[40];
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v25, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
        v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
        v31 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7));
        v32 = (uint32_t)v_fcmp_olt32x4(0, v30);
        v33 = rsqrtps(v31);
        v34 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v23, 2, 0, 5, 4);
        v35 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v25, 0, 5, 2, 3);
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 4);
        v37 = v_fadd32x4(v34, v36);
        v38 = v_fsub32x4(v34, v36);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v40 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
        v41 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
        v42 = (uint32_t)v39;
        v43 = *(uint32_u *)local_f8;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = *(uint32_u *)&local_f8[20];
        v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        v47 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v27) & v_fcmp_olt32x4(v46, v27), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v46), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v41, v41, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
        v48 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v49 = v_shuffle32x4(v48, v22, 0, 5, 2, 7);
        v50 = (uint32_t)v47;
        v51 = v_shuffle32x4(v48, v22, 4, 1, 2, 7);
        v52 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle64x2(v22, v48, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_fmul32x4(v22, v_shuffle32x4(v47, v47, 3, 3, 7, 7))))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v53 = v_fmul32x4(v52, v52);
        v54 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
        v55 = v_fmuladd32x4(v52, v54, v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 4, 4), v_shuffle32x4(v52, v52, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v56 = (uint32_t)v52;
        v57 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v55, v55)));
        v58 = rsqrtps(v57);
        v59 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v55, v55, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v60 = v_shuffle32x4(0, v59, 4, 1, 2, 3);
        v61 = v_select32x4(v60, v54, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v53, v_shuffle32x4(v53, v53, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57), 0, 5, 2, 3));
        v62 = v_select32x4(v60, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55);
        v63 = rcpps(v61);
        v64 = v61 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63), v62);
        v66 = rcpps(v65);
        v67 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v68 = v_select32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v65);
        v69 = v_fmul32x4(v68, v68);
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v67, v68)));
        v2 = v_fmul32x4(v_select32x4(v59, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v61, v64), v_select32x4(v_fcmp_olt32x4(0, v62), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v61, v64), v_fadd32x4(v71, v_select32x4(v_fcmp_olt32x4(v62, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v71)));
    }
    local_108 = v2;
    sub_141249a50(((struct s_141249a50_0 *)(((char *)(a1)) + 32)), a2, a3, v1, ((uint64_t)(&local_108)));
    return;
}

void sub_141249a50(struct s_141249a50_0 *a1, uint32_t a2, uint8_t a3, float a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a5;
    a1->f0x8_32 = a2;
    a1->f0xc_8 = a3;
    local_48 = *(uint128_t *)v1;
    sub_14065bae0(a2, &local_38, &local_48);
    v2 = ((char *)((void *)a1)) + 64;
    *(uint128_t *)v2 = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)v2;
    a1->f0x20_32 = as_u32(a4);
    return;
}
