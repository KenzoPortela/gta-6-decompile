#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de3af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003bd50.h"
#include "unsorted/140048780.h"
#include "unsorted/140048a30.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140253860.h"
#include "unsorted/140301860.h"
#include "unsorted/140d8c280.h"
#include "unsorted/1443d0450.h"
#include "unsorted/1443d0600.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145365ea0.h"

void sub_140de3af0(struct s_140de3af0_0 *a1, struct s_140de3af0_1 *a2)
{
    struct s_140de3f30_0 *v1;
    uint32_t v2, v3, v4, v10, v14;
    int32_t v5;
    uint64_t v6, v12, v13;
    void *v7, *v11;
    struct s_144dd3550_0 *v8;
    struct s_140de3c80_0 *v9;
    uint8_t local_228[44];
    uint32_t local_1fc;
    uint8_t local_1f8[12];
    uint8_t local_1d8[408];

    a2->f0x4_32 = 0;
    v1 = (struct s_140de3f30_0 *)sub_140de3ef0(a1->f0x83_32);
    if (v1 == NULL) {
        v2 = a1->f0x0_32;
        if (v2 != -1) {
            sub_145367850(local_1d8, v2);
            v3 = *(uint32_u *)local_1d8;
            if (v3 <= 0xfffffffd) {
                v4 = a2->f0x4_32;
                a2->f0x4_32 = v4 + 1;
                *(uint32_u *)((void *)a2 + ((uint64_t)v4 << 2) + 8) = v3;
            }
        }
    } else {
        *(uint32_u *)&local_1d8[384] = 0;
        *(uint128_u *)&local_1d8[392] = 0;
        sub_140de3f30(v1, local_1d8);
        v5 = *(uint32_u *)&local_1d8[384];
        if (v5 != 0) {
            v6 = (uint64_t)local_1d8;
            do {
                v7 = *(ptr_u *)v6;
                v8 = (struct s_144dd3550_0 *)sub_144ddb100(1);
                sub_144dd3330(*(uint32_u *)v7, local_1f8);
                v9 = (struct s_140de3c80_0 *)sub_144dd3550(v8, *(uint32_u *)local_1f8, 68);
                if (v9 == NULL) goto continue_b7;
                *(uint64_u *)local_1f8 = 0;
                *(uint32_u *)&local_1f8[8] = 0;
                sub_140de3c80(v9, local_1f8);
                v10 = *(uint32_u *)&local_1f8[8];
                if (v10 == 0) goto continue_b7;
                v11 = *(ptr_u *)local_1f8;
                v12 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v11 + v12), &local_1fc);
                    sub_140de3cb0(local_1fc, a2);
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            continue_b7:
                v6 = v6 + 8;
            } while (v6 != (uint64_t)local_228 + ((int64_t)v5 << 3) + 80);
        }
        v13 = a2->f0x4_32;
        sub_140de4000((void *)a2 + 8, (void *)a2 + (v13 << 2) + 8, v13);
    }
    if (__builtin_expect(!!(a2->f0x4_32 == 0), 0)) {
        sub_144e65ca0(local_1d8, 0xffffffff);
        v14 = a2->f0x4_32;
        a2->f0x4_32 = v14 + 1;
        *(uint32_u *)((void *)a2 + ((uint64_t)v14 << 2) + 8) = *(uint32_u *)local_1d8;
    }
    return;
}

void sub_140de3c80(struct s_140de3c80_0 *a1, struct s_140de3c80_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 18;
    v1 = (void *)a1 + 19;
    v2 = a1->f0x12_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 19) - (uint64_t)a1;
    return;
}

