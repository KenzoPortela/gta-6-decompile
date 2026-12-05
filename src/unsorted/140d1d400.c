#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d1d400.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005970.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002d130.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140054d50.h"
#include "unsorted/14006d010.h"
#include "unsorted/140077680.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140104a00.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140574e10.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140981bd0.h"
#include "unsorted/140a33710.h"
#include "unsorted/140d1d350.h"
#include "unsorted/14112d920.h"
#include "unsorted/141422aa0.h"
#include "unsorted/1414dc350.h"
#include "unsorted/14154a390.h"
#include "unsorted/143d3dbd0.h"
#include "unsorted/143d3e550.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e34670.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144efce30.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451d7140.h"
#include "unsorted/1452247f0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1454ba180.h"
#include "unsorted/14570fce0.h"
#include "unsorted/14570fd80.h"
#include "unsorted/14570fe40.h"
#include "unsorted/14570fee0.h"

void sub_140d1d400(struct s_140d1d400_0 *a1)
{
    uint64_t v1, v9, v11, v12, v17, v22, v23, v25, v27, v30;
    uint32_t v2, v8, v13, v18, v20;
    struct s_140d1d400_32 *v3;
    struct s_1454ba180_0 *v4;
    struct s_140d1d400_33 *v5;
    struct s_140d1d400_34 *v6;
    void *v7;
    uint8_t v10, v15, v19, v21, v24, v26, v28;
    struct s_140d1d400_35 *v14;
    struct s_140d1d400_37 *v16;
    struct s_140d1d400_39 *v29;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    local_50 = v1;
    v3 = (struct s_140d1d400_32 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1454ba180_0 *)sub_14515d910(v2);
    v5 = (struct s_140d1d400_33 *)sub_144fe37f0(v2);
    v6 = (struct s_140d1d400_34 *)sub_144dd1230(v2);
    if (v6 != NULL) {
        if ((v6->f0x10_8 & 1) != 0) {
            v7 = (void *)v5->f0x38_64;
            v8 = (uint32_t)sub_14519e820(v5->f0x30_32, v7, *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104));
            if (v8 != -1 && *(uint64_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v8 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20) << 3)) != 0) {
                if (v4 == NULL) {
                    v9 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                    v10 = 0;
                    goto L_b5;
                }
                v11 = sub_1454ba180(v4);
                v9 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
                v10 = (uint8_t)sub_1454ba180(v4);
                goto L_b5;
            }
        }
    }
    if (v4 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = 0;
        v10 = (uint8_t)sub_1454ba180(v4);
    }
