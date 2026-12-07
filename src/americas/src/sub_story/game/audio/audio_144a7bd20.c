#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144a7bd20.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e6580.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"

void sub_144a7bd20(struct s_144a7bd20_0 *a1, struct s_144a7bd20_1 *a2, void *a3)
{
    struct s_144a7bd20_33 *v1;
    int32_t v2, v11, v27, v39, v60, v79, v94;
    void *v3, *v7, *v8, *v9, *v16, *v20, *v24, *v31, *v35, *v43, *v47, *v51, *v55, *v56, *v59, *v66, *v70,
        *v74, *v78, *v84, *v88, *v93, *v99, *v103;
    uint64_t v4, v5, v13, v17, v18, v21, v22, v25, v26, v28, v32, v33, v36, v37, v40, v44, v45, v48, v49,
        v52, v53, v58, v62, v67, v68, v71, v72, v75, v76, v77, v80, v85, v86, v89, v90, v92, v95, v100,
        v101, v104, v105;
    struct s_144a7bd20_32 *v6, *v54, *v63, *v81, *v96;
    uint32_t v10, v14, v29, v41, v57, v64, v82, v97;
    int64_t v12, v61;
    struct s_144a7bd20_34 *v15, *v19, *v23, *v30, *v34, *v38, *v42, *v46, *v50, *v65, *v69, *v73, *v83,
        *v87, *v91, *v98, *v102, *v106;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)(a1->f0x0_64 + 8);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (a3 == NULL) {
        if (v2 < 1) {
            return;
        }
        v3 = (void *)v1->f0x0_64;
        v4 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v5 = 0;
        do {
            v6 = (struct s_144a7bd20_32 *)a1->f0x0_64;
            v7 = (void *)v6->f0x0_64;
            if (*(uint32_u *)(v7 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v6->f0x8_64 + v5 + 10) << 2)) == -1) goto continue_b73;
            v8 = v3 + v5;
            v9 = v8 + 4;
            v10 = *(uint32_u *)v9;
            if (__builtin_expect(!!(v10 == 0x98e1750c), 0)) {
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v8, &local_16c) == 0) goto continue_b73;
                v11 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v11 * 80 + 64) & 7) == 0) goto continue_b73;
                v12 = v11 + a1->f0x10_32;
                v13 = *(uint16_u *)(v8 + 10);
                v14 = *(uint32_u *)v9;
                if (__builtin_expect(!!(v14 == 0x7aaa9f60), 0)) {
                    v15 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v16 = (void *)v15->f0x0_64;
                    v17 = v15->f0x1d8_32;
                    local_118 = *(uint128_t *)(v7 + (v13 << 2));
                    v18 = (uint64_t)&local_118;
                    sub_1440a8f50(v16, v17, v12, v18);
                    goto continue_b73;
                }
                if (v14 == 0xf791a95f) {
                    v19 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v20 = (void *)v19->f0x0_64;
                    v21 = v19->f0x1d8_32;
                    local_128 = *(uint128_t *)(v7 + (v13 << 2));
                    v22 = (uint64_t)&local_128;
                    sub_1440a4180(v20, v21, v12, v22);
                    goto continue_b73;
                }
                if (v14 != 0x98e1750c) goto continue_b73;
                v23 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v24 = (void *)v23->f0x0_64;
                v25 = v23->f0x1d8_32;
                local_138 = *(uint128_t *)(v7 + (v13 << 2));
                v26 = (uint64_t)&local_138;
            } else if (v10 == 0x7aaa9f60) {
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v8, &local_16c) == 0) goto continue_b73;
                v27 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v27 * 80 + 65) & 7) == 0) goto continue_b73;
                v12 = v27 + a1->f0x10_32;
                v28 = *(uint16_u *)(v8 + 10);
                v29 = *(uint32_u *)v9;
                if (__builtin_expect(!!(v29 == 0x7aaa9f60), 0)) {
                    v30 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v31 = (void *)v30->f0x0_64;
                    v32 = v30->f0x1d8_32;
                    local_e8 = *(uint128_t *)(v7 + (v28 << 2));
                    v33 = (uint64_t)&local_e8;
                    sub_1440a8f50(v31, v32, v12, v33);
                    goto continue_b73;
                }
                if (v29 == 0xf791a95f) {
                    v34 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v35 = (void *)v34->f0x0_64;
                    v36 = v34->f0x1d8_32;
                    local_f8 = *(uint128_t *)(v7 + (v28 << 2));
                    v37 = (uint64_t)&local_f8;
                    sub_1440a4180(v35, v36, v12, v37);
                    goto continue_b73;
                }
                if (v29 != 0x98e1750c) goto continue_b73;
                v38 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v24 = (void *)v38->f0x0_64;
                v25 = v38->f0x1d8_32;
                local_108 = *(uint128_t *)(v7 + (v28 << 2));
                v26 = (uint64_t)&local_108;
            } else {
                if (v10 != 0xf791a95f) goto continue_b73;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v8, &local_16c) == 0) goto continue_b73;
                v39 = local_16c;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v39 * 80 + 64) & 0x70) == 0) goto continue_b73;
                v12 = v39 + a1->f0x10_32;
                v40 = *(uint16_u *)(v8 + 10);
                v41 = *(uint32_u *)v9;
                if (__builtin_expect(!!(v41 == 0x7aaa9f60), 0)) {
                    v42 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v43 = (void *)v42->f0x0_64;
                    v44 = v42->f0x1d8_32;
                    local_148 = *(uint128_t *)(v7 + (v40 << 2));
                    v45 = (uint64_t)&local_148;
                    sub_1440a8f50(v43, v44, v12, v45);
                    goto continue_b73;
                }
                if (v41 == 0xf791a95f) {
                    v46 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v47 = (void *)v46->f0x0_64;
                    v48 = v46->f0x1d8_32;
                    local_158 = *(uint128_t *)(v7 + (v40 << 2));
                    v49 = (uint64_t)&local_158;
                    sub_1440a4180(v47, v48, v12, v49);
                    goto continue_b73;
                }
                if (v41 != 0x98e1750c) goto continue_b73;
                v50 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v24 = (void *)v50->f0x0_64;
                v25 = v50->f0x1d8_32;
                local_168 = *(uint128_t *)(v7 + (v40 << 2));
                v26 = (uint64_t)&local_168;
            }
            sub_1410e6580(v24, v25, v12, v26);
        continue_b73:
            v5 = v5 + 12;
        } while (v4 != v5);
    } else {
        if (v2 < 1) {
            return;
        }
        v51 = (void *)v1->f0x0_64;
        v52 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v53 = 0;
        do {
            local_16c = 0x3f800000;
            v54 = (struct s_144a7bd20_32 *)a1->f0x0_64;
            if (*(uint32_u *)(v54->f0x0_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)v54->f0x8_64 + v53 + 10) << 2)) == -1) goto continue_b38;
            v55 = v51 + v53;
            v56 = v55 + 4;
            v57 = *(uint32_u *)v56;
            if (__builtin_expect(!!(v57 == 0x98e1750c), 0)) {
                v58 = *(uint32_u *)v55;
                v59 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v59, 5))(a3, 0x98e1750c, v58)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v55, &local_170) == 0) goto continue_b38;
                v60 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v60 * 80 + 64) & 7) == 0) goto continue_b38;
                v61 = v60 + a1->f0x10_32;
                v62 = *(uint16_u *)(v55 + 10);
                v63 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v64 = *(uint32_u *)v56;
                if (v64 == 0x7aaa9f60) {
                    v65 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v67 = v65->f0x1d8_32;
                    v66 = (void *)v65->f0x0_64;
                    local_88 = *(uint128_t *)(v63->f0x0_64 + (v62 << 2));
                    v68 = (uint64_t)&local_88;
                    sub_1440a8f50(v66, v67, v61, v68);
                    goto continue_b38;
                }
                if (v64 == 0xf791a95f) {
                    v69 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v71 = v69->f0x1d8_32;
                    v70 = (void *)v69->f0x0_64;
                    local_98 = *(uint128_t *)(v63->f0x0_64 + (v62 << 2));
                    v72 = (uint64_t)&local_98;
                    sub_1440a4180(v70, v71, v61, v72);
                    goto continue_b38;
                }
                if (v64 != 0x98e1750c) goto continue_b38;
                v73 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v74 = (void *)v73->f0x0_64;
                v75 = v73->f0x1d8_32;
                local_a8 = *(uint128_t *)(v63->f0x0_64 + (v62 << 2));
                v76 = (uint64_t)&local_a8;
            } else if (v57 == 0x7aaa9f60) {
                v77 = *(uint32_u *)v55;
                v78 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v78, 5))(a3, 0x7aaa9f60, v77)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v55, &local_170) == 0) goto continue_b38;
                v79 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v79 * 80 + 65) & 7) == 0) goto continue_b38;
                v61 = v79 + a1->f0x10_32;
                v80 = *(uint16_u *)(v55 + 10);
                v81 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v82 = *(uint32_u *)v56;
                if (__builtin_expect(!!(v82 == 0x7aaa9f60), 0)) {
                    v83 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v85 = v83->f0x1d8_32;
                    v84 = (void *)v83->f0x0_64;
                    local_58 = *(uint128_t *)(v81->f0x0_64 + (v80 << 2));
                    v86 = (uint64_t)&local_58;
                    sub_1440a8f50(v84, v85, v61, v86);
                    goto continue_b38;
                }
                if (v82 == 0xf791a95f) {
                    v87 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v88 = (void *)v87->f0x0_64;
                    v89 = v87->f0x1d8_32;
                    local_68 = *(uint128_t *)(v81->f0x0_64 + (v80 << 2));
                    v90 = (uint64_t)&local_68;
                    sub_1440a4180(v88, v89, v61, v90);
                    goto continue_b38;
                }
                if (v82 != 0x98e1750c) goto continue_b38;
                v91 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v74 = (void *)v91->f0x0_64;
                v75 = v91->f0x1d8_32;
                local_78 = *(uint128_t *)(v81->f0x0_64 + (v80 << 2));
                v76 = (uint64_t)&local_78;
            } else {
                if (v57 != 0xf791a95f) goto continue_b38;
                v92 = *(uint32_u *)v55;
                v93 = *(ptr_u *)a3;
                local_178 = (uint64_t)&local_16c;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v93, 5))(a3, 0xf791a95f, v92)   == 0) goto continue_b38;
                if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v55, &local_170) == 0) goto continue_b38;
                v94 = local_170;
                if ((*(uint8_t *)(a2->f0x28_64 + (int64_t)v94 * 80 + 64) & 0x70) == 0) goto continue_b38;
                v61 = v94 + a1->f0x10_32;
                v95 = *(uint16_u *)(v55 + 10);
                v96 = (struct s_144a7bd20_32 *)a1->f0x0_64;
                v97 = *(uint32_u *)v56;
                if (v97 == 0x7aaa9f60) {
                    v98 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v99 = (void *)v98->f0x0_64;
                    v100 = v98->f0x1d8_32;
                    local_b8 = *(uint128_t *)(v96->f0x0_64 + (v95 << 2));
                    v101 = (uint64_t)&local_b8;
                    sub_1440a8f50(v99, v100, v61, v101);
                    goto continue_b38;
                }
                if (v97 == 0xf791a95f) {
                    v102 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                    v103 = (void *)v102->f0x0_64;
                    v104 = v102->f0x1d8_32;
                    local_c8 = *(uint128_t *)(v96->f0x0_64 + (v95 << 2));
                    v105 = (uint64_t)&local_c8;
                    sub_1440a4180(v103, v104, v61, v105);
                    goto continue_b38;
                }
                if (v97 != 0x98e1750c) goto continue_b38;
                v106 = (struct s_144a7bd20_34 *)a1->f0x8_64;
                v74 = (void *)v106->f0x0_64;
                v75 = v106->f0x1d8_32;
                local_d8 = *(uint128_t *)(v96->f0x0_64 + (v95 << 2));
                v76 = (uint64_t)&local_d8;
            }
            sub_1410e6580(v74, v75, v61, v76);
        continue_b38:
            v53 = v53 + 12;
        } while (v52 != v53);
    }
    return;
}