void sub_140de3cb0(uint32_t a1, struct s_140de3cb0_1 *a2)
{
    struct s_140de3cb0_32 *v1, *v4, *v6;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v7, v8, v11, v14, v17, v18;
    uint64_t v5, v9, v10, v19, v20;
    void *v12, *v13;
    struct s_144dd3550_0 *v15;
    struct s_140de3cb0_33 *v16;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_50[12];

    *(uint128_t *)local_68 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144dd3360(sub_144ddb100(1), a1, local_68) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)local_68;
    v2 = *(ptr_u *)&local_68[8];
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 != 69), 0)) {
        if (v3 != 71) {
            return;
        }
        v4 = (uint8_t)sub_144dd33e0(v1, v2, 71, 1) != 0 ? v1 : NULL;
        if (v4->f0xd_8 != 0) {
            v5 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)v4 + (v5 << 3) + 14), &local_70);
                sub_140de3cb0(local_70, a2);
                v5 = v5 + 1;
            } while (v5 < v4->f0xd_8);
        }
    } else {
        v6 = (uint8_t)sub_144dd33e0(v1, v2, 69, 1) != 0 ? v1 : NULL;
        sub_145367850(&local_6c, v6->f0x5_32);
        v7 = local_6c;
        if (v7 <= 0xfffffffd) {
            v8 = a2->f0x4_32;
            v9 = (uint64_t)v8 << 2;
            if (v8 != 0) {
                v10 = 0;
                do {
                    if (*(uint32_u *)((void *)a2 + v10 + 8) == v7) goto L_140de3d78;
                    v10 = v10 + 4;
                } while (v9 != v10);
            }
            a2->f0x4_32 = v8 + 1;
            *(uint32_u *)((void *)a2 + v9 + 8) = v7;
        }
    L_140de3d78:
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0;
        sub_140de3eb0(v6, local_50);
        v11 = *(uint32_u *)&local_50[8];
        if (v11 == 0) {
            return;
        }
        v12 = *(ptr_u *)local_50;
        v13 = v12;
        for (;;) {
            v14 = *(uint32_u *)v13;
            v15 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(v14, &local_74);
            v16 = (struct s_140de3cb0_33 *)sub_144dd3550(v15, local_74, 70);
            if (v16 != NULL) {
                sub_145367850(&local_74, v16->f0x5_32);
                v17 = local_74;
                if (v17 <= 0xfffffffd) {
                    v18 = a2->f0x4_32;
                    v19 = (uint64_t)v18 << 2;
                    if (v18 != 0) {
                        v20 = 0;
                        for (;;) {
                            if (*(uint32_u *)((void *)a2 + v20 + 8) == v17) goto L_b18;
                            v20 = v20 + 4;
                            if (v19 == v20) break;
                        }
                    }
                    a2->f0x4_32 = v18 + 1;
                    *(uint32_u *)((void *)a2 + v19 + 8) = v17;
                }
            }
        L_b18:
            v13 = v13 + 14;
            if ((uint64_t)v13 == ((uint64_t)v11 << 4) - ((uint64_t)v11 << 1) + (uint64_t)v12) break;
        }
    }
    return;
}

void sub_140de3eb0(struct s_140de3eb0_0 *a1, struct s_140de3eb0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 42;
    v1 = (void *)a1 + 43;
    v2 = a1->f0x2a_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (((uint32_t)v2 << 4) - (uint64_t)v2 - v2) + 43) - (uint64_t)a1;
    return;
}

uint64_t sub_140de3ef0(uint64_t a1)
{
    struct s_144dd3550_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_144dd3330((uint32_t)a1, &local_1c);
    return sub_144dd3550(v1, local_1c, 67);
}

