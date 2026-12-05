#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140886720.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031a00.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400ea470.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140102500.h"
#include "unsorted/1401331f0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/14053f9c0.h"
#include "unsorted/1405c6480.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140661620.h"
#include "unsorted/140668d50.h"
#include "unsorted/140886360.h"
#include "unsorted/140886600.h"
#include "unsorted/140886620.h"
#include "unsorted/140886630.h"
#include "unsorted/140886650.h"
#include "unsorted/1408866d0.h"
#include "unsorted/14093bed0.h"
#include "unsorted/140acae90.h"
#include "unsorted/140dbb4f0.h"
#include "unsorted/140e4fdb0.h"
#include "unsorted/141035530.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/141153a10.h"
#include "unsorted/141166920.h"
#include "unsorted/1414a70b0.h"
#include "unsorted/14185b0a0.h"
#include "unsorted/14189df40.h"
#include "unsorted/142b7ddb0.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/143015420.h"
#include "unsorted/14301c670.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144e71090.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcbf0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144efb270.h"
#include "unsorted/144f54fe0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0fb0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/14519f120.h"
#include "unsorted/1451acce0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452f7100.h"
#include "unsorted/1452f7180.h"
#include "unsorted/145351a80.h"
#include "unsorted/145403d80.h"
#include "unsorted/145524260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456dd810.h"
#include "unsorted/1456dd860.h"
#include "unsorted/1456dd890.h"
#include "unsorted/1456dd930.h"
#include "unsorted/1458928d0.h"
#include "unsorted/145979180.h"
#include "unsorted/145a49e30.h"
#include "unsorted/145c488c0.h"

void sub_140886720(struct s_140886720_0 *a1)
{
    struct s_140886720_32 *v1;
    uint16_t v2;
    struct s_140886720_33 *v3, *v6;
    uint32_t v4, v9, v12, v13, v14, v18, v19, v20, v24, v25, v26;
    uint64_t v5, v8, v10, v15, v17, v21, v23;
    int64_t v7, v28;
    struct s_140886720_34 *v11;
    struct s_140886720_35 *v16;
    struct s_140886720_36 *v22;
    void *v27;
    struct class_146600350 *v29;
    uint64_t local_148;
    uint8_t local_140[258];

    v1 = ((struct s_140886720_32 *)(*(ptr_u *)&g_1498f7fb8));
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = (struct s_140886720_33 *)v1->f0x10_64;
        v4 = a1->f0xc0_32;
        v5 = v2;
        v6 = v3;
        v7 = v2;
        do {
            v5 = v5 >> 1;
            v8 = v5 * 2856;
            if (*(uint32_u *)(((char *)((void *)v6)) + v8) < v4) {
                v5 = ~v5 + v7;
                v6 = ((struct s_140886720_33 *)(((char *)((void *)v6)) + 2856 + v8));
            }
            v7 = v5;
        } while (v7 > 0);
        if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 2856 && v6->f0x0_32 == v4), 1)) {
            local_148 = (uint64_t)a1;
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            v9 = a1->f0x100_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v9 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            sub_144ed0120(local_140, 0, ((void *)(v10)));
            v14 = a1->f0x118_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    v18 = v16->f0x30_32;
                    v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
                }
            } else {
                v17 = 0;
            }
            sub_144ed0120(local_140, 1, ((void *)(v17)));
            v20 = a1->f0x130_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
                v22 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v24 = v22->f0x30_32;
                    v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    v23 = (((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64 : 0;
                }
            } else {
                v23 = 0;
            }
            sub_144ed0120(local_140, 2, ((void *)(v23)));
            ((struct class_1465bb5d0 *)((struct class_1465bb5d0 *)local_140))->vf6(((uint64_t)(&local_148)));
            if ((int32_t)v6->f0xb20_32 < 1) {
                v26 = 0;
            } else {
                v27 = ((char *)((void *)v6)) + 208;
                v28 = 0;
                v26 = 0;
                do {
                    v29 = ((struct class_146600350 *)(*(ptr_u *)v27));
                    if (v29 != NULL) {
                        if ((uint8_t)sub_14519fae0(v29, ((struct s_1400704c0_1 *)(local_140))) == 0) goto continue_b18;
                    }
                    v26 = v26 | ((uint32_t)1 << ((uint32_t)v28 & 0x1f));
                continue_b18:
                    v28 = v28 + 1;
                    v27 = ((char *)(v27)) + 264;
                } while (v28 < (int32_t)v6->f0xb20_32);
                v1 = ((struct s_140886720_32 *)(*(ptr_u *)&g_1498f7fb8));
            }
            a1->f0x150_64 = ((struct class_1463b8138 *)(v1))->sub_140886a70(((struct s_1405c7120_32 *)(((char *)((void *)v6)) + 8)), a1->f0xc0_32, v26);
            a1->f0xe8_32 = v26 & 0x3ff;
            return;
        }
    }
    a1->f0x150_64 = (uint64_t)&g_147f02cd8;
    a1->f0xe8_32 = 0;
    return;
}

void class_1465bb5d0::vf6(uint64_t a2)
{
    this->f0xe8_64 = a2;
    return;
}

uint64_t class_1463b8138::sub_140886a70(struct s_1405c7120_32 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a4 != 0), 0)) {
        v1 = sub_14093bed0(a3, a4);
        v2 = this->sub_140887e10(v1);
        if (v2 == 0) {
            return this->sub_140888360(v1, a2, a4);
        }
        a2 = (struct s_140888360_2 *)v2;
    }
    return (uint64_t)a2;
}

void class_1462748a0::vf56(struct class_1463b7370 *a2, struct s_14006aff0_33 *a3)
{
    struct s_140886ae0_32 *v1;
    uint32_t v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_140886ae0_35 *v4;
    uint8_t v9;
    struct s_140886ae0_34 *v10;
    struct s_140886ae0_33 *v12;

    v1 = (struct s_140886ae0_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 8;
    a2->f0x16c_8 = a2->f0x16c_8 | 0x10;
    v12 = (struct s_140886ae0_33 *)sub_1408866d0(this);
    if (v12 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v12->f0x9c_32) == 0), 1)) {
            if ((uint8_t)sub_144f54fe0(v12) == 0) {
                a3->f0x0_32 = 3;
                sub_140886cc0(((struct s_140886cc0_0 *)(a3)), v12);
                sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32); return;
            }
        }
        a3->f0x0_32 = 13;
        a2->f0x16c_32 = a2->f0x16c_32 | 0x128;
        sub_140886cc0(((struct s_140886cc0_0 *)(a3)), v12);
        sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32); return;
    }
    a3->f0x0_32 = 3;
    sub_140886c70(((struct s_140886cc0_0 *)(a3)), this->f0x130_32, this->f0x134_32); return;
}

