#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409b1cc0.h"
#include "unsorted/1409b23c0.h"
#include "unsorted/140f7f0f0.h"

void sub_1409b1cc0(struct s_1409b1cc0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_140f81990_0 *v1;
    struct s_1409b1cc0_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v16, v19;
    void *v8;
    uint8_t v9, v27, v29, v30, v52, v53;
    uint128_t v10, v11, v12, v13, v14, v20, v21, v22, v23, v24, v31, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v54, v55, v56, v57, v59, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v71, v72, v73, v74;
    uint32_t v15, v17, v18, v25;
    struct s_1409b24e0_0 *v26;
    struct s_1409b1cc0_36 *v28;
    struct s_1409b24e0_0 *v35, *v46;
    struct s_1409b1cc0_35 *v58;
    struct s_1409b24e0_0 *v60, *v69;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[104];

    local_108 = (uint64_t)a1;
    if ((uint8_t)sub_140f83b20(a1->f0x30_64, a4) == 0) {
        sub_140f817b0(local_108); return;
    }
    v1 = *(ptr_u *)(local_108 + 32);
    if (v1 != NULL) {
        sub_140f81990(v1, 1, 0);
    }
    v2 = (struct s_1409b1cc0_33 *)local_108;
    v3 = v2->f0x30_64;
    v2->f0x30_64 = 0;
    v2->f0x20_64 = v3;
    v2->f0xec_8 = (v2->f0xec_8 & 0x77) | 0x80;
    if (a3 == 0) {
        return;
    }
    v4 = a3;
    v5 = (v4 << 5) + (v4 << 7);
    *(uint64_u *)&local_a8[96] = v5;
    v6 = 0;
    v7 = 0;
    do {
        v8 = a2 + v6;
        v9 = *(uint8_t *)(v8 + 156);
        if ((v9 & 4) != 0) goto continue_b6;
        v10 = *(uint64_u *)v8;
        v11 = *(uint64_u *)(v8 + 24);
        v12 = *(uint64_u *)(v8 + 48);
        v13 = *(uint64_u *)(v8 + 72);
        v14 = *(uint64_u *)(v8 + 96);
        v15 = *(uint32_u *)(v8 + 124);
        v16 = *(uint64_u *)(v8 + 8);
        v17 = *(uint32_u *)(v8 + 132);
        v18 = *(uint32_u *)(v8 + 144);
        *(uint64_u *)&local_a8[56] = *(uint64_u *)(v8 + 16);
        v19 = *(uint64_u *)(v8 + 32);
        __unknown("unlifted vcvtph2ps",   v10,   &v20);
        __unknown("unlifted vcvtph2ps",   v11,   &v21);
        __unknown("unlifted vcvtph2ps",   v12,   &v22);
        __unknown("unlifted vcvtph2ps",   v13,   &v23);
        __unknown("unlifted vcvtph2ps",   v14,   &v24);
        *(uint64_u *)&local_a8[24] = v19;
        *(uint64_u *)&local_a8[64] = *(uint64_u *)(v8 + 40);
        *(uint64_u *)&local_a8[32] = *(uint64_u *)(v8 + 56);
        *(uint64_u *)&local_a8[72] = *(uint64_u *)(v8 + 64);
        *(uint64_u *)&local_a8[40] = *(uint64_u *)(v8 + 80);
        *(uint64_u *)&local_a8[80] = *(uint64_u *)(v8 + 88);
        *(uint64_u *)&local_a8[48] = *(uint64_u *)(v8 + 104);
        *(uint64_u *)&local_a8[88] = *(uint64_u *)(v8 + 112);
        local_f8 = v15;
        v25 = *(uint32_u *)(v8 + 120);
        local_ec = *(uint32_u *)(v8 + 128);
        local_fc = *(uint32_u *)(v8 + 136);
        local_f0 = *(uint32_u *)(v8 + 140);
        local_100 = *(uint32_u *)(v8 + 148);
        local_f4 = *(uint32_u *)(v8 + 152);
        v26 = *(ptr_u *)(local_108 + 32);
        *(uint128_t *)local_a8 = v22;
        local_b8 = v21;
        local_c8 = v24;
        local_d8 = v23;
        local_e8 = v20;
        v27 = v9 & 1;
        if (v27 == 0 || (v9 & 2) != 0) {
            v28 = (struct s_1409b1cc0_36 *)local_108;
            v29 = (v9 >> 3) & 1;
            v30 = (v9 >> 1) & 1;
            sub_1409b23c0(v26, (uint32_t)v7, &local_e8, &local_d8, &local_c8, &local_b8, local_a8, v25, v17, v18, v27, v30, v29);
            v31 = *(uint64_u *)&local_a8[24];
            v32 = *(uint64_u *)&local_a8[32];
            v33 = *(uint64_u *)&local_a8[40];
            v34 = *(uint64_u *)&local_a8[48];
            v28->f0xec_8 = v28->f0xec_8 & 0x7f;
            v35 = (struct s_1409b24e0_0 *)v28->f0x20_64;
            __unknown("unlifted vcvtph2ps",   v16,   &v36);
            __unknown("unlifted vcvtph2ps",   v31,   &v37);
            __unknown("unlifted vcvtph2ps",   v32,   &v38);
            __unknown("unlifted vcvtph2ps",   v33,   &v39);
            __unknown("unlifted vcvtph2ps",   v34,   &v40);
            local_e8 = v36;
            *(uint128_t *)local_a8 = v38;
            local_b8 = v37;
            local_c8 = v40;
            local_d8 = v39;
            sub_1409b23c0(v35, (uint32_t)(v7 + 1), &local_e8, &local_d8, &local_c8, &local_b8, local_a8, local_f8, local_fc, local_100, v27, v30, v29);
            v41 = *(uint64_u *)&local_a8[56];
            v42 = *(uint64_u *)&local_a8[64];
            v43 = *(uint64_u *)&local_a8[72];
            v44 = *(uint64_u *)&local_a8[80];
            v45 = *(uint64_u *)&local_a8[88];
            v28->f0xec_8 = v28->f0xec_8 & 0x7f;
            v46 = (struct s_1409b24e0_0 *)v28->f0x20_64;
            __unknown("unlifted vcvtph2ps",   v41,   &v47);
            __unknown("unlifted vcvtph2ps",   v42,   &v48);
            __unknown("unlifted vcvtph2ps",   v43,   &v49);
            __unknown("unlifted vcvtph2ps",   v44,   &v50);
            __unknown("unlifted vcvtph2ps",   v45,   &v51);
            *(uint128_t *)local_a8 = v49;
            local_b8 = v48;
            local_c8 = v51;
            local_d8 = v50;
            local_e8 = v47;
            v5 = *(uint64_u *)&local_a8[96];
            sub_1409b23c0(v46, (uint32_t)(v7 + 2), &local_e8, &local_d8, &local_c8, &local_b8, local_a8, local_ec, local_f0, local_f4, v27, v30, v29);
            v28->f0xec_8 = v28->f0xec_8 & 0x7f;
        } else {
            v52 = (v9 >> 1) & 1;
            v53 = (v9 >> 3) & 1;
            sub_1409b23c0(v26, (uint32_t)v7, &local_e8, &local_d8, &local_c8, &local_b8, local_a8, v25, v17, v18, 1, v52, v53);
            v54 = *(uint64_u *)&local_a8[24];
            v55 = *(uint64_u *)&local_a8[32];
            v56 = *(uint64_u *)&local_a8[40];
            v57 = *(uint64_u *)&local_a8[48];
            v58 = (struct s_1409b1cc0_35 *)local_108;
            __unknown("unlifted vcvtph2ps",   v16,   &v59);
            v60 = (struct s_1409b24e0_0 *)v58->f0x20_64;
            __unknown("unlifted vcvtph2ps",   v54,   &v61);
            __unknown("unlifted vcvtph2ps",   v55,   &v62);
            __unknown("unlifted vcvtph2ps",   v56,   &v63);
            __unknown("unlifted vcvtph2ps",   v57,   &v64);
            local_e8 = v59;
            *(uint128_t *)local_a8 = v62;
            local_b8 = v61;
            local_c8 = v64;
            local_d8 = v63;
            sub_1409b23c0(v60, (uint32_t)(v7 + 1), &local_e8, &local_d8, &local_c8, &local_b8, local_a8, local_f8, local_fc, local_100, 1, v52, v53);
            v65 = *(uint64_u *)&local_a8[64];
            v66 = *(uint64_u *)&local_a8[72];
            v67 = *(uint64_u *)&local_a8[80];
            v68 = *(uint64_u *)&local_a8[88];
            v69 = (struct s_1409b24e0_0 *)v58->f0x20_64;
            __unknown("unlifted vcvtph2ps",   *(uint64_u *)&local_a8[56],   &v70);
            __unknown("unlifted vcvtph2ps",   v65,   &v71);
            __unknown("unlifted vcvtph2ps",   v66,   &v72);
            __unknown("unlifted vcvtph2ps",   v67,   &v73);
            __unknown("unlifted vcvtph2ps",   v68,   &v74);
            *(uint128_t *)local_a8 = v72;
            local_b8 = v71;
            local_c8 = v74;
            local_d8 = v73;
            local_e8 = v70;
            sub_1409b23c0(v69, (uint32_t)(v7 + 2), &local_e8, &local_d8, &local_c8, &local_b8, local_a8, local_ec, local_f0, local_f4, 1, v52, v53);
        }
        v7 = (uint32_t)v7 + 3;
    continue_b6:
        v6 = v6 + 160;
    } while (v5 != v6);
    return;
}
