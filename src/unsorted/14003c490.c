#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003c490.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e6ff70.h"
#include "unsorted/144feae90.h"
#include "unsorted/1452a0090.h"
#include "unsorted/1455069f0.h"
#include "unsorted/14555ca10.h"
#include "unsorted/14555ca30.h"
#include "unsorted/14555ca50.h"
#include "unsorted/1455aaec0.h"

void class_1461ced80__vf20(struct class_1461ced80 *self, uint32_t a2, struct s_14003c490_2 *a3)
{
    struct s_14003c490_32 *v1;
    uint64_t v2, v7, v8, v14, v19, v24, v28, v40;
    uint32_t v3, v4, v6, v9, v10, v11, v13, v15, v17, v18, v20, v22, v23, v26, v27, v30, v31, v33, v34,
        v36, v37, v38, v39, v41, v42, v44, v45, v47, v48, v49, v51, v52, v53, v54, v57, v58, v61, v62,
        v63, v64, v65, v66, v67, v68;
    void *v5, *v12, *v55, *v59;
    struct s_14003c490_34 *v16;
    struct s_14003c490_35 *v21;
    struct s_14003c490_36 *v25;
    struct s_14003c490_37 *v29;
    struct s_14003c490_38 *v32;
    struct s_14003c490_39 *v35;
    struct s_14003c490_40 *v43;
    struct s_14003c490_42 *v46;
    bool v50;
    uint128_t v56, v60;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_144e6ff70(self, a2, a3);
    local_88 = (uint64_t)self;
    v1 = (struct s_14003c490_32 *)sub_144da24a0(self, a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x24_32 & 0xc00) != 1024) {
        return;
    }
    v2 = v1->f0x10_64;
    v3 = v1->f0x20_32;
    local_7c = a2;
    sub_1452a0090(v2, v3, local_78);
    v4 = *(uint32_u *)&local_78[8];
    if (v4 != 0) {
        v5 = *(ptr_u *)local_78;
        v6 = a3->f0x0_32;
        v7 = 0;
        v8 = a3->f0x4_32;
        do {
            sub_144d9edb0(*(uint32_u *)(local_88 + 8), &local_48, *(uint32_u *)(v5 + v7));
            if ((uint32_t)v8 == v6) {
                v9 = v6;
            } else {
                v10 = local_48;
                v11 = v8 + 1;
                a3->f0x4_32 = v11;
                *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v8 << 2) + 8) = v10;
                v9 = v11;
            }
            v7 = v7 + 4;
            v8 = v9;
        } while ((uint64_t)v4 << 2 != v7);
    }
    v12 = (void *)v1->f0x10_64;
    v13 = v1->f0x20_32;
    v14 = sub_144feb2b0(v12, (uint8_t)v13);
    if (v14 == 0) {
        v15 = v13;
    } else {
        v16 = (struct s_14003c490_34 *)local_88;
        sub_144feb2d0(v16, local_78, v14);
        sub_144d9edb0(v16->f0x8_32, &local_4c, *(uint32_u *)local_78);
        v17 = a3->f0x4_32;
        if (v17 != a3->f0x0_32) {
            v18 = local_4c;
            a3->f0x4_32 = v17 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v17 << 2) + 8) = v18;
        }
        v12 = (void *)v1->f0x10_64;
        v15 = v1->f0x20_32;
    }
    v19 = sub_14555ca10(v12, v15);
    v20 = local_7c;
    if (v19 != 0) {
        v21 = (struct s_14003c490_35 *)local_88;
        sub_144feb2d0(v21, local_78, v19);
        sub_144d9edb0(v21->f0x8_32, &local_50, *(uint32_u *)local_78);
        v22 = a3->f0x4_32;
        if (v22 != a3->f0x0_32) {
            v23 = local_50;
            a3->f0x4_32 = v22 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v22 << 2) + 8) = v23;
        }
        v12 = (void *)v1->f0x10_64;
        v15 = v1->f0x20_32;
    }
    v24 = sub_14555ca30(v12, v15);
    if (v24 != 0) {
        v25 = (struct s_14003c490_36 *)local_88;
        sub_144feb2d0(v25, local_78, v24);
        sub_144d9edb0(v25->f0x8_32, &local_54, *(uint32_u *)local_78);
        v26 = a3->f0x4_32;
        if (v26 != a3->f0x0_32) {
            v27 = local_54;
            a3->f0x4_32 = v26 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v26 << 2) + 8) = v27;
        }
        v12 = (void *)v1->f0x10_64;
        v15 = v1->f0x20_32;
    }
    v28 = sub_14555ca50(v12, v15);
    if (v28 != 0) {
        v29 = (struct s_14003c490_37 *)local_88;
        sub_144feb2d0(v29, local_78, v28);
        sub_144d9edb0(v29->f0x8_32, &local_58, *(uint32_u *)local_78);
        v30 = a3->f0x4_32;
        if (v30 != a3->f0x0_32) {
            v31 = local_58;
            a3->f0x4_32 = v30 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v30 << 2) + 8) = v31;
        }
    }
    v32 = (struct s_14003c490_38 *)local_88;
    *(ptr_u *)&local_78[16] = a3;
    sub_144d9edb0(v32->f0x8_32, &local_44, v20);
    v33 = local_44 & 0xfffffff;
    sub_144da2320(((uint64_t)(v33 != 0xfffffff ? v33 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_78);
    if ((uint8_t)sub_144da2360(local_78) == 0 || (v1->f0x28_8 & 8) != 0) {
        v34 = v1->f0x20_32;
        if ((uint32_t)sub_1455069f0(v34) != 0) {
            v35 = *(ptr_u *)&local_78[16];
            v36 = *(uint32_u *)&g_147c21ad0;
            v37 = v35->f0x0_32;
            v38 = v34;
            v39 = 0;
            v40 = v35->f0x4_32;
            for (;;) {
                sub_1455aaec0(v1->f0x10_64, v38, local_78, v39);
                sub_144d9edb0(v36, &local_5c, *(uint32_u *)local_78);
                if ((uint32_t)v40 == v37) {
                    v41 = v37;
                } else {
                    v42 = local_5c;
                    v43 = *(ptr_u *)&local_78[16];
                    v44 = v40 + 1;
                    v43->f0x4_32 = v44;
                    *(uint32_u *)((void *)v43 + ((uint64_t)(uint32_t)v40 << 2) + 8) = v42;
                    v38 = v1->f0x20_32;
                    v41 = v44;
                }
                v45 = v39 + 1;
                if (v45 < (uint32_t)sub_1455069f0(v38)) {
                    v39 = v45;
                    v40 = v41;
                } else {
                    break;
                }
            }
        }
    }
    v46 = *(ptr_u *)&local_78[16];
    v47 = local_7c;
    v48 = *(uint32_u *)(local_88 + 704);
    if (v48 == 0) {
        return;
    }
    v49 = v47 & 0x3fffff;
    v50 = v49 != 0x3fffff;
    v51 = v50 ? v49 : 0xffffffff;
    v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
    v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
    v54 = (v53 >> 16) ^ v53;
    v55 = *(ptr_u *)(local_88 + 712);
    v56 = (uint8_t)v54 & 0x7f;
    v57 = v54 >> 7;
    for (;;) {
        v58 = v57 & (v48 - 1);
        v59 = v55 + (uint64_t)v58 * 144;
        v60 = *(uint128_t *)v59;
        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v61 != 0) {
            v62 = (uint16_t)v61;
            for (;;) {
                v63 = ctz32(v62);
                v64 = *(uint32_u *)(v59 + ((uint64_t)v63 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v64 != 0x3fffff ? (uint32_t)((v49 == v64) & v50) : (uint32_t)(v49 == 0x3fffff)) != 0) {
                    v65 = (v58 << 4) | v63;
                    if (v65 == -1) {
                        return;
                    }
                    v66 = v46->f0x4_32;
                    if (v66 == v46->f0x0_32) {
                        return;
                    }
                    v67 = *(uint32_u *)(v55 + (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v63 & 0xf) << 3) + 20);
                    v46->f0x4_32 = v66 + 1;
                    *(uint32_u *)((void *)v46 + ((uint64_t)v66 << 2) + 8) = v67;
                    return;
                }
                v68 = (v62 - 1) & v62;
                if (v68 == 0) break;
                v62 = v68;
            }
        }
        if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
        v57 = v58 + 1;
    }
    return;
}