struct s_140887c70_1 *sub_140886c70(struct s_140887c70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140887c70_1 *v1;

    v1 = (struct s_140887c70_1 *)sub_1452f7180(a3);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1408876e0_36 *)(sub_140887c70(a1, v1, ((struct s_140887c70_2 *)(sub_1452f7100(a2, a3))))));
}

void sub_140886cc0(struct s_140886cc0_0 *a1, struct s_140886cc0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v14;
    uint64_t v3;
    struct s_144ef62d0_0 *v5;
    struct s_140886cc0_37 *v7;
    struct s_140886cc0_33 *v13;
    struct s_140886cc0_35 *v15;
    struct s_140886cc0_36 *v16;
    struct s_140886cc0_34 *v17;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 | 0x8000;
    v2 = a2->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) == 0), 0)) {
        if (v3 == 0) {
            v4 = v2;
        } else if ((*(uint8_t *)(v3 + 71) & 0x10) != 0) {
            a1->f0x8_32 = v1 | 0x28000;
            v4 = a2->f0x9c_32;
        } else if ((*(uint8_t *)(v3 + 211) & 0x10) == 0) {
            v4 = v2;
        } else {
            a1->f0x8_32 = v1 | 0x28000;
            v4 = a2->f0x9c_32;
        }
    } else {
        a1->f0x8_32 = v1 | 0x28000;
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_144ef62d0_0 *)sub_144e59150(v4);
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0), 0)) {
        if ((uint8_t)sub_144e72540(v4) != 0) {
            sub_1456dd890(a1, a2);
            v6 = a2->f0x9c_32;
            v7 = (struct s_140886cc0_37 *)sub_144fc0fb0(a2->f0x30_8, v6);
            if (v7 == NULL) {
                v7 = (struct s_140886cc0_37 *)sub_1456dd930(v6);
                if (v7 == NULL) goto L_b4;
            }
            if ((uint8_t)sub_144e238f0(v7->f0x9c_32) != 0) {
                v8 = 0x4000;
                a1->f0x8_32 = a1->f0x8_32 | v8;
            } else if (v3 != 0) {
                if ((*(uint8_t *)(v3 + 71) & 0x10) != 0) {
                    v9 = 0x4000;
                    a1->f0x8_32 = a1->f0x8_32 | v9;
                } else if ((*(uint8_t *)(v3 + 211) & 0x10) != 0) {
                    v10 = 0x4000;
                    a1->f0x8_32 = a1->f0x8_32 | v10;
                }
            }
        }
    } else {
        v11 = 1;
        a1->f0x8_32 = a1->f0x8_32 | v11;
    }
L_b4:
    if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v5, 0) != 0), 0)) {
        a1->f0x8_8 = a1->f0x8_8 | 0x10;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_140886cc0_33 *)sub_144db7b80(v12);
    if (v13 == NULL || (v13->f0x18_8 & 4) == 0) {
        v14 = v12;
    } else {
        a1->f0x7_8 = a1->f0x7_8 | 2;
        v14 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e71090(v14) != 0) {
        a1->f0xb_8 = a1->f0xb_8 | 0x40;
    } else if ((uint8_t)sub_144e23920(v14) != 0) {
        sub_1408882b0(a1, a2);
    } else if ((uint8_t)sub_144f54fe0(a2) != 0) {
        v15 = (struct s_140886cc0_35 *)sub_141035530(a2->f0x9c_32);
        sub_140886c70(a1, v15->f0x0_32, v15->f0x4_32);
        v16 = (struct s_140886cc0_36 *)sub_144db7b80(a2->f0x9c_32);
        if (v16 != NULL) {
            if ((v16->f0x15_8 & 8) != 0) {
                a1->f0x8_8 = a1->f0x8_8 | 8;
            }
        }
    }
    v17 = (struct s_140886cc0_34 *)sub_144fe0500(a2->f0x9c_32);
    if (v17 != NULL) {
        sub_14189df40(a1, v17->f0x20_32); return;
    }
    return;
}