L_b5:
    sub_1451d7530(v3, 0x8d02449c00000000, 41, (uint8_t)v9 ^ 1);
    sub_1451d7530(v3, 0x8d02449c00000000, 40, v10 ^ 1);
    v12 = sub_145048660(v3->f0x1c_32, v3->f0x20_64, 0x8d02449c00000000);
    v13 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v14 = (struct s_140d1d400_35 *)sub_1450572a0(v13);
    v15 = 1;
    if (v14 != NULL) {
        if ((v14->f0x10_8 & 4) != 0) {
            if ((uint8_t)sub_144efce30(v13) == 0) {
                v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | v10);
                v15 = (uint8_t)sub_140d1d7e0(a1, (uint32_t)v9);
            }
        }
    }
    if (((uint8_t)v12 & v15) != 1) {
        return;
    }
    v16 = (struct s_140d1d400_37 *)sub_144da0df0(*(uint32_u *)(local_50 + 156));
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = (v9 & 0xffffffffffffff00) | (uint8_t)((v16->f0x28_8 & 6) != 0);
    }
    sub_144ec2da0(v3, local_48, 0x8d02449c00000000);
    v18 = *(uint32_u *)&local_48[4];
    if ((uint8_t)sub_1407f5c70(v18) == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)sub_1450487d0(*(uint32_u *)local_48, v18) == 41;
    }
    sub_144ec2da0(v3, local_48, 0x6aa906a900000000);
    v20 = *(uint32_u *)&local_48[4];
    if ((uint8_t)sub_1407f5c70(v20) == 0) {
        v21 = 0;
        v22 = __clobbered_rdx;
    } else {
        v23 = sub_1450487d0(*(uint32_u *)local_48, v20);
        v21 = (uint32_t)v23 == 1;
        v22 = v20;
    }
    v24 = (uint8_t)v17 | v21;
    if (v24 == 0 && v19 == 1) {
        sub_14570fe40(a1); return;
    }
    v25 = (uint32_t)((v17 & 0xffffffffffffff00) | v24);
    v26 = v24 ^ 1;
    if (((v19 ^ 1) | v26) == 0) {
        sub_143d3e030(a1, __noarg, __noarg);
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x8d_8) == 0) {
            if (*(uint64_u *)(local_50 + 56) != 0) {
                sub_140d1dc10(a1, __noarg, __noarg);
            }
        }
    } else {
        if ((v24 | v19) == 0) {
            if ((uint8_t)sub_140005970((v25 & 0xffffffffffffff00) | a1->f0x8d_8) != 0 || a1->f0x40_32 != 0) {
                sub_14570fce0(a1); return;
            }
            a1->f0x48_8 = 1;
            sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1); return;
        }
        if ((v19 | v26) != 0) {
            return;
        }
        v27 = sub_140005970((v25 & 0xffffffffffffff00) | a1->f0x8d_8);
        v28 = (a1->f0x40_32 != 0) | (uint8_t)v27;
        if (v28 == 0) {
            a1->f0x49_8 = 1;
            sub_140d1dc10(a1, v22, __noarg);
        }
        sub_140d1d9c0(a1, __noarg, __noarg);
        if (((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x8d_8) | (v28 ^ 1)) == 0) {
            if (a1->f0x49_8 == 0) {
                v29 = *(ptr_u *)(local_50 + 56);
                if (v29 != NULL && v29->f0x156_8 != 1) {
                    a1->f0x49_8 = 0;
                    sub_140d1dc10(a1, __noarg, __noarg);
                }
            }
        }
    }
    v30 = local_50 + 156;
    sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)v30) + 24) + 368));
    sub_1405ed160(sub_14515d910(*(uint32_u *)v30), 0); return;
}

