#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fd6250.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/140301860.h"
#include "unsorted/140d2bd90.h"
#include "unsorted/1428df390.h"
#include "unsorted/144efd1d0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451ac390.h"
#include "unsorted/145ebe180.h"

void sub_140fd6250(struct s_144efd1d0_0 *a1)
{
    uint64_t v1;
    struct s_140fd6380_0 *v2;
    uint8_t local_79[1];
    uint8_t local_78[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint32_u *)&g_147b94300 = 0;
    *(uint64_u *)&g_147b942f8 = 0;
    if ((uint8_t)sub_140fd6330(a1) == 0) {
        *(uint32_u *)&local_58[20] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint128_t *)local_58 = 0;
        *(ptr_u *)local_78 = (void *)&g_147658b70;
        *(ptr_u *)&local_78[8] = (void *)&g_147658b90;
        sub_144f2b0e0(local_58);
        *(uint32_u *)&local_58[8] = 0;
        *(ptr_u *)&local_78[16] = a1;
        *(uint8_t *)&local_58[16] = 1;
        *(ptr_u *)local_38 = local_79;
        *(ptr_u *)&local_38[8] = (void *)sub_145ebe180;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1451ac390(local_38, local_78);
        v1 = *(uint32_u *)&g_147658b94;
        v2 = *(ptr_u *)&g_147658ba0;
        sub_140fd6380(v2, (void *)v2 + v1 * 48, v1);
    }
    return;
}