void sub_140886ed0(struct s_140886ed0_0 *a1, struct s_140886650_0 *a2)
{
    uint64_t r12;
    uint32_t v1, v3, v4, v5, v12, v17, v30, v31, v39, v40, v43, v45, v47, v55, v58, v59, v60, v62, v63,
        v66, v67, v68, v70, v72, v73, v74, v77, v78, v80, v83, v90, v91, v92, v94, v95, v102, v110, v111;
    struct s_140886ed0_33 *v2;
    void *v6, *v38, *v61, *v69, *v96, *v100;
    struct s_145a49e30_1 *v7;
    uint64_t v8, v46, v48, v50, v51, v52, v97, v98, v105, v106;
    int8_t v9, v11, v20, v84, v85, v108, v109, v114, v116;
    struct s_140886ed0_36 *v10;
    int16_t v13, v15, v18, v21, v32, v35, v112, v117, v119, v120;
    uint64_t v14, v16, v22, v23, v24, v26, v27, v28, v34, v36, v37, v42, v54, v56, v64, v79, v81, v86,
        v87, v88, v89, v101, v115, v121, v122, v123, v124, v125;
    bool v19, v25, v29, v33, v41, v44, v49, v53, v93, v99, v103, v104, v107, v113, v118, v126;
    struct s_140886ed0_39 *v57;
    struct s_140886ed0_40 *v65;
    struct s_140886ed0_37 *v71;
    int32_t v75, v76;
    struct s_140886ed0_38 *v82;
    uint8_t local_60[32];

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((struct s_140001440_32 *)(((char *)(v6)) + v3 * v2->f0x8_32));
    if (!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0)) {
        sub_1455db994();
        v8 = __clobbered_r8;
    } else {
        v8 = v5;
    }
    v9 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v10 = (struct s_140886ed0_36 *)sub_144f68b80(*(uint32_u *)(((char *)((void *)v7)) + 156));
    v11 = (v10 != NULL) & v9;
    v12 = (r12 & 0xffffffffffffff00) | v11;
    if (v11 == 1) {
        v13 = v10->f0xccd0_16;
        v14 = (uint64_t)v13 & 0xff;
        if (__builtin_expect(!!(v14 != 255), 1)) {
            v8 = (uint32_t)v14 >> 6;
            if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v8 << 3) + 5016) >> ((uint64_t)v13 & 0x3f)) & 1), 1)) {
                v12 = 0;
                goto L_b44;
            }
        }
        v15 = ((uint32_t)v13 & 0xffffff00) + v14 + 256;
        v16 = v13;
        v17 = v13;
        for (;;) {
            v18 = v10->f0xccd0_16;
            v19 = (uint16_t)v16 == v18;
            v10->f0xccd0_16 = v19 ? v15 : v18;
            v16 = v19 ? v16 : (v16 & 0xffffffffffff0000) | v18;
            if (v19) break;
            v15 = (uint32_t)v16 + 256;
            v17 = v16;
        }
        *(ptr_u *)&local_60[24] = a2;
        *(uint32_u *)&local_60[12] = v12;
        *(ptr_u *)&local_60[16] = v7;
        if ((uint16_t)v17 > 255) {
            if ((uint8_t)v17 != 255) {
                v20 = v17;
            } else {
                do {
                    v21 = v10->f0xccd0_16;
                } while ((uint8_t)v21 == 255);
                v20 = v21;
            }
        } else {
            for (;;) {
            continue_140887025:
                v22 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v22 >> 32) == 64) continue;
                v23 = v22 >> 48;
                v24 = *(uint64_u *)&g_14a9b3da8;
                v25 = v22 == v24;
                *(uint64_u *)&g_14a9b3da8 = v25 ? (uint32_t)(v22 + 1) | ((v23 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v23 << 1)) << 48)) : v24;
                if (v25) {
                    v20 = v22 >> 32;
                } else {
                    v26 = v25 ? v22 : v24;
                    for (;;) {
                        if ((uint16_t)(v26 >> 32) == 64) goto continue_140887025;
                        v27 = v26 >> 48;
                        v28 = *(uint64_u *)&g_14a9b3da8;
                        v29 = v26 == v28;
                        *(uint64_u *)&g_14a9b3da8 = v29 ? (uint32_t)(v26 + 1) | ((v27 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v27 << 1)) << 48)) : v28;
                        if (v26 != v28) {
                            v26 = v29 ? v26 : v28;
                        } else {
                            v20 = v26 >> 32;
                            break;
                        }
                    }
                }
                if (v20 <= 63) break;
            }
            v30 = v20;
            v31 = v17 | 0x100;
            v32 = v10->f0xccd0_16;
            v33 = (uint16_t)v31 == v32;
            v10->f0xccd0_16 = v33 ? (uint16_t)(v30 | 0x100) : v32;
            v34 = v33 ? (uint64_t)v31 : ((uint64_t)v31 & 0xffffffffffff0000) | v32;
            while (!v33) {
                v35 = v10->f0xccd0_16;
                v33 = (uint16_t)v34 == v35;
                v10->f0xccd0_16 = v33 ? (uint16_t)(((uint32_t)v34 & 0xffffff00) | v30) : v35;
                v34 = v33 ? v34 : (v34 & 0xffffffffffff0000) | v35;
            }
            v8 = v20;
        }
        v36 = (uint64_t)v20 * 24;
        v37 = v36 + (uint64_t)g_14a9b3708;
        v38 = ((char *)((void *)g_14a9b3710)) + v36;
        v39 = *(uint32_u *)v37;
        for (;;) {
        continue_b26:
            if (__builtin_expect(!!((v39 & 0x1ff0000) == 0), 1)) {
                v40 = *(uint32_u *)v37;
                v41 = v39 == v40;
                *(uint32_u *)v37 = v41 ? v39 + 1 : v40;
                if (v39 == v40) break;
                v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
            } else {
                v42 = v39;
                v43 = *(uint32_u *)v37;
                v44 = v39 == v43;
                *(uint32_u *)v37 = v44 ? v39 + 256 : v43;
                if (v39 != v43) {
                    v39 = v44 ? v42 : (uint64_t)v43;
                    continue;
                }
                v45 = ((uint32_t)*(uint64_u *)v38 >> 7) & 0xffffff;
                v46 = *(uint64_u *)v38;
                v47 = v45;
                while (v47 != 0) {
                    if (v46 < 4294967296) {
                        pause();
                        v46 = *(uint64_u *)v38;
                    } else {
                        v8 = v46 + -4294967296;
                        v48 = *(uint64_u *)v38;
                        v49 = v46 == v48;
                        *(uint64_u *)v38 = v49 ? v8 : v48;
                        v50 = v49 ? v46 : v48;
                        if (v46 == v50) {
                            v39 = v42;
                            goto continue_b26;
                        }
                        v46 = v50;
                    }
                    v47 = v47 - 1;
                }
                v51 = *(uint64_u *)v38;
                do {
                    *(uint64_u *)local_60 = v51;
                    for (; v51 <= 4294967295; v51 = *(uint64_u *)local_60, v8 = __clobbered_r8) {
                        if ((uint8_t)sub_140006180(v38, 1, local_60) != 0) {
                            v8 = __clobbered_r8;
                            v39 = v42;
                            goto continue_b26;
                        }
                    }
                    v52 = *(uint64_u *)v38;
                    v53 = v51 == v52;
                    *(uint64_u *)v38 = v53 ? v51 + -4294967296 : v52;
                    v51 = v53 ? v51 : v52;
                } while (*(uint64_u *)local_60 != (uint64_t)v51);
                v39 = v42;
            }
        }
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_60[24]));
        v12 = *(uint32_u *)&local_60[12];
        v7 = ((struct s_140001440_32 *)(*(ptr_u *)&local_60[16]));
        v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v20 >> 6) << 3) + 5016;
        *(uint64_u *)v54 = *(uint64_u *)v54 | ((uint64_t)1 << (v20 & 0x3f));
    }
    if (v10 == NULL) {
        return;
    }
