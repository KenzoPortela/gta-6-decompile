#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c99f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/14016a500.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140327520.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1404be590.h"
#include "unsorted/14050b920.h"
#include "unsorted/1405288e0.h"
#include "unsorted/140551300.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140769570.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/14080eda0.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a00460.h"
#include "unsorted/140af8330.h"
#include "unsorted/140bf77d0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141791950.h"
#include "unsorted/141885c60.h"
#include "unsorted/1419e61c0.h"
#include "unsorted/143411150.h"
#include "unsorted/143428da0.h"
#include "unsorted/14342ce30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145126410.h"
#include "unsorted/145155df0.h"
#include "unsorted/14525f2c0.h"
#include "unsorted/14525f310.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/145440e00.h"
#include "unsorted/1455db8cc.h"

int32_t class_146404bd0::vf29()
{
    struct s_1411c99f0_32 *v1;
    uint64_t v2, v12, v13, v20, v26, v29, v32, v38;
    uint32_t v3, v9, v24, v28;
    float v4, v6, v7, v33, v34;
    struct s_1411c99f0_34 *v5;
    struct s_1411c99f0_38 *v8;
    uint8_t v10, v11, v14, v15, v16, v17, v18, v19, v21;
    struct s_1411c99f0_40 *v22;
    void *v23, *v30, *v31, *v39;
    struct s_140066b50_0 *v25;
    struct s_1411c99f0_35 *v27;
    struct s_1411c99f0_42 *v35;
    struct s_1411c99f0_43 *v36;
    struct s_1411ca580_0 *v37;
    uint32_t local_cc;
    uint8_t local_c8[138];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_1411c99f0_32 *)this->f0x10_64;
    v2 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
    v3 = *(uint32_u *)v2 & 0xfffffff9;
    *(uint32_u *)v2 = ((this->f0xd0_32 & 0x1fc0000) != 0x240000 ? (uint32_t)0 : 6) | v3;
    sub_1411ca100(((struct s_1401774e0_36 *)(this)), (uint8_t)v3, 0);
    v4 = this->f0x984_f32;
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)&g_149e40e48));
    if (!(v4 > 0.0f)) {
        v6 = v4;
    } else {
        v7 = v4 - *(float_u *)&g_14abbef4c;
        this->f0x984_f32 = v7;
        v6 = v7;
    }
    if (v5 != NULL && !(0.0f >= v6)) {
        if ((v5->f0x8_8 & 2) == 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                if (sub_144e58980(v1->f0x9c_32) == 0) {
                    if ((*(uint8_t *)(sub_140d489f0(this->f0x224_32, this->f0x2cc_32) + 252) & 4) == 0) {
                        v8 = (struct s_1411c99f0_38 *)sub_1450bd950(v1->f0x9c_32);
                        if (v8 != NULL) {
                            v8->f0x14_8 = v8->f0x14_8 | 0x10;
                        }
                    }
                }
            }
        }
    }
    v9 = this->f0x7b8_64;
    if (!((v9 >> 27) & 1)) {
        v10 = this->f0xb73_8 & 6;
        if (v10 != 2 || (((this->f0x2ec_8 & 2) >> 1) & this->f0x480_8) != 0) {
            if ((this->f0xa28_64 & 0x1000000000080) != 0) {
                v11 = 0;
            } else {
                v11 = 1;
                if (v10 == 0) {
                    if ((v9 >> 24) & 1) {
                        v11 = 0;
                    } else {
                        v12 = sub_144f3aef0(v1->f0x9c_32);
                        if (v12 != 0) {
                            v13 = sub_1450e52e0(((void *)(v12 + 16)), 96);
                            if ((uint32_t)v13 != 0) {
                                v11 = (uint32_t)sub_144dc06c0((uint32_t)v13) > 1999;
                            }
                        }
                    }
                }
            }
            v14 = this->f0xb73_8 & 6;
            if (this->f0x480_8 != 1) {
                v15 = v14 != 2;
                v16 = 0;
            } else {
                v17 = this->f0x2ec_8;
                v15 = ((v17 & 0x40) | (v14 ^ 2)) != 0;
                this->f0x2ec_8 = v17 & 0xbd;
                if ((this->f0x378_8 & 1) == 0) {
                    v16 = 0;
                } else {
                    v16 = (*(uint8_t *)(sub_14525f310(this->f0x224_32, this->f0x2cc_32) + 254) & 8) >> 3;
                }
            }
            sub_1411ca610(this, &local_cc);
            if (local_cc == 0) {
                sub_141885c60(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 1912)));
                v18 = this->f0xb73_8;
                this->f0xa2e_8 = this->f0xa2e_8 & 0xfe;
                this->f0xb73_8 = (v18 & 0xf9) | 2;
            } else {
                sub_140afa170(((struct s_140afa170_0 *)(local_c8)), &local_cc, 5, ((struct s_14048a690_39 *)(((char *)((void *)this)) + 768)), 0);
                v19 = (*(uint8_t *)&local_c8[136] & 0xfd) | (v16 << 1);
                *(uint8_t *)&local_c8[136] = v19;
                if ((v11 & v15) == 1) {
                    *(uint8_t *)&local_c8[136] = v19 | 0x10;
                    *(uint8_t *)&local_c8[137] = *(uint8_t *)&local_c8[137] | 1;
                }
                v20 = sub_1411ca5b0(v1->f0x9c_32, ((struct s_140003340_34 *)(((char *)((void *)this)) + 1912)), ((struct s_14007cb10_32 *)(local_c8)));
                v21 = (this->f0xb73_8 & 0xfd) | (uint8_t)(v20 << 1);
                this->f0xb73_8 = v21;
                if ((uint8_t)v20 != 0) {
                    this->f0xa2e_8 = this->f0xa2e_8 & 0xfe;
                    this->f0xb73_8 = v21 & 0xfb;
                }
                v22 = (struct s_1411c99f0_40 *)sub_144d9f7c0(v1->f0x9c_32);
                if (v22 != NULL && v22->f0x62f9_8 == 1) {
                    v23 = ((char *)((void *)v22)) + 8144;
                    sub_140a00ca0(((struct s_140030170_0 *)(v23)));
                    sub_1411ca070(((struct s_140030170_0 *)(v23)));
                    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v23))) != 0 && v22->f0x2688_64 != 0) {
                        if ((*(uint8_t *)(sub_140d48a30(this->f0x224_32) + 96) & 4) != 0) {
                            sub_140a00d80(((struct s_140030170_0 *)(v23)), 0);
                        }
                        v24 = (int32_t)(this->f0xd0_32 << 7) >> 25;
                        if (v24 > 22 || !(((uint32_t)0x406000 >> (v24 & 0x1f)) & 1)) {
                            v25 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
                            if ((uint8_t)sub_140066b50(v25, 0x19d64412a) != 0) {
                                sub_141791950(((struct s_1402bbcf0_0 *)(v23)), 30);
                            } else if ((uint8_t)sub_140066b50(v25, 0x1919707e1) != 0) {
                                sub_141791950(((struct s_1402bbcf0_0 *)(v23)), 30);
                            }
                            if ((this->f0xa2f_8 & 0x40) != 0) {
                                if ((*(uint8_t *)(sub_14525f2c0(((struct s_1401774e0_36 *)(this)), v1) + 250) & 1) != 0) {
                                    sub_141791950(((struct s_1402bbcf0_0 *)(v23)), 30);
                                }
                            }
                        }
                    }
                }
                if (*(uint16_u *)&local_c8[130] != 0) {
                    v26 = *(uint64_u *)&local_c8[120];
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
            }
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) != 0x340000) {
        if ((this->f0xa2a_8 & 1) == 0 && (int8_t)this->f0x7bc_8 >= 0) {
            local_cc = 0;
            if ((uint8_t)sub_1411ca330(v1, &local_cc) != 0) {
                v27 = (struct s_1411c99f0_35 *)sub_140d489f0(this->f0x224_32, this->f0x2cc_32);
                v28 = local_cc;
                v29 = ((uint64_t)(sub_1403e9460(this)));
                v30 = (void *)v27->f0xc8_64;
                if (v30 != NULL) {
                    if (v28 == 2) {
                        v31 = ((char *)(v30)) + 8;
                        v32 = 12;
                    } else if (v28 == 1) {
                        v31 = v30;
                        v32 = 4;
                    } else {
                        if (v28 != 3) goto L_b58;
                        v31 = ((char *)(v30)) + 16;
                        v32 = 20;
                    }
                    v33 = *(float_u *)v31;
                    v34 = f32_fma(*(float_u *)(((char *)(v30)) + v32) - v33, *(float_u *)v29, v33);
                    if (v34 >= 0.0f) {
                        if (this->f0x140_f32 > v34) goto L_b63;
                    }
                }
            L_b58:
                v35 = (struct s_1411c99f0_42 *)sub_144dd79f0(v1->f0x9c_32);
                if (v35 == NULL) goto L_b12;
                v36 = (struct s_1411c99f0_43 *)v35->f0x11e8_64;
                if (v36 == NULL) goto L_b12;
                class_1461bf888__ctor_5((struct class_1461bf888 *)local_c8);
                if ((uint8_t)sub_145156580(v36->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v36->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) == 0) goto L_b12;
                *(uint64_u *)local_c8 = 0;
                *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
                if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)((void *)v36)) + 32)), v28 == 2 ? (uint32_t)235 : 97, ((struct s_140005030_32 *)(local_c8))) == 0) goto L_b12;
                if (!(5.0f > *(float_u *)&local_c8[16])) goto L_b12;
            L_b63:
                this->f0xa2a_8 = this->f0xa2a_8 | 1;
                if (v28 == 3) {
                    this->f0xa30_8 = this->f0xa30_8 | 2;
                }
            }
        }
    }
