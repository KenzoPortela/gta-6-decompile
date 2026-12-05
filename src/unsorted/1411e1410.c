#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e1410.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400746e0.h"

int8_t sub_1411e1410(struct s_1411e1410_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint8_t local_11;

    a1->f0x120_8 = 1;
    a1->f0x0_64 = (uint64_t)a3;
    sub_1411e1440(a1, &local_11);
    v1 = local_11;
    *(uint8_t *)a2 = v1;
    return v1;
}

int32_t sub_1411e1440(struct s_1411e1440_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29,
        v30, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45, v47, v48, v50, v51, v53, v54, v56, v57;
    uint8_t v3, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55, v58;
    uint32_t v4, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[8];

    *(uint8_t *)a2 = 1;
    local_24 = 0xffffffff;
    local_28 = 0xffffffff;
    v1 = sub_1400746e0(a1->f0x0_64, 0x6686685c, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v1;
    v2 = sub_1400746e0(a1->f0x0_64, 0x6686685c, &local_28);
    v3 = (uint8_t)v2 & a1->f0x120_8;
    a1->f0x120_8 = v3;
    if (v3 == 0) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
        *(uint8_t *)a2 = 0;
    L_b20:
        return v4;
    }
    a1->f0x8_64 = ((uint64_t)local_28 << 32) | local_24;
    v5 = sub_1400746e0(a1->f0x0_64, 0x216b0232, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v5;
    v6 = sub_1400746e0(a1->f0x0_64, 0x34c53e77, &local_28);
    v7 = (uint8_t)v6 & a1->f0x120_8;
    a1->f0x120_8 = v7;
    if (v7 == 0) {
        v4 = (v6 & 0xffffffffffffff00) | v7;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x10_64 = ((uint64_t)local_28 << 32) | local_24;
    v8 = sub_1400746e0(a1->f0x0_64, 0x9e0fb7af, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v8;
    v9 = sub_1400746e0(a1->f0x0_64, 0xa78f21ea, &local_28);
    v10 = (uint8_t)v9 & a1->f0x120_8;
    a1->f0x120_8 = v10;
    if (v10 == 0) {
        v4 = (v9 & 0xffffffffffffff00) | v10;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x18_64 = ((uint64_t)local_28 << 32) | local_24;
    v11 = sub_1400746e0(a1->f0x0_64, 0xfb61fbb5, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v11;
    v12 = sub_1400746e0(a1->f0x0_64, 0xa49bbd43, &local_28);
    v13 = (uint8_t)v12 & a1->f0x120_8;
    a1->f0x120_8 = v13;
    if (v13 == 0) {
        v4 = (v12 & 0xffffffffffffff00) | v13;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x20_64 = ((uint64_t)local_28 << 32) | local_24;
    v14 = sub_1400746e0(a1->f0x0_64, 0xb13045dc, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v14;
    v15 = sub_1400746e0(a1->f0x0_64, 0xb35aba83, &local_28);
    v16 = (uint8_t)v15 & a1->f0x120_8;
    a1->f0x120_8 = v16;
    if (v16 == 0) {
        v4 = (v15 & 0xffffffffffffff00) | v16;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x28_64 = ((uint64_t)local_28 << 32) | local_24;
    v17 = sub_1400746e0(a1->f0x0_64, 0xdcdeb1d9, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v17;
    v18 = sub_1400746e0(a1->f0x0_64, 0x369b6551, &local_28);
    v19 = (uint8_t)v18 & a1->f0x120_8;
    a1->f0x120_8 = v19;
    if (v19 == 0) {
        v4 = (v18 & 0xffffffffffffff00) | v19;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x30_64 = ((uint64_t)local_28 << 32) | local_24;
    v20 = sub_1400746e0(a1->f0x0_64, 0x89a8c20, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v20;
    v21 = sub_1400746e0(a1->f0x0_64, 0x3684e7f0, &local_28);
    v22 = (uint8_t)v21 & a1->f0x120_8;
    a1->f0x120_8 = v22;
    if (v22 == 0) {
        v4 = (v21 & 0xffffffffffffff00) | v22;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x40_64 = ((uint64_t)local_28 << 32) | local_24;
    v23 = sub_1400746e0(a1->f0x0_64, 0x9869aa6c, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v23;
    v24 = sub_1400746e0(a1->f0x0_64, 0x8a010d97, &local_28);
    v25 = (uint8_t)v24 & a1->f0x120_8;
    a1->f0x120_8 = v25;
    if (v25 == 0) {
        v4 = (v24 & 0xffffffffffffff00) | v25;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x50_64 = ((uint64_t)local_28 << 32) | local_24;
    v26 = sub_1400746e0(a1->f0x0_64, 0x98072d43, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v26;
    v27 = sub_1400746e0(a1->f0x0_64, 0x68824e3a, &local_28);
    v28 = (uint8_t)v27 & a1->f0x120_8;
    a1->f0x120_8 = v28;
    if (v28 == 0) {
        v4 = (v27 & 0xffffffffffffff00) | v28;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x60_64 = ((uint64_t)local_28 << 32) | local_24;
    v29 = sub_1400746e0(a1->f0x0_64, 0x3ab77135, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v29;
    v30 = sub_1400746e0(a1->f0x0_64, 0xc4540470, &local_28);
    v31 = (uint8_t)v30 & a1->f0x120_8;
    a1->f0x120_8 = v31;
    if (v31 == 0) {
        v4 = (v30 & 0xffffffffffffff00) | v31;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x70_64 = ((uint64_t)local_28 << 32) | local_24;
    v32 = sub_1400746e0(a1->f0x0_64, 0xd70d3104, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v32;
    v33 = sub_1400746e0(a1->f0x0_64, 0xe1974618, &local_28);
    v34 = (uint8_t)v33 & a1->f0x120_8;
    a1->f0x120_8 = v34;
    if (v34 == 0) {
        v4 = (v33 & 0xffffffffffffff00) | v34;
        *(uint8_t *)a2 = 0;
        return v4;
    }
    a1->f0x38_64 = ((uint64_t)local_28 << 32) | local_24;
    v35 = sub_1400746e0(a1->f0x0_64, 0x74a5e8af, &local_24);
    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v35;
    v36 = sub_1400746e0(a1->f0x0_64, 0x3f3e7de1, &local_28);
    v37 = (uint8_t)v36 & a1->f0x120_8;
    a1->f0x120_8 = v37;
    if (v37 == 0) {
        v4 = (v36 & 0xffffffffffffff00) | v37;
    } else {
        a1->f0x48_64 = ((uint64_t)local_28 << 32) | local_24;
        v38 = sub_1400746e0(a1->f0x0_64, 0x20103c31, &local_24);
        a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v38;
        v39 = sub_1400746e0(a1->f0x0_64, 0xd9922f36, &local_28);
        v40 = (uint8_t)v39 & a1->f0x120_8;
        a1->f0x120_8 = v40;
        if (v40 == 0) {
            v4 = (v39 & 0xffffffffffffff00) | v40;
        } else {
            a1->f0x58_64 = ((uint64_t)local_28 << 32) | local_24;
            v41 = sub_1400746e0(a1->f0x0_64, 0xb5a06cff, &local_24);
            a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v41;
            v42 = sub_1400746e0(a1->f0x0_64, 0xfc3c7a36, &local_28);
            v43 = (uint8_t)v42 & a1->f0x120_8;
            a1->f0x120_8 = v43;
            if (v43 == 0) {
                v4 = (v42 & 0xffffffffffffff00) | v43;
            } else {
                a1->f0x68_64 = ((uint64_t)local_28 << 32) | local_24;
                v44 = sub_1400746e0(a1->f0x0_64, 0xd2b32788, &local_24);
                a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v44;
                v45 = sub_1400746e0(a1->f0x0_64, 0x998a3537, &local_28);
                v46 = (uint8_t)v45 & a1->f0x120_8;
                a1->f0x120_8 = v46;
                if (v46 == 0) {
                    v4 = (v45 & 0xffffffffffffff00) | v46;
                } else {
                    a1->f0x78_64 = ((uint64_t)local_28 << 32) | local_24;
                    v47 = sub_1400746e0(a1->f0x0_64, 0x3314f242, &local_24);
                    a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v47;
                    v48 = sub_1400746e0(a1->f0x0_64, 0x3ec3bb37, &local_28);
                    v49 = (uint8_t)v48 & a1->f0x120_8;
                    a1->f0x120_8 = v49;
                    if (v49 == 0) {
                        v4 = (v48 & 0xffffffffffffff00) | v49;
                    } else {
                        a1->f0x80_64 = ((uint64_t)local_28 << 32) | local_24;
                        v50 = sub_1400746e0(a1->f0x0_64, 0x364e7f26, &local_24);
                        a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v50;
                        v51 = sub_1400746e0(a1->f0x0_64, 0xafce3373, &local_28);
                        v52 = (uint8_t)v51 & a1->f0x120_8;
                        a1->f0x120_8 = v52;
                        if (v52 == 0) {
                            v4 = (v51 & 0xffffffffffffff00) | v52;
                        } else {
                            a1->f0x88_64 = ((uint64_t)local_28 << 32) | local_24;
                            v53 = sub_1400746e0(a1->f0x0_64, 0x3ec3bb37, &local_24);
                            a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v53;
                            v54 = sub_1400746e0(a1->f0x0_64, 0x7e92b994, &local_28);
                            v55 = (uint8_t)v54 & a1->f0x120_8;
                            a1->f0x120_8 = v55;
                            if (v55 == 0) {
                                v4 = (v54 & 0xffffffffffffff00) | v55;
                            } else {
                                a1->f0x90_64 = ((uint64_t)local_28 << 32) | local_24;
                                v56 = sub_1400746e0(a1->f0x0_64, 0xafce3373, &local_24);
                                a1->f0x120_8 = a1->f0x120_8 & (uint8_t)v56;
                                v57 = sub_1400746e0(a1->f0x0_64, 0xc5ae0503, &local_28);
                                v58 = (uint8_t)v57 & a1->f0x120_8;
                                a1->f0x120_8 = v58;
                                if (v58 != 0) {
                                    a1->f0x98_64 = ((uint64_t)local_28 << 32) | local_24;
                                    sub_14006e840(a1->f0x0_64, local_20, 0xb14f571a);
                                    v59 = *(uint32_u *)&local_20[4];
                                    a1->f0xa0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v59 << 32) | v59;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x4666f78);
                                    v60 = *(uint32_u *)&local_20[4];
                                    a1->f0xa8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v60 << 32) | v60;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3d638634);
                                    v61 = *(uint32_u *)&local_20[4];
                                    a1->f0xb0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v61 << 32) | v61;
                                    sub_14006e840(a1->f0x0_64, local_20, 0xb32c5766);
                                    v62 = *(uint32_u *)&local_20[4];
                                    a1->f0xb8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v62 << 32) | v62;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x83c1537c);
                                    v63 = *(uint32_u *)&local_20[4];
                                    a1->f0xc0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v63 << 32) | v63;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x7d177861);
                                    v64 = *(uint32_u *)&local_20[4];
                                    a1->f0xc8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v64 << 32) | v64;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x4239fc03);
                                    v65 = *(uint32_u *)&local_20[4];
                                    a1->f0xd0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v65 << 32) | v65;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x1611abe8);
                                    v66 = *(uint32_u *)&local_20[4];
                                    a1->f0xd8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v66 << 32) | v66;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x682c9b94);
                                    v67 = *(uint32_u *)&local_20[4];
                                    a1->f0xe0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v67 << 32) | v67;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x75e50c63);
                                    v68 = *(uint32_u *)&local_20[4];
                                    a1->f0xe8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v68 << 32) | v68;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3331f5d7);
                                    v69 = *(uint32_u *)&local_20[4];
                                    a1->f0xf0_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v69 << 32) | v69;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x81d2d8be);
                                    v70 = *(uint32_u *)&local_20[4];
                                    a1->f0xf8_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v70 << 32) | v70;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x3c86716d);
                                    v71 = *(uint32_u *)&local_20[4];
                                    a1->f0x100_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v71 << 32) | v71;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x5b352a6e);
                                    v72 = *(uint32_u *)&local_20[4];
                                    a1->f0x108_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v72 << 32) | v72;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x21953556);
                                    v73 = *(uint32_u *)&local_20[4];
                                    a1->f0x118_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v73 << 32) | v73;
                                    sub_14006e840(a1->f0x0_64, local_20, 0x74fe809a);
                                    v74 = *(uint32_u *)&local_20[4];
                                    a1->f0x110_64 = *(uint8_t *)local_20 == 0 ? 0xffffffffffffffff : ((uint64_t)v74 << 32) | v74;
                                    v4 = v74;
                                    goto L_b20;
                                }
                                v4 = (v57 & 0xffffffffffffff00) | v58;
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)a2 = 0;
    return v4;
}