L_b44:
    if (__builtin_expect(!!(a1->f0xb8_32 == 0), 0)) {
        v55 = a1->f0x130_32;
        v56 = (uint64_t)v55 & 0x1ffff;
        if (v56 != 0x1ffff) {
            v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3))));
            if (v57 == NULL) {
                v8 = (uint64_t)g_14abbe7c0;
            } else {
                v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                if (((v58 >> 17) & 0x3ff) != v55 >> 22) {
                    v8 = v58;
                } else {
                    v59 = v57->f0x30_32;
                    v60 = v58 & v59;
                    if (v60 != v59) {
                        v8 = v60;
                    } else {
                        v61 = (void *)v57->f0x0_64;
                        if (v61 == NULL) {
                            v8 = v60;
                        } else {
                            sub_1401331f0(local_60, ((struct s_1400016d0_33 *)(((char *)(v61)) + (uint32_t)v56 * v57->f0x8_32)));
                            v62 = *(uint32_u *)local_60;
                            if (v62 == 0) {
                                v8 = __clobbered_r8;
                            } else {
                                a1->f0xb8_32 = v62;
                                v8 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
        v63 = a1->f0x118_32;
        v64 = (uint64_t)v63 & 0x1ffff;
        if (v64 != 0x1ffff) {
            v65 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3))));
            if (v65 == NULL) {
                v8 = (uint64_t)g_14abbe7c0;
            } else {
                v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                if (((v66 >> 17) & 0x3ff) != v63 >> 22) {
                    v8 = v66;
                } else {
                    v67 = v65->f0x30_32;
                    v68 = v66 & v67;
                    if (v68 != v67) {
                        v8 = v68;
                    } else {
                        v69 = (void *)v65->f0x0_64;
                        if (v69 == NULL) {
                            v8 = v68;
                        } else {
                            sub_1401331f0(local_60, ((struct s_1400016d0_33 *)(((char *)(v69)) + (uint32_t)v64 * v65->f0x8_32)));
                            v70 = *(uint32_u *)local_60;
                            if (v70 == 0) {
                                v8 = __clobbered_r8;
                            } else {
                                a1->f0xb8_32 = v70;
                                v8 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            v8 = __clobbered_r8;
        } else {
            v71 = (struct s_140886ed0_37 *)a1->f0x150_64;
            if ((uint8_t)sub_1406618e0(v71->f0xc_32, 7) != 0) {
                v72 = v71->f0xa8_32;
                goto L_b61;
            }
            v8 = __clobbered_r8;
        }
    }
    v73 = *(uint32_u *)(a1->f0x150_64 + 12);
    if ((uint8_t)sub_1406618e0(v73, 9) == 0) {
        v74 = v73;
    } else {
        sub_145a49e30(((struct s_1412cc170_34 *)(local_60)), v7);
        v75 = v10->f0x5f28_32;
        v76 = (uint16_t)sub_142dc2cb0(((struct s_1400ea470_0 *)(v10)));
        v77 = *(uint32_u *)&local_60[4];
        v78 = v75 < v76 ? 0 : v75 - v76;
        if (v77 > v78) {
            a1->f0x158_16 = v77 - v78;
        }
        v74 = *(uint32_u *)(a1->f0x150_64 + 12);
        v8 = __clobbered_r8;
    }
    if ((uint8_t)sub_1406618e0(v74, 8) != 0) {
        v79 = sub_145979180(a1, a2, ((uint64_t)v8 & 0xffffffffffffff00) | 1);
        v80 = a1->f0x158_32;
        a1->f0x158_16 = (uint16_t)v80 > (uint16_t)v79 ? v80 : (uint32_t)v79;
    }
    if ((uint8_t)sub_1414a70b0(((char *)((void *)v10)) + 3952, a1) == 0) {
        v81 = sub_140886650(a2, 4);
        v82 = (struct s_140886ed0_38 *)sub_143015420(v10->f0x1180_32, ((void *)(v10->f0x1188_64)), a1->f0xc0_32, (uint32_t)v81, 0);
        if (v82 == NULL) goto L_b63;
        v72 = v82->f0x8_32;
    } else {
        v83 = *(uint32_u *)(a1->f0x150_64 + 168);
        if (v83 != -1) {
            v84 = v83;
            a1->f0x15e_8 = v84;
            goto L_b63;
        }
        v72 = (uint32_t)VCALL(a1, 3)(a1)   + 1;
    }
L_b61:
    if (v72 != -1) {
        a1->f0x15e_8 = v72;
    }
L_b63:
    if ((uint8_t)v12 == 0) {
        return;
    }
    v85 = v10->f0xccd0_16;
    v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v85 >> 6) << 3) + 5016;
    *(uint64_u *)v86 = *(uint64_u *)v86 & rol64(0xfffffffffffffffe, v85 & 0x3f);
    v87 = (uint8_t)v10->f0xccd0_16;
    v88 = v87 * 24;
    v89 = v88 + (uint64_t)g_14a9b3708;
    v90 = *(uint32_u *)v89 - 1;
    *(uint32_u *)v89 = v90;
    if ((uint8_t)v90 == 0) {
        if ((v90 & 0xff0000) == 0) {
            if ((v90 & 0xff00) != 0) {
                v91 = *(uint32_u *)v89;
                for (;;) {
                    v92 = *(uint32_u *)v89;
                    v93 = v91 == v92;
                    *(uint32_u *)v89 = v93 ? v91 & 0xffff00ff : v92;
                    v94 = v93 ? (uint64_t)v91 : (uint64_t)v92;
                    if (v91 != v92) {
                        v91 = v94;
                    } else {
                        break;
                    }
                }
                v95 = (v94 >> 8) & 0xff;
                if (v95 != 0) {
                    v96 = ((char *)((void *)g_14a9b3710)) + v88;
                    v97 = *(uint64_u *)v96;
                    *(uint64_u *)local_60 = v97;
                    for (;;) {
                        if (v97 < 0) {
                            if ((uint8_t)sub_1400062d0(v96, v95, local_60) != 0) break;
                            v97 = *(uint64_u *)local_60;
                        } else {
                            v98 = *(uint64_u *)v96;
                            v99 = v97 == v98;
                            *(uint64_u *)v96 = v99 ? v97 + ((uint64_t)v95 << 32) : (uint64_t)v98;
                            v97 = v99 ? v97 : v98;
                            if (*(uint64_u *)local_60 == (uint64_t)v97) break;
                            *(uint64_u *)local_60 = v97;
                        }
                    }
                }
            }
        } else {
            v100 = ((char *)((void *)g_14a9b3718)) + v88;
            v101 = v90;
            for (;;) {
                if (((uint32_t)v101 & 0xff0000) == 0) break;
                v102 = *(uint32_u *)v89;
                v103 = (uint32_t)v101 == v102;
                *(uint32_u *)v89 = v103 ? (uint32_t)(v101 - 0x10000) : v102;
                v104 = (uint32_t)v101 != v102;
                if (v104) {
                    v101 = v103 ? (uint64_t)(uint32_t)v101 : (uint64_t)v102;
                } else {
                    v105 = *(uint64_u *)v100;
                    for (;;) {
                        *(uint64_u *)local_60 = v105;
                        for (;;) {
                            if (v105 > -1) {
                                v106 = *(uint64_u *)v100;
                                v107 = v105 == v106;
                                *(uint64_u *)v100 = v107 ? v105 + 4294967296 : v106;
                                v105 = v107 ? v105 : v106;
                                if (*(uint64_u *)local_60 == (uint64_t)v105) goto break_b84;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v100, 1, local_60) != 0) goto break_b84;
                            v105 = *(uint64_u *)local_60;
                        }
                    }
                }
            break_b84:
                if (!v104) break;
            }
        }
    }
    v108 = v10->f0xccd1_8;
    v109 = v10->f0xccd0_8;
    v110 = (uint64_t)v108 - 1;
    v111 = ((uint32_t)v108 << 8) | v109;
    v112 = v10->f0xccd0_16;
    v113 = (uint16_t)v111 == v112;
    v10->f0xccd0_16 = v113 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v110 == 0) | v109) | ((uint32_t)(uint8_t)v110 << 8)) : v112;
    if (v113) {
        v114 = v110;
    } else {
        v115 = v113 ? (uint64_t)v111 : ((uint64_t)v111 & 0xffffffffffff0000) | v112;
        for (;;) {
            v116 = (uint8_t)(v115 >> 8) - 1;
            v117 = v10->f0xccd0_16;
            v118 = (uint16_t)v115 == v117;
            v10->f0xccd0_16 = v118 ? (uint16_t)(((uint8_t)(v115 >> 8) == 1 ? 255 : (uint32_t)v115 & 0xff) | ((uint32_t)v116 << 8)) : v117;
            if ((uint16_t)v115 != v117) {
                v115 = v118 ? v115 : (v115 & 0xffffffffffff0000) | v117;
            } else {
                v114 = v116;
                break;
            }
        }
    }
    if (v114 == 0) {
        v119 = *(uint16_u *)&g_14a9b3dac;
        v120 = *(uint16_u *)&g_14a9b3dae;
        v121 = *(uint32_u *)&g_14a9b3da8;
        do {
            v122 = v119;
            *(uint16_u *)(g_14a9b3d20 + (v87 << 1)) = v119;
            v123 = (uint32_t)v121;
            v124 = (v122 << 32) | ((uint64_t)v120 << 48) | v123;
            v125 = *(uint64_u *)&g_14a9b3da8;
            v126 = v124 == v125;
            *(uint64_u *)&g_14a9b3da8 = v126 ? (v122 << 48) | (v87 << 32) | v123 : v125;
            v121 = v126 ? v124 : v125;
            v119 = v121 >> 32;
            v120 = v121 >> 48;
        } while (v124 != v125);
    }
    return;
}