int32_t sub_140fd6330(struct s_144efd1d0_0 *a1)
{
    struct s_140fd6330_32 *v1;
    struct s_140fd6330_33 *v2;
    struct s_140fd6330_34 *v3;

    v1 = (struct s_140fd6330_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fd6330_33 *)sub_145112f90(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140fd6330_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0xa0_32 != (uint32_t)f32_to_i64_trunc(v3->f0xb8_f32)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140fd6380(struct s_140fd6380_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v5, v6, v14, v41, v46, v58;
    struct s_140fd6380_0 *v4, *v66, *v67, *v72, *v73, *v75;
    int64_t v7, v8, v9, v13, v15, v26, v38, v42, v43, v44, v45, v47, v59, v64;
    void *v10, *v16, *v18, *v20, *v22, *v23, *v25, *v27, *v30, *v31, *v32, *v34, *v36, *v48, *v50, *v52,
        *v54, *v55, *v57, *v60, *v63, *v65;
    uint32_t v11, v17, v19, v28, v37, v49, v51, v61, v68, v71;
    float v12, v39, v70;
    v256_t v21, v24, v29, v40, v53, v56, v62, v74, v76;
    uint8_t v33;
    uint128_t v35;
    bool v69;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1583) {
        local_b8 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_b8;
            do {
                sub_1428e18d0(local_98, a1, local_b8);
                v3 = *(uint64_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_140fd6380(v4, local_b8, a3);
                    local_b8 = v3;
                    v2 = v3;
                } else {
                    sub_140fd6380(a1, v3, a3);
                    v2 = local_b8;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 1583) {
                    a2 = (void *)local_b8;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        local_a0 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_98[56] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_98[48] = (void *)a1 + v6 * 48;
        *(ptr_u *)&local_98[40] = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 4);
        do {
            v8 = local_a0;
            v9 = v8 - 1;
            local_a0 = v9;
            v10 = (void *)a1 + v9 * 48;
            v11 = *(uint32_u *)v10;
            *(uint128_u *)&local_98[12] = *(uint128_u *)(v10 + 16);
            *(uint128_t *)local_98 = *(uint128_u *)(v10 + 4);
            v12 = *(float_u *)(v10 + 32);
            local_a8 = *(uint32_u *)(v10 + 44);
            local_b0 = *(uint64_u *)(v10 + 36);
            if (v8 <= v7) {
                v13 = local_a0;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v9 = v14 + 1;
                    v16 = (void *)a1 + v15 * 48;
                    v17 = *(uint32_u *)v16;
                    v18 = (void *)a1 + v9 * 48;
                    v19 = *(uint32_u *)v18;
                    if (((v17 != 4) & (v19 != 4)) != 0 || v17 == v19) {
                        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(v18 + 32) > *(float_u *)(v16 + 32));
                    } else {
                        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(v17 == 4);
                    }
                    if ((uint8_t)rdi == 0) {
                        v9 = v15;
                    }
                    v20 = (void *)a1 + v9 * 48;
                    v21 = *(v256_u *)v20;
                    v22 = (void *)a1 + v13 * 48;
                    *(v256_u *)(v22 + 16) = *(v256_u *)(v20 + 16);
                    *(v256_u *)v22 = v21;
                    v13 = v9;
                } while (v13 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v23 = *(ptr_u *)&local_98[48];
                v9 = *(uint64_u *)&local_98[56];
                v24 = *(v256_u *)v23;
                v25 = *(ptr_u *)&local_98[40];
                *(v256_u *)(v25 + 16) = *(v256_u *)(v23 + 16);
                *(v256_u *)v25 = v24;
            }
            if (v9 >= v8) {
                for (;;) {
                    v26 = (v9 - 1) >> 1;
                    v27 = (void *)a1 + v26 * 48;
                    v28 = *(uint32_u *)v27;
                    if (((v28 != 4) & (v11 != 4)) != 0 || v28 == v11) {
                        if (!(v12 > *(float_u *)(v27 + 32))) {
                            rdi = v28;
                            break;
                        }
                    } else if (v28 != 4) {
                        rdi = v28;
                        break;
                    }
                    v29 = *(v256_u *)v27;
                    v30 = (void *)a1 + v9 * 48;
                    *(v256_u *)(v30 + 16) = *(v256_u *)(v27 + 16);
                    *(v256_u *)v30 = v29;
                    if (v26 < v8) {
                        v9 = v26;
                        rdi = v28;
                        goto continue_b45;
                    }
                    v9 = v26;
                }
            }
        continue_b45:
            v31 = (void *)a1 + v9 * 48;
            *(uint32_u *)v31 = v11;
            *(uint128_u *)(v31 + 4) = *(uint128_t *)local_98;
            *(uint128_u *)(v31 + 16) = *(uint128_u *)&local_98[12];
            *(float_u *)(v31 + 32) = v12;
            *(uint64_u *)(v31 + 36) = local_b0;
            *(uint32_u *)(v31 + 44) = local_a8;
        } while (v8 > 1);
        v32 = (void *)local_b8;
        if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < 49) {
            return;
        }
        v33 = v11;
        do {
            v34 = v32 - 32;
            v35 = *(uint128_u *)v34;
            v36 = v32 - 48;
            v37 = *(uint32_u *)v36;
            local_b8 = (uint64_t)v36;
            v38 = (uint64_t)v36 - (uint64_t)a1;
            local_a0 = v38;
            *(uint128_u *)&local_98[12] = v35;
            *(uint128_t *)local_98 = *(uint128_u *)(v32 - 44);
            v39 = *(float_u *)(v32 - 16);
            local_a8 = *(uint32_u *)(v32 - 4);
            local_b0 = *(uint64_u *)(v32 - 12);
            v40 = *(v256_u *)((void *)a1 + 16);
            v41 = (v38 >> 4) * -6148914691236517205;
            v42 = v41 - 1;
            v43 = v42 >> 1;
            *(v256_u *)v36 = *(v256_u *)a1;
            *(v256_u *)v34 = v40;
            if (v43 < 1) {
                v44 = 0;
            } else {
                v45 = 0;
                do {
                    v46 = v45 << 1;
                    v47 = v46 + 2;
                    v44 = v46 + 1;
                    v48 = (void *)a1 + v47 * 48;
                    v49 = *(uint32_u *)v48;
                    v50 = (void *)a1 + v44 * 48;
                    v51 = *(uint32_u *)v50;
                    if (((v49 != 4) & (v51 != 4)) != 0 || v49 == v51) {
                        v33 = *(float_u *)(v50 + 32) > *(float_u *)(v48 + 32);
                    } else {
                        v33 = v49 == 4;
                    }
                    if (v33 == 0) {
                        v44 = v47;
                    }
                    v52 = (void *)a1 + v44 * 48;
                    v53 = *(v256_u *)v52;
                    v54 = (void *)a1 + v45 * 48;
                    *(v256_u *)(v54 + 16) = *(v256_u *)(v52 + 16);
                    *(v256_u *)v54 = v53;
                    v45 = v44;
                } while (v45 < v43);
            }
            if (((uint8_t)v41 & 1) == 0 && v44 == v43) {
                v55 = (void *)a1 + v42 * 48;
                v56 = *(v256_u *)v55;
                v57 = (void *)a1 + v43 * 48;
                *(v256_u *)(v57 + 16) = *(v256_u *)(v55 + 16);
                *(v256_u *)v57 = v56;
                v44 = v42;
            }
            if (v44 < 1) goto continue_b74;
            for (;;) {
                v58 = v44 - 1;
                v59 = v58 >> 1;
                v60 = (void *)a1 + ((v59 + (v58 & 0xfffffffffffffffe)) << 4);
                v61 = *(uint32_u *)v60;
                if (((v61 != 4) & (v37 != 4)) != 0 || v61 == v37) {
                    if (!(v39 > *(float_u *)(v60 + 32))) break;
                } else if (v61 != 4) break;
                v62 = *(v256_u *)v60;
                v63 = (void *)a1 + v44 * 48;
                *(v256_u *)(v63 + 16) = *(v256_u *)(v60 + 16);
                *(v256_u *)v63 = v62;
                if (v58 <= 1) {
                    v44 = 0;
                    break;
                }
                v44 = v59;
            }
        continue_b74:
            v32 = (void *)local_b8;
            v64 = local_a0;
            v65 = (void *)a1 + v44 * 48;
            *(uint32_u *)v65 = v37;
            *(uint128_u *)(v65 + 4) = *(uint128_t *)local_98;
            *(uint128_u *)(v65 + 16) = *(uint128_u *)&local_98[12];
            *(float_u *)(v65 + 32) = v39;
            *(uint64_u *)(v65 + 36) = local_b0;
            *(uint32_u *)(v65 + 44) = local_a8;
        } while (v64 > 48);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x30_32 == a2) {
        return;
    }
    v66 = a1;
    v67 = (void *)a1 + 48;
    for (;;) {
        v68 = v66->f0x30_32;
        v69 = v68 != 4;
        *(uint128_u *)&local_98[12] = *(uint128_u *)((void *)v66 + 64);
        *(uint128_t *)local_98 = *(uint128_u *)((void *)v66 + 52);
        v70 = v66->f0x50_f32;
        local_a8 = v66->f0x5c_32;
        local_b0 = v66->f0x54_64;
        v71 = a1->f0x0_32;
        if ((v69 & (v71 != 4)) != 0 || v68 == v71) {
            if (a1->f0x20_f32 > v70) goto L_140fd6503;
            if (!v69) {
                v72 = v67;
                for (;;) {
                    v73 = (void *)v72 - 48;
                    if (v73->f0x0_32 == 4 && !(*(float_u *)((void *)v72 - 16) > v70)) goto L_b19;
                    v74 = *(v256_u *)v73;
                    *(v256_u *)((void *)v72 + 16) = *(v256_u *)((void *)v72 - 32);
                    *(v256_u *)v72 = v74;
                    v72 = v73;
                }
            }
        } else if (v68 == 4) goto L_140fd6503;
        if (*(uint32_u *)((void *)v67 - 48) == 4) {
            v72 = v67;
        } else {
            v75 = v67;
            while (*(float_u *)((void *)v75 - 16) > v70) {
                v72 = (void *)v75 - 48;
                v76 = *(v256_u *)v72;
                *(v256_u *)((void *)v75 + 16) = *(v256_u *)((void *)v75 - 32);
                *(v256_u *)v75 = v76;
                if (*(uint32_u *)((void *)v75 - 96) == 4) goto L_b19;
                v75 = v72;
            }
            v72 = v75;
        }
    L_b19:
        v72->f0x0_32 = v68;
        *(uint128_u *)((void *)v72 + 4) = *(uint128_t *)local_98;
        *(uint128_u *)((void *)v72 + 16) = *(uint128_u *)&local_98[12];
        goto continue_b20;
    L_140fd6503:
        sub_140301860(a1, v67, (void *)v66 + 96);
        a1->f0x0_32 = v68;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&local_98[12];
        *(uint128_u *)((void *)a1 + 4) = *(uint128_t *)local_98;
        v72 = a1;
    continue_b20:
        v72->f0x20_f32 = v70;
        v72->f0x24_64 = local_b0;
        v72->f0x2c_32 = local_a8;
        if ((void *)&v67->f0x30_32 != a2) {
            v66 = v67;
            v67 = (void *)v67 + 48;
        } else {
            break;
        }
    }
    return;
}