void sub_140de3f30(struct s_140de3f30_0 *a1, struct s_140de3f30_1 *a2)
{
    struct s_140de3fd0_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_68[32];

    a2->f0x188_64 = 5;
    if (a1->f0x5_8 != 0) {
        v1 = (void *)a1 + 6;
        v2 = 0;
        for (;;) {
            v3 = a2->f0x180_32;
            a2->f0x180_32 = v3 + 1;
            *(ptr_u *)((void *)a2 + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_68[16] = 0;
            sub_140de3fd0(v1, local_68);
            v1 = (void *)v1 + *(uint64_u *)&local_68[24];
            v4 = v2 + 1;
            if (v4 >= a1->f0x5_8) {
                a2->f0x190_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = (void *)a1 + 6;
    a2->f0x190_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_140de3fd0(struct s_140de3fd0_0 *a1, struct s_140de3fd0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 8;
    v1 = (void *)a1 + 9;
    v2 = a1->f0x8_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 5 + 9) - (uint64_t)a1;
    return;
}

void sub_140de4000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v6, v9, v16, v17, v18, v23, v24, v27, v28, v29, v32, v33, v36, v37, v38, v39, v42, v43,
        v47, v54, v55, v58, v59, v67, v76, v79, v80, v85, v90, v91;
    uint64_t v2, v3, v12, v78;
    void *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v15, *v19, *v20, *v48, *v50, *v52, *v60, *v61, *v63,
        *v68, *v72, *v73, *v77, *v81, *v82, *v87, *v88, *v92, *v93;
    uint32_t v21, v22, v25, v26, v30, v31, v34, v35, v40, v41, v44, v45, v49, v51, v53, v56, v57, v62,
        v64, v65, v66, v69, v70, v71, v74, v75, v83, v84, v86, v89;
    bool v46;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        local_58 = a3;
        local_70 = (uint64_t)a1;
        local_50 = (uint64_t)a2;
        for (;;) {
            v2 = local_58;
            local_60 = (uint64_t)a2;
            if (__builtin_expect(!!(v2 < 1), 0)) {
                v3 = (v1 >> 3) - 1;
                for (;;) {
                    v4 = (void *)local_70;
                    local_48 = *(uint32_u *)(v4 + (v3 << 2));
                    sub_1443d0450(v4, v3, v1 >> 2, &local_48);
                    if (__builtin_expect(!!((uint64_t)(v3 + 1) > 1), 0)) {
                        v3 = v3 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (void *)local_60;
                v6 = (uint64_t)v5 - local_70;
                if ((int64_t)v6 < 5) {
                    return;
                }
                v7 = v5 - 4;
                do {
                    v8 = (void *)local_70;
                    v6 = v6 - 4;
                    local_44 = *(uint32_u *)v7;
                    *(uint32_u *)v7 = *(uint32_u *)v8;
                    sub_1443d0450(v8, 0, (int64_t)v6 >> 2, &local_44);
                    v7 = v7 - 4;
                } while ((int64_t)v6 > 4);
                return;
            }
            v9 = local_70;
            v10 = (void *)(v9 + (v1 >> 3 << 2));
            v11 = (void *)(local_60 - 4);
            v12 = (int64_t)((uint64_t)v11 - v9) >> 2;
            if (__builtin_expect(!!(v12 < 41), 0)) {
                v13 = (void *)local_70;
                v14 = v11;
            } else {
                v15 = (void *)local_70;
                v16 = v12 + 1;
                v17 = v16 & 0xfffffffffffffff8;
                v18 = v16 >> 3 << 2;
                v13 = v15 + v18;
                sub_1443d0600(v15, v13, v15 + v17);
                sub_1443d0600(v10 - v18, v10, v10 + v18);
                v14 = v11 - v18;
                sub_1443d0600(v11 - v17, v14, v11);
            }
            sub_1443d0600(v13, v10, v14);
            v19 = v10;
            for (;;) {
                v20 = v19 - 4;
                v21 = *(uint32_u *)v20;
                v22 = *(uint32_u *)v19;
                v23 = sub_14003bd50(sub_140048a40(v21), "Extra");
                if ((sub_14003bd50(sub_140048a40(v22), "Extra") == 0) ^ (v23 != 0)) {
                    v24 = sub_140048780(v21, 0, 0);
                    if ((uint32_t)v24 < (uint32_t)sub_140048780(v22, 0, 0)) break;
                } else if (v23 == 0) break;
                v25 = *(uint32_u *)v19;
                v26 = *(uint32_u *)v20;
                v27 = sub_14003bd50(sub_140048a40(v25), "Extra");
                if ((sub_14003bd50(sub_140048a40(v26), "Extra") == 0) ^ (v27 != 0)) {
                    v28 = sub_140048780(v25, 0, 0);
                    if ((uint32_t)v28 < (uint32_t)sub_140048780(v26, 0, 0)) break;
                } else if (v27 == 0) break;
                if ((uint64_t)v20 <= local_70) {
                    v19 = v20;
                    break;
                }
                v19 = v20;
            }
            v29 = (uint64_t)v10 + 4;
            local_78 = v29;
            if (v29 < local_60) {
                do {
                    v30 = *(uint32_u *)v19;
                    v31 = *(uint32_u *)local_78;
                    v32 = sub_14003bd50(sub_140048a40(v31), "Extra");
                    if ((sub_14003bd50(sub_140048a40(v30), "Extra") == 0) ^ (v32 != 0)) {
                        v33 = sub_140048780(v31, 0, 0);
                        if ((uint32_t)v33 < (uint32_t)sub_140048780(v30, 0, 0)) break;
                    } else if (v32 == 0) break;
                    v34 = *(uint32_u *)v19;
                    v35 = *(uint32_u *)local_78;
                    v36 = sub_14003bd50(sub_140048a40(v34), "Extra");
                    if ((sub_14003bd50(sub_140048a40(v35), "Extra") == 0) ^ (v36 != 0)) {
                        v37 = sub_140048780(v34, 0, 0);
                        if ((uint32_t)v37 < (uint32_t)sub_140048780(v35, 0, 0)) break;
                    } else if (v36 == 0) break;
                    v38 = local_78 + 4;
                    local_78 = v38;
                } while (v38 < local_60);
            }
            v39 = local_78;
            local_68 = (uint64_t)v19;
            for (;;) {
                if (__builtin_expect(!!(v39 < local_60), 0)) {
                    v40 = *(uint32_u *)v19;
                    v41 = *(uint32_u *)v39;
                    v42 = sub_14003bd50(sub_140048a40(v40), "Extra");
                    if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v41), "Extra") == 0) ^ (v42 != 0)), 1)) {
                        v43 = sub_140048780(v40, 0, 0);
                        if ((uint32_t)v43 < (uint32_t)sub_140048780(v41, 0, 0)) {
                            v39 = v39 + 4;
                            continue;
                        }
                    } else if (v42 == 0) {
                        v39 = v39 + 4;
                        continue;
                    }
                    v44 = *(uint32_u *)v39;
                    v45 = *(uint32_u *)v19;
                    v46 = sub_14003bd50(sub_140048a40(v44), "Extra") != 0;
                    if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v45), "Extra") == 0) ^ v46), 1)) {
                        v47 = sub_140048780(v44, 0, 0);
                        if ((uint32_t)v47 < (uint32_t)sub_140048780(v45, 0, 0)) goto L_b48;
                    } else if (!v46) goto L_b48;
                    if (__builtin_expect(!!(v39 == local_78), 1)) {
                        local_78 = local_78 + 4;
                        v39 = v39 + 4;
                        continue;
                    }
                    v48 = (void *)local_78;
                    v49 = *(uint32_u *)v48;
                    *(uint32_u *)v48 = *(uint32_u *)v39;
                    local_78 = (uint64_t)v48 + 4;
                    *(uint32_u *)v39 = v49;
                    v39 = v39 + 4;
                    continue;
                }
            L_b48:
                if (local_68 > local_70) {
                    do {
                        v50 = (void *)local_68;
                        v51 = *(uint32_u *)v19;
                        v52 = v50 - 4;
                        v53 = *(uint32_u *)v52;
                        local_68 = (uint64_t)v52;
                        v54 = sub_14003bd50(sub_140048a40(v53), "Extra");
                        if ((sub_14003bd50(sub_140048a40(v51), "Extra") == 0) ^ (v54 != 0)) {
                            v55 = sub_140048780(v53, 0, 0);
                            if ((uint32_t)v55 >= (uint32_t)sub_140048780(v51, 0, 0)) goto L_b55;
                        } else if (v54 != 0) goto L_b55;
                        continue;
                    L_b55:
                        v56 = *(uint32_u *)v19;
                        v57 = *(uint32_u *)local_68;
                        v58 = sub_14003bd50(sub_140048a40(v56), "Extra");
                        if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v57), "Extra") == 0) ^ (v58 != 0)), 0)) {
                            v59 = sub_140048780(v56, 0, 0);
                            if ((uint32_t)v59 < (uint32_t)sub_140048780(v57, 0, 0)) {
                                local_68 = (uint64_t)v50;
                                goto L_b63;
                            }
                        } else if (v58 == 0) {
                            local_68 = (uint64_t)v50;
                            goto L_b63;
                        }
                        v60 = v19 - 4;
                        if (v50 == v19) {
                            v19 = v60;
                        } else {
                            v61 = (void *)local_68;
                            v62 = *(uint32_u *)v60;
                            *(uint32_u *)v60 = *(uint32_u *)v61;
                            *(uint32_u *)v61 = v62;
                            v19 = v60;
                        }
                    } while (local_68 > local_70);
                }
            L_b63:
                if (v39 == local_60 && local_68 == local_70) break;
                if (local_68 == local_70) {
                    if (__builtin_expect(!!(local_78 != v39), 0)) {
                        v63 = (void *)local_78;
                        v64 = *(uint32_u *)v19;
                        *(uint32_u *)v19 = *(uint32_u *)v63;
                        *(uint32_u *)v63 = v64;
                    }
                    v65 = *(uint32_u *)v39;
                    local_78 = local_78 + 4;
                    v66 = *(uint32_u *)v19;
                    *(uint32_u *)v19 = v65;
                    *(uint32_u *)v39 = v66;
                    v39 = v39 + 4;
                    v19 = v19 + 4;
                } else {
                    v67 = local_68 - 4;
                    if (__builtin_expect(!!(v39 == local_60), 1)) {
                        v68 = v19 - 4;
                        v69 = *(uint32_u *)v68;
                        if (local_68 == (uint64_t)v19) {
                            v70 = v69;
                        } else {
                            v71 = *(uint32_u *)v67;
                            *(uint32_u *)v67 = v69;
                            *(uint32_u *)v68 = v71;
                            v70 = v71;
                        }
                        v72 = (void *)local_78;
                        local_68 = v67;
                        v73 = v72 - 4;
                        *(uint32_u *)v68 = *(uint32_u *)v73;
                        *(uint32_u *)v73 = v70;
                        local_78 = (uint64_t)v73;
                        v19 = v68;
                    } else {
                        v74 = *(uint32_u *)v39;
                        v75 = *(uint32_u *)v67;
                        local_68 = v67;
                        *(uint32_u *)v39 = v75;
                        *(uint32_u *)v67 = v74;
                        v39 = v39 + 4;
                    }
                }
            }
            v76 = local_58;
            v77 = v19 - local_70;
            v78 = local_50 - local_78;
            local_58 = (v76 >> 2) + (v76 >> 1);
            if (__builtin_expect(!!((int64_t)v77 >= v78), 0)) {
                sub_140de4000(local_78, local_60, local_58);
                v79 = local_70;
                local_50 = (uint64_t)v19;
                local_60 = (uint64_t)v19;
                local_78 = v79;
            } else {
                sub_140de4000(local_70, v19, local_58);
                v80 = local_60;
                local_70 = local_78;
                local_50 = v80;
            }
            v1 = local_50 - local_70;
            a2 = (void *)local_60;
            if (__builtin_expect(!!((int64_t)v1 < 129), 1)) {
                a1 = (void *)local_78;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v81 = a1 + 4;
    if (v81 == a2) {
        return;
    }
    local_60 = (uint64_t)a2;
    v82 = a1;
    for (;;) {
        v83 = *(uint32_u *)a1;
        v84 = *(uint32_u *)(v82 + 4);
        v85 = sub_14003bd50(sub_140048a40(v84), "Extra");
        if ((sub_14003bd50(sub_140048a40(v83), "Extra") == 0) ^ (v85 != 0)) {
            v86 = (uint32_t)sub_140048780(v84, 0, 0);
            if (v86 >= (uint32_t)sub_140048780(v83, 0, 0)) {
                v87 = v81;
                goto L_b6;
            }
        } else if (v85 != 0) {
            v87 = v81;
            goto L_b6;
        }
        sub_140301860(a1, v81, v82 + 8);
        v87 = a1;
        goto continue_b9;
        for (;;) {
        L_b6:
            v88 = v87 - 4;
            v89 = *(uint32_u *)v88;
            v90 = sub_14003bd50(sub_140048a40(v84), "Extra");
            if (__builtin_expect(!!((sub_14003bd50(sub_140048a40(v89), "Extra") == 0) ^ (v90 != 0)), 0)) {
                v91 = sub_140048780(v84, 0, 0);
                if ((uint32_t)v91 >= (uint32_t)sub_140048780(v89, 0, 0)) break;
                *(uint32_u *)v87 = *(uint32_u *)v88;
                v87 = v88;
            } else {
                if (v90 != 0) break;
                *(uint32_u *)v87 = *(uint32_u *)v88;
                v87 = v88;
            }
        }
    continue_b9:
        v92 = (void *)local_60;
        v93 = v81 + 4;
        *(uint32_u *)v87 = v84;
        if (v93 == v92) {
            return;
        }
        v82 = v81;
        v81 = v93;
    }
}