void class_14626b050::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    bool v1, v26, v28, v35;
    uint8_t v2, v8;
    struct s_1408876e0_32 *v3;
    struct s_1408876e0_33 *v4;
    uint64_t v5, v14, v31, v32, v33, v36, v38;
    struct s_1408876e0_34 *v6;
    uint32_t v7, v10, v11, v12, v15, v17, v20, v22, v23, v24, v37;
    struct s_1408876e0_35 *v9;
    void *v13, *v18;
    struct s_1408876e0_36 *v16;
    uint16_t v19;
    struct s_1408876e0_38 *v21;
    struct s_1408876e0_40 *v25, *v27, *v29, *v40, *v43, *v45;
    struct s_1410a9d40_0 *v30;
    struct s_1408876e0_42 *v34;
    struct s_145524260_0 *v39, *v41, *v42, *v44;
    struct s_144ef62d0_0 *v46;
    struct s_1408876e0_43 *v47;
    struct s_1408876e0_44 *v48;
    struct s_1408876e0_45 *v49;
    uint8_t local_81;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a4 != NULL;
    v2 = v1;
    v3 = (struct s_1408876e0_32 *)this->vf58();
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_1408876e0_33 *)sub_144f68b80(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_14189df40(a3, v4->f0x5600_32);
            a2->f0xd4_32 = v4->f0x5600_32;
            if (v1) {
                v2 = 1;
            } else {
                local_58 = *(uint128_t *)(((char *)((void *)this)) + 192);
                v5 = sub_14301c670(((struct s_14301c670_0 *)(((char *)((void *)v4)) + 0x55d0)), &local_58, 9);
                v2 = (uint8_t)v5 ^ 1;
            }
        }
        v6 = (struct s_1408876e0_34 *)sub_144efb270(v3->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_14189df40(a3, v6->f0x13c_32);
            a2->f0xd4_32 = v6->f0x13c_32;
        }
    }
    v7 = this->f0x130_32;
    local_81 = v2;
    if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
        v8 = 0;
    } else {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((v7 ^ v11) > 0x1ffff) {
            v8 = 0;
        } else {
            v12 = v9->f0x30_32;
            if ((v11 & v12) != v12) {
                v8 = 0;
            } else {
                v13 = (void *)v9->f0x0_64;
                if (v13 == NULL) {
                    v8 = 0;
                } else {
                    v14 = v10 * v9->f0x8_32;
                    *(uint64_u *)local_70 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
                    sub_140887c30(((struct s_14003be70_32 *)(local_70)), ((char *)(v13)) + v14 + 40);
                    v15 = *(uint32_u *)&local_70[4];
                    v16 = (struct s_1408876e0_36 *)sub_1452f7180(v15);
                    if (v16 == NULL) {
                        v8 = 0;
                    } else {
                        v17 = *(uint32_u *)local_70;
                        if ((*(uint8_t *)(v16->f0x10_64 + 840) & 0x10) != 0) {
                            sub_140887c70(a3, v16, ((struct s_140887c70_2 *)(sub_1452f7100(v17, v15))));
                        }
                        v18 = (void *)v16->f0x110_64;
                        v19 = v16->f0x118_16;
                        v20 = (uint32_t)sub_140540ca0(v18, v19, v17);
                        if (v20 == -1 || v20 >= v19) {
                            v8 = 0;
                        } else {
                            v21 = ((struct s_1408876e0_38 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)v20 << 3))));
                            if (v21 == NULL) {
                                v8 = 0;
                            } else {
                                v22 = *(uint32_u *)(v21->f0x10_64 + 28);
                                if (v22 == 7) {
                                    v23 = 2;
                                    v8 = 0;
                                    a3->f0x0_32 = v23;
                                } else if (v22 == 8) {
                                    v24 = 21;
                                    v8 = 1;
                                    a3->f0x0_32 = v24;
                                } else {
                                    v8 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = (struct s_1408876e0_40 *)this->vt->vf61(this);
    v26 = v25 == NULL;
    if (!v26) {
        v27 = v25->f0x30_8 == 3 ? v25 : NULL;
        v28 = v27 == NULL;
        if (v28) {
            local_80 = (uint64_t)v25;
        } else {
            v29 = (struct s_1408876e0_40 *)this->vf58();
            v30 = (struct s_1410a9d40_0 *)sub_144f68b80(v27->f0x9c_32);
            if (__builtin_expect(!!(v30 == NULL), 0)) {
                local_80 = (uint64_t)v25;
            } else {
                v31 = sub_140887bf0(((struct s_140031a00_38 *)(sub_1410a9d40(v30, 0))));
                if (__builtin_expect(!!(v29 == NULL), 0)) {
                    local_80 = (uint64_t)v25;
                } else if ((uint8_t)v31 == 0) {
                    v32 = sub_144fa1860(v29->f0x9c_32);
                    if (__builtin_expect(!!(((v29->f0xe8_32 >> 18) & 0xf) - 1 > 4), 0)) {
                        local_80 = (uint64_t)v25;
                    } else {
                        local_78 = v32;
                        if ((uint8_t)sub_144edcbf0(v29) == 0) {
                            local_80 = (uint64_t)v25;
                        } else {
                            v33 = sub_1450a0e20(v29, 0);
                            v34 = (struct s_1408876e0_42 *)local_78;
                            if (v34 == NULL) {
                                local_80 = (uint64_t)v25;
                            } else {
                                local_80 = (uint64_t)v25;
                                if ((uint8_t)v33 != 0) {
                                    v35 = (v34->f0xfed_8 & 0x10) == 0;
                                    local_80 = v35 ? (uint64_t)v25 : (uint64_t)v29;
                                    v29 = v35 ? v29 : v27;
                                }
                            }
                        }
                    }
                } else {
                    local_80 = (uint64_t)v25;
                }
            }
            v36 = sub_144ead9e0(*(uint32_u *)(v27->f0x20_64 + 612));
            if (__builtin_expect(!!(v29 != NULL), 0)) {
                if ((uint8_t)v36 != 0) {
                    v37 = v29->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v37) != 0) {
                        v38 = sub_1404c2d80(v37, 23);
                        if ((uint32_t)sub_144dc06c0((uint32_t)v38) <= 9999) {
                            a2->f0x160_32 = 1;
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(local_81 != 0), 0)) {
            if (__builtin_expect(!!(v8 == 0), 1)) {
                if (v28) {
                    v39 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v40 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v39, v40);
                } else {
                    v41 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
                    sub_145524260(v41, v27);
                }
            } else {
                if (*(uint8_t *)(local_80 + 48) == 2) {
                    if ((uint8_t)sub_14528e7f0(*(uint32_u *)(local_80 + 156)) != 0) {
                        a3->f0x0_32 = 4;
                        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
                    }
                }
                if (v28) {
                    v42 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v43 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v42, v43);
                } else if ((uint64_t)v27 == ((uint64_t)(this->vf57()))) {
                    v44 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 288));
                    v45 = (struct s_1408876e0_40 *)local_80;
                    sub_145524260(v44, v45);
                } else {
                    sub_145524260(((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264)), v27);
                    a2->f0x16c_8 = a2->f0x16c_8 | 0x11;
                }
            }
            a2->f0xe3_8 = a2->f0xe3_8 | 8;
            sub_140888210(a3, ((struct s_1400016d0_33 *)(local_80)));
        } else {
            a2->f0xe3_8 = a2->f0xe3_8 | 8;
        }
        if (a3->f0x0_32 == -1) {
            a3->f0x0_32 = 22;
        }
    }
    if (this->f0x158_8 == 1) {
        a2->f0x16c_8 = a2->f0x16c_8 | 2;
    }
    if (v1) {
        v46 = (struct s_144ef62d0_0 *)sub_144e59150(a4->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v46, 0) != 0) {
            a2->f0xe3_8 = a2->f0xe3_8 | 2;
            a2->f0x16c_8 = a2->f0x16c_8 | 1;
        }
    }
    if (__builtin_expect(!!(v26 && this->f0x15b_8 == 1), 0)) {
        v47 = (struct s_1408876e0_43 *)this->vf58();
        if (v47 == NULL) {
            a3->f0x5_8 = a3->f0x5_8 | 8;
        } else {
            v48 = (struct s_1408876e0_44 *)sub_144da6540(v47->f0x9c_32);
            if (v48 == NULL) {
                a3->f0x5_8 = a3->f0x5_8 | 8;
            } else {
                v49 = (struct s_1408876e0_45 *)sub_140acaf90(((struct s_14003d350_38 *)(v48->f0x3f0_64)));
                if (v49 == NULL) {
                    a3->f0x5_8 = a3->f0x5_8 | 8;
                } else if (v49->f0x30_8 == 1) {
                    a3->f0x5_8 = a3->f0x5_8 | 8;
                }
            }
        }
    }
    if (a3->f0x0_32 == -1) {
        a3->f0x0_32 = 29;
    }
    return;
}

