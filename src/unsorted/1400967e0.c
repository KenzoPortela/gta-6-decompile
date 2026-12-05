#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400967e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140054f30.h"
#include "unsorted/14008eee0.h"
#include "unsorted/144e7cd20.h"
#include "unsorted/145647140.h"

void sub_1400967e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v7, v9, v13, v19, v21, v22, v34, v43, v44, v51, v64, v65, v72, v73;
    uint32_t v3, v6, v14, v15, v16, v18, v25, v28, v29, v30, v32, v33, v35, v38, v39, v40, v42, v48, v50,
        v53, v55, v56, v57, v59, v60, v61, v62, v63, v66, v68, v69, v70, v71, v74, v76;
    void *v5, *v10, *v12, *v17, *v49;
    struct s_1400967e0_32 *v8, *v11;
    struct s_1400967e0_33 *v20;
    struct s_1400967e0_34 *v23;
    uint8_t v24, v45, v46, v52;
    uint128_t v26, v27, v36, v37, v54;
    float v31, v41;
    struct s_1400967e0_35 *v47;
    int32_t v58, v77;
    bool v67, v75;
    uint8_t local_14d1[25];
    uint128_t local_14b8;
    uint8_t local_14a8[72];
    uint8_t local_1460[2056];
    uint8_t local_c58[3072];

    __chkstk();
    *(ptr_u *)&local_14a8[24] = a1;
    v1 = a2 - (uint64_t)a1;
    if ((int32_t)(uint32_t)(v1 >> 5) < 1) {
        return;
    }
    v2 = *(uint64_u *)&local_14a8[24];
    *(uint64_u *)&local_14a8[56] = *(uint64_u *)&g_148fdc4e0 | *(uint64_u *)&g_1498e6410;
    *(uint64_u *)&local_14a8[40] = v2 + 44;
    v3 = 0;
    v4 = v1 >> 5;
    do {
        v5 = *(ptr_u *)&local_14a8[24];
        *(uint32_u *)&local_14d1[21] = v3;
        *(uint64_u *)&local_14a8[48] = v4;
        *(uint64_u *)&local_14d1[1] = 0;
        v6 = (uint32_t)v4 < 128 ? (uint32_t)v4 : 128;
        v7 = (uint64_t)v3 << 5;
        *(uint64_u *)&local_1460[2048] = 128;
        *(uint64_u *)&local_14a8[64] = 128;
        *(uint32_u *)&local_14d1[17] = v6;
        v8 = v5 + v7;
        v9 = v6 << 5;
        v10 = (void *)v8 + v9;
        v11 = v8;
        v12 = (void *)(v7 + *(uint64_u *)&local_14a8[40]);
        v13 = 0;
        do {
            v14 = (uint32_t)(v9 >> 5) - 1;
            if (v8 == v11) {
                v15 = (uint32_t)(((uint64_t)v10 - (uint64_t)v8) >> 5);
                v16 = v15 - 1;
                if (v15 != 1) {
                    v17 = v12;
                    v18 = -(v14 > 7 ? 8 : v14);
                    do {
                        v19 = *(uint64_u *)(v17 - 12);
                        if (((v19 == 0) | ((*(uint8_t *)v17 & 1) == 0)) == 0) {
                            prefetch_nta(v19 + 40);
                        }
                        v17 = v17 + 32;
                        v18 = v18 + 1;
                    } while (v18 != 0);
                }
                v11 = (void *)v8 + ((uint64_t)(v16 < 8 ? v16 : 8) << 5);
            }
            v20 = (struct s_1400967e0_33 *)v8->f0x0_64;
            if (((v20 == NULL) | ((v8->f0xc_8 & 1) == 0)) != 0) goto continue_b27;
            v21 = v8->f0x18_64;
            if (!(((uint32_t)0x759e >> ((uint32_t)(v21 >> 33) & 0xf)) & 1)) goto continue_b27;
            v22 = (v8->f0x10_64 >> 8) & *(uint64_u *)&local_14a8[56];
            if (v20->f0x28_64 == 0) {
                v23 = (struct s_1400967e0_34 *)v20->f0x20_64;
                if (v23 == NULL) goto continue_b27;
                if ((v21 & 0x1e00000000) == 0x400000000) {
                    if ((v20->f0xb4_32 & 0x3e) != 24) goto continue_b27;
                }
                v24 = v23->f0x84_8;
                if ((v24 & 8) != 0) {
                    v25 = *(uint32_u *)&g_149f36150;
                    v26 = *(uint128_t *)&g_149f36140;
                    v27 = *(uint128_t *)&g_149f36130;
                    v28 = *(uint32_u *)&g_149f36124;
                    v29 = *(uint32_u *)&g_149f3612c;
                    v30 = *(uint32_u *)&g_149f36128;
                    *(uint8_t *)local_14d1 = 0;
                    *(uint128_t *)local_14a8 = v26;
                    local_14b8 = v27;
                    v31 = f32_max_x86(as_f32((uint32_t)sub_144e7cd20(v8, v20, (void *)v8 + 16, v22 != 0, v30, v29, &local_14b8, local_14a8, v25, v28, 0, local_14d1)), 0.0f);
                    if (!(*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v20->f0x96_16 & 0xf) << 2)) > v31) && *(uint8_t *)local_14d1 == 0) {
                        v32 = *(uint64_u *)&local_14d1[1];
                        v33 = v32 + 1;
                        *(uint32_u *)&local_14a8[68] = v33;
                        v34 = (uint64_t)local_1460 + ((uint64_t)v32 << 4);
                        *(ptr_u *)v34 = v20;
                        *(float_u *)(v34 + 8) = v31;
                        *(uint64_u *)&local_14d1[1] = v33;
                    }
                } else {
                    if ((v24 & 0x40) != 0) goto continue_b27;
                    v35 = *(uint32_u *)&g_149f36150;
                    v36 = *(uint128_t *)&g_149f36140;
                    v37 = *(uint128_t *)&g_149f36130;
                    v38 = *(uint32_u *)&g_149f3612c;
                    v39 = *(uint32_u *)&g_149f36128;
                    *(ptr_u *)&local_14a8[32] = (void *)v8 + 16;
                    v40 = ((uint32_t)(v21 >> 39) & 2) | *(uint32_u *)&g_149f36124;
                    *(uint8_t *)local_14d1 = 0;
                    *(uint128_t *)local_14a8 = v36;
                    local_14b8 = v37;
                    v41 = f32_max_x86(as_f32((uint32_t)sub_144e7cd20(v8, v20, (void *)v8 + 16, v22 != 0, v39, v38, &local_14b8, local_14a8, v35, v40, 0, local_14d1)), 0.0f);
                    if (!(*(float_u *)(g_149f36104 + ((uint64_t)((uint32_t)v20->f0x96_16 & 0xf) << 2)) > v41) && *(uint8_t *)local_14d1 == 0) {
                        v42 = v13 + 1;
                        *(uint32_u *)&local_14d1[13] = v42;
                        *(uint32_u *)&local_1460[2052] = v42;
                        v43 = (uint64_t)local_c58 + (uint64_t)(uint32_t)v13 * 24;
                        v44 = v43 + 16;
                        v45 = *(uint8_t *)v44;
                        *(ptr_u *)v43 = v20;
                        v46 = v20->f0x30_8;
                        v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3));
                        v48 = (uint32_t)(((uint64_t)v20 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                        v49 = *(ptr_u *)&local_14a8[32];
                        v50 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000;
                        v51 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)&g_1476d558c;
                        *(uint32_u *)(v43 + 8) = (((uint32_t)v46 & 0x1f) << 17) | v48 | v50;
                        v52 = *(uint8_t *)&g_1476d5590;
                        *(float_u *)(v43 + 12) = v41;
                        *(uint8_t *)v44 = (((((uint64_t)1 << (v52 & 0x3f)) | ((uint64_t)1 << (v51 & 0x3f))) & (*(uint64_u *)v49 >> 8)) != 0) | (v45 & 0xfe);
                        v13 = *(uint32_u *)&local_14d1[13];
                    }
                }
            } else if ((((uint32_t)1 << ((uint8_t)(v21 >> 33) & 0xf)) & 0x101e) != 0) {
                v53 = *(uint32_u *)&g_149f36150;
                v54 = *(uint128_t *)&g_149f36130;
                v55 = *(uint32_u *)&g_149f36124;
                v56 = *(uint32_u *)&g_149f3612c;
                v57 = *(uint32_u *)&g_149f36128;
                *(uint128_t *)local_14a8 = *(uint128_t *)&g_149f36140;
                local_14b8 = v54;
                v20->f0xc8_32 = (uint32_t)sub_144e7cd20(v8, v20, (void *)v8 + 16, v22 != 0, v57, v56, &local_14b8, local_14a8, v53, v55, 0, 0);
            }
        continue_b27:
            v8 = (void *)v8 + 32;
            v9 = v9 - 32;
            v12 = v12 + 32;
        } while (v8 != v10);
        v58 = *(uint64_u *)&local_14a8[48];
        v59 = *(uint32_u *)&local_14d1[21];
        v60 = *(uint64_u *)&local_14d1[1];
        if ((uint32_t)v13 != 0) {
            v61 = *(uint32_u *)&g_149f160c4;
            v62 = *(uint32_u *)&g_149f160c0;
            v63 = v62 - v61;
            if (v62 != v61) {
                v64 = v63 >= (uint32_t)v13 ? (uint32_t)v13 : v63;
                v65 = v61;
                for (;;) {
                    v66 = *(uint32_u *)&g_149f160c4;
                    v67 = (uint32_t)v65 == v66;
                    *(uint32_u *)&g_149f160c4 = v67 ? (uint32_t)(v64 + v65) : v66;
                    v65 = v67 ? v65 : (uint64_t)v66;
                    if (v67) break;
                    v68 = v62 - (uint32_t)v65;
                    if (v62 == (uint32_t)v65) goto L_b36;
                    v64 = v68 >= (uint32_t)v13 ? (uint32_t)v13 : v68;
                }
                if ((uint32_t)v64 != 0) {
                    memcpy((uint64_t)(uint32_t)v65 * 24 + *(uint64_u *)&g_149f160c8, local_c58, ((uint64_t)(uint32_t)v64 * 24 - 24) / 24 * 24 + 24);
                }
            }
        }
    L_b36:
        if (v60 == 0) goto continue_b45;
        v69 = *(uint32_u *)&g_149f160f0;
        if (*(uint32_u *)&g_149f160f4 == v69) goto continue_b45;
        v70 = *(uint32_u *)&g_149f160f4;
        v71 = v69 - v70;
        if (v69 == v70) goto continue_b45;
        v72 = v71 >= v60 ? v60 : v71;
        v73 = v70;
        for (;;) {
            v74 = *(uint32_u *)&g_149f160f4;
            v75 = (uint32_t)v73 == v74;
            *(uint32_u *)&g_149f160f4 = v75 ? (uint32_t)(v72 + v73) : v74;
            v73 = v75 ? v73 : (uint64_t)v74;
            if (v75) break;
            v76 = v69 - (uint32_t)v73;
            if (v69 == (uint32_t)v73) goto continue_b45;
            v72 = v76 >= v60 ? v60 : v76;
        }
        if ((uint32_t)v72 != 0) {
            memcpy((void *)&g_149f160f8 + ((uint64_t)(uint32_t)v73 << 4), local_1460, (uint64_t)(uint32_t)v72 << 4);
        }
    continue_b45:
        v77 = *(uint32_u *)&local_14d1[17];
        v3 = v59 + v77;
        v4 = (uint32_t)(v58 - v77);
    } while (v58 > v77);
    return;
}