int32_t sub_140d1d7e0(struct s_140d1d7e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_145224ba0_1 *v3;
    uint32_t v6, v13, v14;
    float v7;
    uint128_t v8;
    int64_t v9;
    uint8_t v10, v15;
    struct s_140d1d7e0_32 *v11;
    bool v12;
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = a2;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_145224ba0_1 *)sub_145234970(v2, 0, 0);
    if (v3 == NULL || (uint64_t)v3 != *(uint64_u *)&g_14ab56e38) {
        v4 = (v1 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1);
    } else {
        v5 = sub_144dc06c0(a1->f0x84_32);
        v6 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)VCALL(v2, 144)(v2, 1)   == 0) {
            a1->f0x88_32 = v6;
            a1->f0x8c_8 = 0;
        } else if ((float)(int64_t)(uint64_t)(uint32_t)v5 * 0.001f > 3.0f) {
            local_98 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_98, local_88);
            v7 = *(float_u *)&local_88[8];
            ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_88, *(uint32_u *)&local_88[4], __noarg, __noarg,   &v8);
            if (!(f32_min_x86(v7 - as_f32((uint32_t)v8), v7) > 60.0f)) {
                v9 = (uint32_t)sub_144dc06c0(a1->f0x88_32);
                v10 = !((float)v9 * 0.001f > 10.0f);
            } else {
                a1->f0x88_32 = v6;
                v10 = 0;
            }
            if (a1->f0x8c_8 != v10) {
                a1->f0x84_32 = v6;
                a1->f0x8c_8 = v10;
            }
        }
        sub_145224aa0(local_88, v3);
        v11 = (struct s_140d1d7e0_32 *)sub_143d3e550(*(uint64_u *)&g_14a9b3e18, local_88);
        v12 = v11 == NULL;
        if (!v12) {
            v11->f0x980_8 = a1->f0x8c_8;
            v13 = a1->f0x40_32;
            if (v13 > 13 || !(((uint32_t)9315 >> (v13 & 0x1f)) & 1)) {
                v14 = v13;
            } else {
                sub_141422af0(v11, *(uint32_u *)(g_146546a60 + ((uint64_t)v13 << 2)));
                v14 = a1->f0x40_32;
            }
            v15 = (uint8_t)a2 | (v14 == 13);
            v11->f0x8c_32 = ((uint32_t)v15 << 4) | (v11->f0x8c_32 & 0xffffffef);
            v11 = (struct s_140d1d7e0_32 *)sub_144f9fed0(v11);
            v1 = (v1 & 0xffffffffffffff00) | v15;
        }
        v4 = (v1 & 0xffffffffffffff00) | (v12 | (uint8_t)(uint64_t)v11);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_140d1d9c0(struct s_140d1d9c0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_24[4];

    if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) != 0) {
        sub_143d3e130(a1, 1, (a3 & 0xffffffffffffff00) | 1);
        a1->f0x44_32 = a1->f0x40_32;
        a1->f0x3c_64 = 0xa00000000;
    } else {
        v1 = a1->f0x40_32;
        if (v1 <= 13) {
            switch ((uint64_t)v1) {
            case 0:
                a1->f0x49_8 = 1;
                goto L_b3;
            case 1: case 2:
                if (a1->f0x14_32 == 0) {
                    v2 = v1;
                } else {
                    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
                    v4 = 0;
                    do {
                        v5 = *(ptr_u *)(a1->f0x18_64 + (v4 << 3));
                        VCALL(v5, 6)(v5, v3, 3, local_24, 1);
                        v4 = v4 + 1;
                    } while (v4 < a1->f0x14_32);
                    v2 = a1->f0x40_32;
                }
                break;
            case 3: case 4: case 5: case 6: case 7: case 8: case 13:
                v2 = v1;
                break;
            case 9:
                a1->f0x40_64 = 0x900000001;
                goto L_b3;
            case 10: case 11: case 12:
                goto L_b3;
            default:
                __unreachable();
            }
            a1->f0x44_32 = v2;
            a1->f0x40_32 = 7;
        }
    L_b3:
        a1->f0x38_32 = 0;
    }
    sub_140d1daf0(a1->f0x8_64, 1);
    sub_140d1dad0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 104), a1);
    return;
}

int32_t sub_140d1dad0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140d1dad0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aadc0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

void sub_140d1daf0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v7, v12;
    void *v2;
    struct s_140d1daf0_32 *v3;
    struct s_140d1daf0_33 *v4;
    uint16_t v5, v10;
    struct s_140d1daf0_34 *v6, *v8;
    uint32_t v9;
    struct s_140d1daf0_35 *v11, *v13, *v14;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 146);
    if (*(uint16_u *)v2 == 0xffff) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 128);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x94_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_140d1daf0_33 *)sub_144e8f430(v3->f0x20_64 + 16, *(uint32_u *)&g_14999e85c);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x38_16;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_140d1daf0_34 *)v4->f0x30_64;
    if (a2 == 0) {
        v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
        do {
            if (v6->f0x8_16 != 0) goto continue_140d1dbd6;
            v8 = v6;
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                return;
            }
            sub_1400b80d0(v3, v9, (uint32_t)*(int16_u *)v2); return;
        continue_140d1dbd6:
            v6 = (void *)v6 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
    } else {
        v8 = v6;
        do {
            v10 = v8->f0x8_16;
            if (v10 == 0) goto continue_140d1dbba;
            v11 = (struct s_140d1daf0_35 *)v8->f0x0_64;
            if (v11->f0x0_32 != 0xc2cd5edd || (v11->f0x4_8 & 1) == 0) {
                v12 = ((uint64_t)v10 << 3) - 8;
                v13 = v11;
                for (;;) {
                    if (v12 == 0) goto continue_140d1dbba;
                    v12 = v12 - 8;
                    if (v13->f0x8_32 != 0xc2cd5edd) {
                        v13 = (void *)v13 + 8;
                        continue;
                    }
                    if ((v13->f0xc_8 & 1) != 0) {
                        v14 = (void *)v13 + 8;
                        break;
                    }
                    v13 = (void *)v13 + 8;
                }
            } else {
                v14 = v11;
            }
            if ((~((uint64_t)v14 - (uint64_t)v11) & 0x7fffffff8) == 0) goto continue_140d1dbba;
            v9 = v8->f0x10_32;
            if (v9 == 0) {
                return;
            }
            sub_1400b80d0(v3, v9, (uint32_t)*(int16_u *)v2); return;
        continue_140d1dbba:
            v8 = (void *)v8 + 24;
        } while ((uint64_t)v8 != (uint64_t)v6 + (uint64_t)v5 * 24);
    }
    return;
}