uint64_t sub_140887bf0(struct s_140887bf0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + ((*(uint32_u *)(((char *)((void *)a1)) + v2 + 240) >> 18) & 1));
            v2 = v2 + 384;
            if ((uint64_t)((uint32_t)v1 << 7) * 3 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_140887c30(struct s_140887c30_0 *a1, void *a2)
{
    struct s_140887c30_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)a2));
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        a1->f0x4_32 = v2;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)(a2)) + 8);
        v1 = (struct s_140887c30_32 *)sub_1452f7100(a1->f0x0_32, v2);
        if (v1 != NULL) {
            v3 = v1->f0x20_32;
            a1->f0x0_32 = v3;
            v1 = (struct s_140887c30_32 *)(uint64_t)v3;
        }
    }
    return (uint64_t)v1;
}

struct s_140887c70_16 *sub_140887c70(struct s_140887c70_0 *a1, struct s_140887c70_1 *a2, struct s_140887c70_2 *a3)
{
    bool v1;
    uint64_t v2;
    uint32_t v3, v6, v7, v9, v11, v12, v13, v15, v16, v17;
    uint16_t v4;
    void *v5;
    struct s_140887c70_16 *v8;
    struct s_140887c70_33 *v10;
    struct s_140887c70_35 *v14;

    a1->f0xc_8 = a1->f0xc_8 | 4;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = a3->f0x20_32;
        v3 = *(uint32_u *)(a3->f0x10_64 + 28);
    }
    v4 = a2->f0x118_16;
    v5 = (void *)a2->f0x110_64;
    v6 = (uint32_t)sub_140540ca0(v5, v4, v2);
    v7 = v6 != -1 ? v6 : 0;
    if (__builtin_expect(!!(v3 == 10), 0)) {
        a1->f0x7_8 = a1->f0x7_8 | 4;
        v8 = (struct s_140887c70_16 *)a2->f0x10_64;
    } else {
        if (v7 >= v4) {
            v9 = *(uint32_u *)(a2->f0x10_64 + 40);
        } else {
            v10 = ((struct s_140887c70_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v7 << 3))));
            if (v10 == NULL) {
                v9 = *(uint32_u *)(a2->f0x10_64 + 40);
            } else {
                v11 = *(uint32_u *)(v10->f0x10_64 + 224);
                if (v11 != 0) {
                    v9 = v11;
                } else {
                    v9 = *(uint32_u *)(a2->f0x10_64 + 40);
                }
            }
        }
        if (__builtin_expect(!!(v9 == 1), 0)) {
            v12 = a1->f0x8_32;
            a1->f0x8_32 = v12 | 0x100;
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            if ((int8_t)v8->f0x351_8 < 0) {
                a1->f0x8_32 = v12 | 0x20000100;
            } else if ((v8->f0x34a_8 & 0xb) != 0) {
                a1->f0x5_8 = a1->f0x5_8 | 1;
            }
        } else if ((uint8_t)sub_140dbc1b0(v3, 0) == 0) {
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            v13 = v8->f0x360_32;
            if ((v13 >> 20) & 1) {
                if (!v1) {
                    v14 = (struct s_140887c70_35 *)a3->f0x30_64;
                    if (v14 != NULL && (*(uint8_t *)(v14->f0x10_64 + 360) & 1) == 0) {
                        a1->f0x7_8 = a1->f0x7_8 | 0x20;
                    }
                }
            } else if ((v13 >> 19) & 1) {
                a1->f0x9_8 = a1->f0x9_8 | 2;
            }
        } else {
            v15 = a1->f0x4_32;
            a1->f0x4_32 = v15 | 0x8000000;
            v8 = (struct s_140887c70_16 *)a2->f0x10_64;
            if (__builtin_expect(!!((v8->f0x352_8 & 0x20) != 0), 0)) {
                v16 = v15 | 0x8000400;
                a1->f0x4_32 = v16;
            } else if ((v8->f0x34a_8 & 0xb) != 0) {
                v17 = v15 | 0x8000100;
                a1->f0x4_32 = v17;
            }
        }
    }
    if (__builtin_expect(!!((v8->f0x34d_8 & 0x20) != 0), 0)) {
        a1->f0x9_8 = a1->f0x9_8 | 0x10;
    }
    if (__builtin_expect(!!((v8->f0x348_8 & 4) != 0), 0)) {
        a1->f0xb_8 = a1->f0xb_8 | 2;
    }
    return v8;
}