L_b12:
    if ((uint8_t)sub_1411ca080(this) != 0) {
        v37 = (struct s_1411ca580_0 *)sub_144f013e0(v1->f0x9c_32);
        if (v37 != NULL) {
            sub_1411ca520(v37);
            v38 = this->f0xa28_64 | 0x400000000;
        } else {
            v38 = this->f0xa28_64;
        }
    } else {
        v38 = this->f0xa28_64;
        if ((v38 >> 34) & 1) {
            v39 = (void *)sub_144f013e0(v1->f0x9c_32);
            if (v39 != NULL) {
                sub_14098f850(v39);
                v38 = this->f0xa28_64 & 0xfffffffbffffffff;
            }
        }
    }
    this->f0xa28_64 = v38 & 0xffffffffdfffffff;
    sub_144ecf9b0();
    return 0;
}

void sub_1411ca070(struct s_1411ca070_0 *a1)
{
    a1->f0x42ea_8 = 1;
    return;
}

int8_t sub_1411ca080(struct class_146404bd0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_1411ca080_32 *v3;
    struct s_1411ca080_33 *v4;
    uint64_t v5;

    v1 = 1;
    if ((int8_t)a1->f0x7bb_8 < 0) {
        return v1;
    }
    v2 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 20;
    if (v2 > 8) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0: case 3: case 4:
        return v1;
    case 1: case 5: case 6: case 7:
        return 0;
    case 2:
        v3 = (struct s_1411ca080_32 *)a1->f0x10_64;
        break;
    case 8:
        v3 = (struct s_1411ca080_32 *)a1->f0x10_64;
        v4 = (struct s_1411ca080_33 *)sub_144f013e0(v3->f0x9c_32);
        if (v4 != NULL && (v4->f0x5a1_8 & 1) != 0) {
            return 0;
        }
        break;
    default:
        __unreachable();
    }
    v5 = sub_140d4a050(((struct s_1401774e0_36 *)(a1)), v3, 0x46757ab8);
    return (uint8_t)v5 ^ 1;
}