int32_t sub_140d1dc10(struct s_140d1dc10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r14;
    uint64_t rbx;
    void *v1, *v11, *v14, *v22, *v23, *v31, *v32, *v36, *v39, *v41, *v45, *v47, *v53, *v57;
    uint64_t v2, v10, v13, v18, v21, v27, v30, v38, v40, v44, v46, v54, v55, v56, v58, v59, v60, v61,
        v62, v63, v64;
    uint8_t v3, v19, v28;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v15, v17, v34, v42, v43, v48, v50;
    struct s_140d1dc10_44 *v16;
    int32_t v20, v29, v52, v66;
    struct s_140d1dc10_32 *v24;
    float v25, v26, v35;
    struct s_140d1dc10_33 *v33;
    struct s_1454ba180_0 *v37;
    struct s_140d1dc10_34 *v49;
    struct s_140d1dc10_37 *v51;
    struct s_140d1dc10_43 *v65;
    struct s_140d1dc10_45 *v67;
    uint32_t local_b8;
    uint8_t local_b4[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x8d_8) != 0) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            v3 = 0;
        } else {
            v4 = a1->f0x40_32;
            v5 = (r14 & 0xffffffffffffff00) | 1;
            v2 = (rbx & 0xffffffffffffff00) | 1;
            for (;;) {
                if (v4 != 0) {
                    if (a1->f0x49_8 == 1) {
                        sub_140d1d9c0(a1, __noarg, a3);
                        a1->f0x49_8 = 0;
                        a3 = __clobbered_r8;
                    }
                    if (a1->f0x48_8 == 1) {
                        sub_14570fce0(a1);
                        a1->f0x48_8 = 0;
                        a3 = __clobbered_r8;
                    }
                }
                v6 = a1->f0x40_32;
                if (v6 > 13) {
                    v7 = v6;
                } else {
                    switch ((uint64_t)v6) {
                    case 0:
                        a1->f0x40_64 = 1;
                        v7 = 0;
                        break;
                    case 1:
                        a1->f0x3c_32 = 0x3f800000;
                        v7 = 1;
                        v5 = 0;
                        v2 = 0;
                        break;
                    case 2:
                        v8 = a1->f0x14_32;
                        local_b8 = v5;
                        if (v8 == 0) {
                            v9 = 2;
                        } else {
                            *(ptr_u *)&local_b4[4] = (void *)a1 + 60;
                            v10 = 0;
                            do {
                                v11 = *(ptr_u *)(a1->f0x18_64 + (v10 << 3));
                                VCALL(v11, 6)(v11, v1, 3, *(uint64_u *)&local_b4[4], 1);
                                v10 = v10 + 1;
                            } while (v10 < a1->f0x14_32);
                            v9 = a1->f0x40_32;
                            a3 = __clobbered_r8;
                        }
                        v5 = local_b8;
                        a1->f0x44_32 = v9;
                        a1->f0x40_32 = 5;
                        v7 = 2;
                        break;
                    case 3:
                        v12 = a1->f0x14_32;
                        local_b8 = v5;
                        if (v12 != 0) {
                            v13 = 0;
                            do {
                                v14 = *(ptr_u *)(a1->f0x18_64 + (v13 << 3));
                                VCALL(v14, 6)(v14, v1, 2, (void *)a1 + 60, 1);
                                v15 = a1->f0x14_32;
                                v13 = v13 + 1;
                            } while (v13 < v15);
                            if (v15 != 0) {
                                v16 = (struct s_140d1dc10_44 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                if (v16 != NULL) {
                                    if ((uint8_t)sub_144da28f0(v16->f0x9c_32) != 0) {
                                        sub_14112d920(100, 0.9f, 0);
                                    }
                                }
                            }
                        }
                        sub_14154a660(a1);
                        v5 = local_b8;
                        a1->f0x44_32 = a1->f0x40_32;
                        a1->f0x40_32 = 4;
                        v7 = 4;
                        a3 = __clobbered_r8;
                        break;
                    case 4:
                        a1->f0x40_64 = 0x400000001;
                        v7 = 1;
                        break;
                    case 5:
                        a1->f0x3c_32 = 0;
                        if (a1->f0x14_32 == 0) {
                            v17 = 5;
                        } else {
                            local_b8 = v5;
                            v18 = 0;
                            v19 = 0;
                            v20 = 0;
                            do {
                                v21 = v18 << 3;
                                v22 = *(ptr_u *)(a1->f0x18_64 + v21);
                                if ((uint8_t)VCALL(v22, 10)(v22, v1)   == 0) goto continue_b16;
                                *(uint32_u *)local_b4 = 0;
                                v23 = *(ptr_u *)(a1->f0x18_64 + v21);
                                if ((uint8_t)VCALL(v23, 6)(v23, v1, 5, local_b4, 1)   != 0) {
                                    v24 = (struct s_140d1dc10_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                    v19 = 1;
                                    if (v24 != NULL) {
                                        if ((uint8_t)sub_144da28f0(v24->f0x9c_32) != 0) {
                                            sub_14112d920(10, 0.2f, 0);
                                        }
                                    }
                                }
                                a1->f0x3c_f32 = f32_max_x86(*(float_u *)local_b4, 0.0f) + a1->f0x3c_f32;
                                v20 = v20 + 1;
                            continue_b16:
                                v18 = v18 + 1;
                            } while (v18 < a1->f0x14_32);
                            if (v20 < 1) {
                                v5 = local_b8;
                                if ((v19 & 1) == 0) {
                                    v25 = a1->f0x3c_f32;
                                    goto L_b64;
                                }
                            } else {
                                v5 = local_b8;
                                v26 = a1->f0x3c_f32 / (float)v20;
                                a1->f0x3c_f32 = v26;
                                if ((v19 & 1) == 0) {
                                    v25 = v26;
                                    goto L_b64;
                                }
                            }
                            if ((a1->f0x44_32 | 4) == 6) {
                                sub_14570fd80(v1);
                                a1->f0x44_32 = 5;
                                v25 = a1->f0x3c_f32;
                            } else {
                                v25 = a1->f0x3c_f32;
                            }
                        L_b64:
                            if (!(0.001f > v25)) {
                                v7 = 5;
                                a3 = __clobbered_r8;
                                break;
                            }
                            v17 = a1->f0x40_32;
                            a3 = __clobbered_r8;
                        }
                        a1->f0x44_32 = v17;
                        a1->f0x40_32 = 11;
                        v7 = 5;
                        break;
                    case 6:
                        a1->f0x3c_32 = 0;
                        if (a1->f0x38_f32 >= 0.95f) {
                            if (a1->f0x14_32 != 0) {
                                local_b8 = v5;
                                v27 = 0;
                                v28 = 0;
                                v29 = 0;
                                do {
                                    v30 = v27 << 3;
                                    v31 = *(ptr_u *)(a1->f0x18_64 + v30);
                                    if ((uint8_t)VCALL(v31, 10)(v31, v1)   == 0) goto continue_b22;
                                    *(uint32_u *)local_b4 = 0;
                                    v32 = *(ptr_u *)(a1->f0x18_64 + v30);
                                    if ((uint8_t)VCALL(v32, 6)(v32, v1, 4, local_b4, 1)   != 0) {
                                        v33 = (struct s_140d1dc10_33 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                        v28 = 1;
                                        if (v33 != NULL) {
                                            if ((uint8_t)sub_144da28f0(v33->f0x9c_32) != 0) {
                                                sub_14112d920(10, 0.2f, 0);
                                            }
                                        }
                                    }
                                    a1->f0x3c_f32 = f32_min_x86(*(float_u *)local_b4, 1.0f) + a1->f0x3c_f32;
                                    v29 = v29 + 1;
                                continue_b22:
                                    v27 = v27 + 1;
                                } while (v27 < a1->f0x14_32);
                                if (v29 >= 1) {
                                    a1->f0x3c_f32 = a1->f0x3c_f32 / (float)v29;
                                }
                                v5 = local_b8;
                                if ((v28 & 1) == 0) {
                                    a3 = __clobbered_r8;
                                } else {
                                    v34 = a1->f0x44_32;
                                    if (v34 == 9 || v34 == 5) {
                                        sub_14570fee0(v1);
                                        a1->f0x44_32 = 6;
                                        a3 = __clobbered_r8;
                                    } else {
                                        a3 = __clobbered_r8;
                                    }
                                }
                            }
                        }
                        v35 = a1->f0x3c_f32;
                        if (0.001f > 1.0f - v35) {
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 3;
                        }
                        v36 = v1 + 156;
                        v37 = (struct s_1454ba180_0 *)sub_14515d910(*(uint32_u *)v36);
                        if (v37 == NULL || !(0.5f > v35)) {
                            v7 = 6;
                        } else if ((uint8_t)sub_1454ba180(v37) == 0 || *(uint8_t *)(v1 + 250) != 1) {
                            v7 = 6;
                            a3 = __clobbered_r8;
                        } else if ((uint8_t)sub_1414dc350(*(uint32_u *)v36) != 0) {
                            v7 = 6;
                            a3 = __clobbered_r8;
                        } else {
                            sub_14570fce0(a1);
                            v7 = 6;
                            a3 = __clobbered_r8;
                        }
                        break;
                    case 7:
                        if (*(uint64_u *)(v1 + 56) == 0) {
                            v7 = 7;
                            v5 = 0;
                        } else {
                            if (a1->f0x14_32 != 0) {
                                v38 = 0;
                                do {
                                    v39 = *(ptr_u *)(a1->f0x18_64 + (v38 << 3));
                                    VCALL(v39, 6)(v39, v1, 7, local_b4, 1);
                                    v38 = v38 + 1;
                                } while (v38 < a1->f0x14_32);
                            }
                            sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 11;
                            v7 = 7;
                            a3 = __clobbered_r8;
                            v5 = 0;
                        }
                        break;
                    case 8:
                        if (*(uint64_u *)(v1 + 56) == 0) {
                            v7 = 8;
                            v5 = 0;
                        } else {
                            if (a1->f0x14_32 != 0) {
                                v40 = 0;
                                do {
                                    v41 = *(ptr_u *)(a1->f0x18_64 + (v40 << 3));
                                    VCALL(v41, 6)(v41, v1, 8, local_b4, 1);
                                    v40 = v40 + 1;
                                } while (v40 < a1->f0x14_32);
                            }
                            sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                            a1->f0x44_32 = a1->f0x40_32;
                            a1->f0x40_32 = 3;
                            v7 = 8;
                            a3 = __clobbered_r8;
                            v5 = 0;
                        }
                        break;
                    case 9:
                        v42 = a1->f0x14_32;
                        local_b8 = v5;
                        if (v42 == 0) {
                            v43 = 9;
                        } else {
                            *(ptr_u *)&local_b4[4] = (void *)a1 + 60;
                            v44 = 0;
                            do {
                                v45 = *(ptr_u *)(a1->f0x18_64 + (v44 << 3));
                                VCALL(v45, 6)(v45, v1, 1, *(uint64_u *)&local_b4[4], 1);
                                v44 = v44 + 1;
                            } while (v44 < a1->f0x14_32);
                            v43 = a1->f0x40_32;
                            a3 = __clobbered_r8;
                        }
                        v5 = local_b8;
                        a1->f0x44_32 = v43;
                        a1->f0x40_32 = 6;
                        v7 = 9;
                        break;
                    case 10:
                        a1->f0x3c_32 = 0;
                        v7 = 10;
                        v5 = 0;
                        v2 = 0;
                        break;
                    case 11:
                        if (a1->f0x14_32 != 0) {
                            v46 = 0;
                            do {
                                v47 = *(ptr_u *)(a1->f0x18_64 + (v46 << 3));
                                VCALL(v47, 6)(v47, v1, 0, (void *)a1 + 60, 1);
                                v48 = a1->f0x14_32;
                                v46 = v46 + 1;
                            } while (v46 < v48);
                            v5 = v5;
                            v2 = (uint32_t)v2;
                            if (v48 != 0) {
                                v49 = (struct s_140d1dc10_34 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
                                if (v49 != NULL) {
                                    if ((uint8_t)sub_144da28f0(v49->f0x9c_32) != 0) {
                                        sub_14112d920(100, 0.9f, 0);
                                    }
                                }
                            }
                        }
                        sub_14154a660(a1);
                        a1->f0x44_32 = a1->f0x40_32;
                        a1->f0x40_32 = 12;
                        v7 = 12;
                        a3 = __clobbered_r8;
                        break;
                    case 12:
                        a1->f0x40_64 = 0xc0000000a;
                        v7 = 10;
                        break;
                    case 13:
                        a1->f0x3c_32 = 0x3f800000;
                        v7 = 13;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v50 = a1->f0x40_32;
                if (v7 == v50) break;
                v4 = v50;
            }
            if (((uint8_t)v5 & 1) != 0) {
                sub_144e34670(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)(v1 + 156)) + 24) + 368));
                v3 = 1;
            } else {
                v3 = 0;
            }
        }
        v51 = (struct s_140d1dc10_37 *)sub_14515d910(*(uint32_u *)(v1 + 156));
        if (v51 != NULL) {
            v52 = v51->f0x94_32;
            if (v52 >= 1) {
                if (v3 != 0) {
                    v53 = (void *)v51->f0x98_64;
                    v54 = 0;
                    do {
                        v55 = v54 + 1;
                        v56 = *(uint64_u *)(v53 + (v54 << 3)) + 4504;
                        *(uint64_u *)v56 = *(uint64_u *)v56 | 0x800;
                        v54 = v55;
                    } while ((uint64_t)v52 != v54);
                } else {
                    v57 = (void *)v51->f0x98_64;
                    if ((a1->f0x8e_8 & 1) != 0) {
                        v58 = 0;
                        do {
                            v59 = v58 + 1;
                            v60 = *(uint64_u *)(v57 + (v58 << 3)) + 4504;
                            *(uint64_u *)v60 = *(uint64_u *)v60 | 0x800;
                            v58 = v59;
                        } while ((uint32_t)v52 != v58);
                    } else {
                        v61 = 0;
                        do {
                            v62 = v61 + 1;
                            v63 = *(uint64_u *)(v57 + (v61 << 3)) + 4504;
                            *(uint64_u *)v63 = *(uint64_u *)v63 & 0xfffffffffffff7ff;
                            v61 = v62;
                        } while ((uint32_t)v52 != v61);
                    }
                }
            }
        }
        if (a1->f0x14_32 == 0) {
            a1->f0x8e_8 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v64 = 0;
        do {
            v65 = *(ptr_u *)(a1->f0x18_64 + (v64 << 3));
            if ((v65->f0x8_8 & 2) == 0) goto continue_b56;
            if ((uint8_t)sub_140d1d350(v65->f0x10_16, v1) == 0) goto continue_b56;
            v66 = (uint32_t)VCALL(v65, 8)(v65);
            if (v66 < 0 || v66 >= (int32_t)v51->f0x94_32) goto continue_b56;
            v67 = *(ptr_u *)(v51->f0x98_64 + ((uint64_t)(uint32_t)v66 << 3));
            if (v67 != NULL) {
                v67->f0x1199_8 = v67->f0x1199_8 | 8;
            }
        continue_b56:
            v64 = v64 + 1;
        } while (v64 < a1->f0x14_32);
        a1->f0x8e_8 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