uint64_t class_1463b8138::sub_140887e10(uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    uint64_t v5, v6, v8, v20;
    void *v7, *v13;
    uint128_t v10, v14;
    uint64_t v24, v26, v28, v29, v30;
    uint64_t local_48;

    v1 = this->f0x190_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = this->f0x190_32;
            v3 = v1 == v2;
            this->f0x190_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = this->f0x180_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
                return v5;
            }
            v6 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v7 = (void *)this->f0x188_64;
            v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = ((char *)(v7)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v13)) + 16 + (v17 << 4)) != a2) goto continue_140887f95;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            v5 = 0;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
                            return v5;
                        }
                        v5 = *(uint64_u *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
                        return v5;
                    continue_140887f95:
                        v19 = (v16 - 1) & v16;
                        v16 = v19;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v5 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
                    return v5;
                }
                v11 = v12 + 1;
            }
        } else {
            v20 = v1;
            v21 = this->f0x190_32;
            v22 = v1 == v21;
            this->f0x190_32 = v22 ? v1 + 256 : v21;
            if (v1 != v21) {
                v1 = v22 ? v20 : (uint64_t)v21;
                continue;
            }
            v23 = ((uint32_t)this->f0x198_64 >> 7) & 0xffffff;
            v24 = this->f0x198_64;
            v25 = v23;
            while (v25 != 0) {
                if (v24 < 4294967296) {
                    pause();
                    v24 = this->f0x198_64;
                } else {
                    v26 = this->f0x198_64;
                    v27 = v24 == v26;
                    this->f0x198_64 = v27 ? v24 + -4294967296 : v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b16;
                    v24 = v28;
                }
                v25 = v25 - 1;
            }
            v29 = this->f0x198_64;
            do {
                local_48 = v29;
                for (; v29 <= 4294967295; v29 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)this)) + 408, 1, &local_48) != 0) goto L_b16;
                }
                v30 = this->f0x198_64;
                v31 = v29 == v30;
                this->f0x198_64 = v31 ? v29 + -4294967296 : v30;
                v29 = v31 ? v29 : v30;
            } while (local_48 != (uint64_t)v29);
        L_b16:
            v1 = v20;
        }
    }
}

void class_14627aff0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_140888000_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v14;
    uint64_t v3, v5, v20;
    struct s_140888000_36 *v4;
    uint8_t v9, v13;
    struct s_140888000_35 *v10;
    struct s_140888000_33 *v12;
    struct s_145524260_1 *v15, *v17;
    struct s_145524260_0 *v16, *v18;
    struct s_140888000_34 *v19;
    uint128_t local_48;

    this->vf73(&local_48);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = local_48;
    v1 = (struct s_140888000_32 *)this->vt->vf61(this);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v8;
    }
    a3->f0x0_32 = 0;
    v12 = (struct s_140888000_33 *)this->vf61();
    if (v12 != NULL) {
        a2->f0xd8_32 = v12->f0xa0_32;
        sub_140888210(a3, v12);
        a2->f0x16c_8 = a2->f0x16c_8 | 0x80;
        v13 = v12->f0x30_8;
        v14 = v12->f0x9c_32;
        v15 = (struct s_145524260_1 *)sub_144fc0fb0(v13, v14);
        if (v15 != NULL) {
            v16 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
            sub_145524260(v16, v15);
        } else if (v13 == 2) {
            v17 = (struct s_145524260_1 *)sub_144eb3750(v14);
            v18 = ((struct s_142b7ddb0_1 *)(((char *)((void *)a2)) + 264));
            sub_145524260(v18, v17);
        }
    }
    v19 = (struct s_140888000_34 *)sub_140886620(((struct class_1467149b0 *)(this)));
    if (v19 == NULL) {
        return;
    }
    v20 = sub_144da10f0(v19->f0x9c_32);
    if (v20 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v20 + 288)), 139) != -1), 0)) {
            if ((uint32_t)sub_140668f90(((struct s_1400b2cf0_1 *)(sub_140669080(v19, 0, 0)))) == 4) {
                a3->f0xc_8 = a3->f0xc_8 | 4;
            }
        }
    }
    return;
}