uint64_t sub_1411ca100(struct s_1411ca100_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1411ca100_34 *v1;
    uint32_t v2;
    struct s_1411ca100_33 *v3;
    uint128_t v4, v5, v8, v9;
    uint8_t v6, v10, v13;
    uint64_t v7, v11, v15, v16;
    float v12;
    struct s_1407e7cc0_0 *v14;
    void *v17;
    uint8_t local_d8[72];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1411ca100_34 *)sub_140d48a00(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if ((a1->f0xa2a_8 & 2) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1411ca100_34 *)sub_14342eb00(a1, __noarg, a3);
    if ((uint8_t)(uint64_t)v1 == 0) {
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
        return (uint64_t)v1;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 26 < 2 || v2 == 10) {
        v1 = (struct s_1411ca100_34 *)(uint64_t)v2;
        a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
        return (uint64_t)v1;
    }
    if (v2 == 6) {
        v3 = (struct s_1411ca100_33 *)a1->f0x10_64;
        v1 = (struct s_1411ca100_34 *)sub_144dd7540(v3->f0x9c_32);
        if (v1 != NULL && (v1->f0x11_8 & 8) != 0 && v1->f0x8e8_64 != 0) {
            a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
            return (uint64_t)v1;
        }
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 848);
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, &local_88);
        v5 = v_fsub32x4(v4, local_88);
        v6 = a1->f0x4dc_8;
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | v6;
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 1225.0f) & (v6 ^ 1);
        if (v10 != 1) {
            a1->f0x4d8_32 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v11);
                v7 = (v11 & 0xffffffffffffff00) | a1->f0x4dc_8;
            }
            v12 = a1->f0x4d8_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x4d8_f32 = v12;
            if (v12 > 15.0f) {
                v13 = (uint8_t)v7 | 1;
                a1->f0x4dc_8 = v13;
                v1 = (struct s_1411ca100_34 *)((v7 & 0xffffffffffffff00) | v13);
                a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
                return (uint64_t)v1;
            }
        }
        a1->f0x4dc_8 = ((uint8_t)v7 & 0xfe) | v10;
    }
    v14 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_8c = 720;
    local_90 = 144;
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_48);
    v15 = sub_1453e2820(v14, local_48, 60.0f, ((uint64_t)(&local_88)), 4, ((uint64_t)(&local_8c)), ((uint64_t)(&local_90)), 0);
    if ((uint32_t)v15 == 0) {
        return v15;
    }
    v16 = 0;
    do {
        v1 = ((struct s_14016a500_39 *)(*(ptr_u *)(local_d8 + (v16 << 3) + 80)));
        v17 = (void *)(*(uint64_u *)(((char *)((void *)v1)) - 32) & 0xfffffffffffffff0);
        if (v17 != NULL) {
            v1 = (struct s_1411ca100_34 *)sub_143411150(((struct s_1400016d0_33 *)(v17)), 0);
            if ((uint8_t)(uint64_t)v1 != 0) {
                a1->f0xa2a_8 = a1->f0xa2a_8 & 0xfd;
                return (uint64_t)v1;
            }
        }
        v16 = v16 + 1;
    } while ((uint32_t)v15 != v16);
    return (uint64_t)v1;
}