int32_t sub_140888210(struct s_140888210_0 *a1, struct s_140888210_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a2->f0x30_32;
    if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
        v2 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140888250)(a1, a2)));
        v3 = (v2 & 0xffffffffffffff00) | a2->f0x30_8;
    } else {
        v3 = v1;
    }
    if ((uint8_t)v3 == 1) {
        a1->f0x5_8 = a1->f0x5_8 | 8;
    }
    return v3;
}

void sub_140888250(struct s_140888250_0 *a1, struct s_140888250_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            if (v1 == 4) {
                sub_1456dd810(a1, a2);
            }
        } else {
            sub_14185b0a0(a1, a2);
        }
    } else {
        sub_140886cc0(a1, a2);
    }
    if (__builtin_expect(!!((uint8_t)sub_141166920(a2) != 0), 0)) {
        a1->f0x7_8 = a1->f0x7_8 | 1;
    }
    return;
}

void sub_1408882b0(struct s_1408882b0_0 *a1, struct s_1408882b0_1 *a2)
{
    struct s_1408882b0_32 *v1;
    uint32_t v2, v4;
    int32_t v3;
    struct s_1408882b0_33 *v5;
    uint8_t local_40[32];

    a1->f0x6_8 = a1->f0x6_8 | 4;
    v1 = (struct s_1408882b0_32 *)sub_141035530(a2->f0x9c_32);
    sub_140886c70(a1, v1->f0x0_32, v1->f0x4_32);
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e71070(v2) != 0), 0)) {
        v3 = (uint32_t)sub_1456dd860(v2);
        if (v3 < 1) {
            v4 = v2;
        } else {
            sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
            sub_140e4fdb0(local_40);
            if (__builtin_expect(!!((int32_t)((uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_40)), 1970) - v3) > 60), 0)) {
                a1->f0x6_8 = a1->f0x6_8 | 1;
            }
            v4 = a2->f0x9c_32;
        }
    } else {
        v4 = v2;
    }
    v5 = (struct s_1408882b0_33 *)sub_144db7b80(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x15_8 & 8) != 0) {
            a1->f0x8_8 = a1->f0x8_8 | 8;
        }
    }
    return;
}

uint64_t class_1463b8138::sub_140888360(uint64_t a2, struct s_1405c7120_32 *a3, uint32_t a4)
{
    uint32_t v1, v2, v10, v12, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_140888360_32 *v4;
    int32_t v5, v8;
    uint64_t v6, v18, v20, v22, v23, v24;
    struct s_1458928d0_1 *v7;
    uint8_t v9;
    uint64_t v11, v13, v14;
    uint8_t local_68[17];
    uint8_t local_50[16];

    *(uint64_u *)local_50 = a2;
    v1 = this->f0x190_32;
    *(ptr_u *)&local_50[8] = this;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0x190_32;
            v3 = v1 == v2;
            this->f0x190_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140888360_32 *)sub_141153a10(a3, ((struct class_14659e650 *)(*(uint64_u *)&g_146a9a0e0)));
            v5 = a3->f0xb18_32;
            if (v5 >= 1) {
                v6 = 0;
                v7 = ((struct s_1458928d0_1 *)(((char *)((void *)a3)) + 208));
                v8 = v5;
                do {
                    if ((a4 >> ((uint32_t)v6 & 0x1f)) & 1) {
                        sub_1458928d0(((struct class_1463b8128 *)(v4)), v7);
                        v8 = a3->f0xb18_32;
                    }
                    v6 = v6 + 1;
                    v7 = ((struct s_1458928d0_1 *)(((char *)((void *)v7)) + 264));
                } while (v6 < v8);
            }
            sub_145c488c0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_50[8] + 384)), ((struct s_1400155c0_1 *)(local_68)), local_50);
            v9 = *(uint8_t *)&local_68[16];
            if (v9 != 1) {
                if (((v4 == NULL) | v9) == 0) {
                    VCALL(v4, 0)(v4, 1);
                }
            } else {
                v10 = *(uint32_u *)&local_68[12];
                v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + *(uint64_u *)local_68);
                *(uint64_u *)(v11 + 16) = *(uint64_u *)local_50;
                *(ptr_u *)(v11 + 24) = v4;
            }
            v12 = *(uint32_u *)&local_68[12];
            v13 = *(uint64_u *)(((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + *(uint64_u *)local_68) + 24);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
            return v13;
        }
        v14 = v1;
        v15 = this->f0x190_32;
        v16 = v1 == v15;
        this->f0x190_32 = v16 ? v1 + 0x10000 : v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)this->f0x1a0_64 >> 7) & 0xffffff;
        v18 = this->f0x1a0_64;
        v19 = v17;
        while (v19 != 0) {
            if (v18 < 4294967296) {
                pause();
                v18 = this->f0x1a0_64;
            } else {
                v20 = this->f0x1a0_64;
                v21 = v18 == v20;
                this->f0x1a0_64 = v21 ? v18 + -4294967296 : v20;
                v22 = v21 ? v18 : v20;
                if (v18 == v22) goto L_b16;
                v18 = v22;
            }
            v19 = v19 - 1;
        }
        v23 = this->f0x1a0_64;
        do {
            *(uint64_u *)local_68 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 416, 1, local_68) != 0) goto L_b16;
            }
            v24 = this->f0x1a0_64;
            v25 = v23 == v24;
            this->f0x1a0_64 = v25 ? v23 + -4294967296 : v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_68 != (uint64_t)v23);
    L_b16:
        v1 = v14;
    }
}