int32_t sub_1411ca330(struct s_1411ca330_0 *a1, void *a2)
{
    struct s_1411ca330_32 *rdi;
    uint32_t v1, v3, v7, v14, v20, v25, v26;
    uint64_t v2, v9, v21, v23;
    struct s_1411ca330_33 *v4;
    bool v5;
    uint8_t v6, v13;
    void *v8, *v24;
    struct s_1411ca330_36 *v10;
    struct s_1411ca330_37 *v11;
    struct s_144fc0770_0 *v12;
    struct s_1411ca330_32 *v15;
    struct s_1452feca0_0 *v16;
    struct s_1411ca330_34 *v17;
    uint16_t v18;
    struct s_1411ca330_35 *v19, *v22;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        if ((*(uint8_t *)(v2 + 130) & 4) != 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
        if ((*(uint8_t *)(v2 + 270) & 4) != 0) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
    }
    v4 = (struct s_1411ca330_33 *)sub_144fbf8e0(v1);
    v5 = v4 != NULL;
    if (v5) {
        v6 = v4->f0x10_32;
        if ((v6 & 1) != 0) {
            v7 = v4->f0x1c_32;
            if (v7 != 0) {
                v8 = (void *)v4->f0x20_64;
                v9 = 0;
                for (;;) {
                    v10 = ((struct s_1411ca330_36 *)(*(ptr_u *)(((char *)(v8)) + v9)));
                    if ((v10->f0xfc_8 & 1) != 0) {
                        v11 = (struct s_1411ca330_37 *)v10->f0xe8_64;
                        if (v11 != NULL) {
                            v3 = v11->f0xc_32;
                            rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                            *(uint32_u *)a2 = v3;
                            return (uint64_t)rdi;
                        }
                    }
                    v9 = v9 + 8;
                    if ((uint64_t)v7 << 3 == v9) break;
                }
            }
            if ((v6 & 2) != 0) {
                rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
        }
    }
    v12 = (struct s_144fc0770_0 *)sub_144f3f020(v1);
    if (v12 != NULL) {
        v13 = (uint8_t)sub_144fc0770(v12, 0);
        v14 = a1->f0x9c_32;
    } else {
        v14 = v1;
        v13 = 0;
    }
    v15 = (struct s_1411ca330_32 *)sub_144f3e9a0(v14, 0, 0xffffffff);
    if (v15 != NULL) {
        v16 = (struct s_1452feca0_0 *)v15->f0x1e0_64;
        v17 = (struct s_1411ca330_34 *)sub_145440e00(v16, ((void *)(v15->f0x3f0_64)));
        if (v17 != NULL) {
            v18 = *(uint16_u *)&g_14929bba8;
            rdi = (struct s_1411ca330_32 *)(((uint64_t)v15 & 0xffffffffffffff00) | 1);
            if (v18 == 0) {
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v19 = ((struct s_14080eda0_32 *)(*(ptr_u *)&g_14929bba0));
            v20 = v17->f0x48_32;
            v21 = v18;
            v22 = v19;
            do {
                v23 = v21 >> 1;
                v24 = ((char *)((void *)v22)) + v23 * 72;
                v25 = *(uint32_u *)v24;
                v21 = v25 >= v20 ? v23 : ~v23 + v21;
                v22 = (struct s_1411ca330_35 *)(v25 < v20 ? (uint64_t)v24 + 72 : (uint64_t)v22);
            } while ((int64_t)v21 > 0);
            if ((uint64_t)v22 == (uint64_t)v19 + (uint64_t)v18 * 72 || v22->f0x0_32 != v20) {
                v3 = 2;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v26 = v22->f0x2c_32;
            if (v26 != 3) {
                v3 = v26;
                *(uint32_u *)a2 = v3;
                return (uint64_t)rdi;
            }
            v3 = (uint32_t)(v13 & (uint8_t)sub_1452fec40(v15->f0xd0_32, v16, 0)) ^ 3;
            *(uint32_u *)a2 = v3;
            return (uint64_t)rdi;
        }
        rdi = v15;
    }
    rdi = (struct s_1411ca330_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
    if (v13 != 0) {
        v3 = 2;
        *(uint32_u *)a2 = v3;
        return (uint64_t)rdi;
    }
    if (v5 && (v4->f0x10_8 & 1) != 0) {
        v3 = 1;
        *(uint32_u *)a2 = v3;
        return (uint64_t)rdi;
    }
    v3 = 0;
    rdi = NULL;
    *(uint32_u *)a2 = v3;
    return (uint64_t)rdi;
}

void sub_1411ca520(struct s_1411ca580_0 *a1)
{
    uint8_t local_18[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_18[8] = 0x3ffffffffffff;
    *(uint64_u *)local_18 = 0xffffffffffffffff;
    sub_1411ca580(a1, ((struct s_14007c4d0_32 *)(local_18)));
    return;
}

void sub_1411ca580(struct s_1411ca580_0 *a1, struct s_1411ca580_1 *a2)
{
    a1->f0x5ac_32 = a1->f0x5ac_32 | a2->f0x0_32;
    a1->f0x5b0_32 = a1->f0x5b0_32 | a2->f0x4_32;
    a1->f0x5b4_32 = a1->f0x5b4_32 | a2->f0x8_32;
    a1->f0x5b8_32 = a1->f0x5b8_32 | a2->f0xc_32;
    return;
}

int8_t sub_1411ca5b0(uint32_t a1, struct s_1411ca5b0_1 *a2, struct s_140afaca0_2 *a3)
{
    struct s_140afb3d0_0 *v1;
    struct s_140afaca0_0 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140afaca0_0 *)sub_140afb3d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_14 = a2->f0x10_32;
    if ((uint8_t)sub_140afaca0(v2, &local_14, a3, 1) != 0) {
        v3 = local_14;
        if (a2->f0x10_32 != v3) {
            a2->f0x10_32 = v3;
        }
        return 1;
    }
    return 0;
}

void sub_1411ca610(struct class_146404bd0 *a1, void *a2)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v5, v6, v8, v11, v13, v14;
    int32_t v4, v7, v12;
    struct s_1411ca610_32 *v9;
    uint8_t local_138[304];

    if (a1->f0x480_8 != 1) {
        v1 = (uint32_t)sub_1419e61c0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
        v2 = v1 != 3 ? (v1 == 4 ? (uint32_t)0xfddac199 : 0x2f3c95fc) : 0x2d463abe;
    } else {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x700000) {
            v3 = ((uint64_t)(sub_140bf7810(a1->f0x224_32, a1->f0x2cc_32)));
        } else {
            v4 = a1->f0x68_32;
            if (v4 < 1) {
                v5 = 0;
            } else {
                v6 = (int64_t)v4 + 1;
                v7 = 0;
                do {
                    v8 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
                    if (v8 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 40) = v8;
                        v7 = v7 + 1;
                    }
                    v6 = v6 - 1;
                } while (v6 > 1);
                for (;;) {
                    if (v7 == 0) break;
                    v9 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v7 << 3) + 32)));
                    v10 = v9->f0xd0_32;
                    if ((v10 & 0x7ff) == 208) {
                        v11 = ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)((v10 & 0x1fc0000) == 0x40000);
                        v3 = ((uint64_t)(sub_143428da0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v11)));
                        v2 = *(uint32_u *)v3;
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                    v12 = v9->f0x68_32;
                    v7 = v7 - 1;
                    if (v12 < 1) continue;
                    v13 = (int64_t)v12 + 1;
                    do {
                        v14 = *(uint64_u *)(((char *)((void *)v9)) + (v13 << 3) + 16);
                        if (v14 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v7 << 3) + 40) = v14;
                            v7 = v7 + 1;
                        }
                        v13 = v13 - 1;
                    } while (v13 > 1);
                }
                v5 = 0;
            }
            v3 = ((uint64_t)(sub_143428da0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 304)), v5)));
        }
        v2 = *(uint32_u *)v3;
    }
    *(uint32_u *)a2 = v2;
    return;
}
