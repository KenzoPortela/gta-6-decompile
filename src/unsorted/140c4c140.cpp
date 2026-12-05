#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4c140.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1409f52e0.h"
#include "unsorted/141ab3130.h"
#include "unsorted/14384aa10.h"
#include "unsorted/143997f20.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e68010.h"
#include "unsorted/144f82240.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/145272f60.h"
#include "unsorted/145305070.h"
#include "unsorted/1453b2fd0.h"

int8_t class_1465c8bb0::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_140c4c140_32 *v2;
    uint32_t v3, v8;
    float v4, v5, v6, v7, v10, v12, v17, v18, v30, v31, v35, v37;
    bool v9, v33;
    struct s_140c4c140_33 *v11;
    struct s_140c4c140_34 *v13;
    struct s_140c4c140_35 *v14;
    void *v15, *v16, *v21, *v29;
    uint64_t v19, v20;
    uint8_t v22, v23, v24, v25, v26, v27, v28;
    uint128_t v32, v34, v36;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140c4c140_32 *)sub_144db7a60(v1);
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1409f52e0(v3) != 0) {
        v4 = 0.05f;
    } else if ((uint8_t)sub_1453b2fd0(v3, 0, 0) != 0) {
        v4 = 0.5f;
    } else {
        v4 = 0.1f;
    }
    v5 = this->f0x38_f32;
    v6 = *(float_u *)&g_14abbef4c;
    if (1.0f > v5) {
        v7 = v5 + v6;
        v8 = as_u32(v7);
        v9 = !(v7 > 1.0f);
    } else {
        if (!(v5 > 1.0f)) goto L_b6;
        v10 = v5 - v6;
        v8 = as_u32(v10);
        v9 = !(1.0f > v10);
    }
    this->f0x38_32 = v8;
    if (!v9) {
        this->f0x38_32 = 0x3f800000;
    }
L_b6:
    v11 = (struct s_140c4c140_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = v11->f0x740_f32;
        this->f0x30_f32 = v12;
        if (v12 != 1.0f) {
            v13 = (struct s_140c4c140_34 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_140c4c140_35 *)v13->f0x1eb0_64;
                if (v14 != NULL) {
                    v15 = (void *)v14->f0x20_64;
                    if (v15 != NULL) {
                        v16 = ((char *)(v15)) + 24;
                        if ((uint8_t)sub_145272f60(v16, 2, 1) != 0) {
                            this->f0x30_32 = 0x3f800000;
                        } else if ((uint8_t)sub_145272f60(v16, 2, 20) != 0) {
                            this->f0x30_32 = 0x3f800000;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140c4c4b0(v1) != 0) {
                this->f0x30_32 = 0x3f800000;
            }
        }
    }
    v17 = this->f0x30_f32;
    v18 = this->f0x34_f32;
    if (v17 != v18) {
        v19 = sub_144d9fa40(v2->f0x9c_32);
        if (v19 != 0) {
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v21 = (void *)(v19 + v20);
            v22 = *(uint8_t *)(((char *)(v21)) + 24);
            if (v22 == 30) {
                v23 = *(uint8_t *)(((char *)(v21)) + 25);
                if (v23 != 30) {
                    v24 = v23;
                } else {
                    v25 = *(uint8_t *)(((char *)(v21)) + 26);
                    if (v25 != 30) {
                        v24 = v25;
                    } else {
                        v26 = *(uint8_t *)(((char *)(v21)) + 27);
                        if (v26 != 30) {
                            v24 = v26;
                        } else {
                            v27 = *(uint8_t *)(((char *)(v21)) + 28);
                            if (v27 != 30) {
                                v24 = v27;
                            } else {
                                v28 = *(uint8_t *)(((char *)(v21)) + 29);
                                if (v28 == 30) goto L_b11;
                                v24 = v28;
                            }
                        }
                    }
                }
            } else {
                v24 = v22;
            }
            v29 = *(ptr_u *)(v19 + ((uint64_t)v24 << 3) + 160);
            if (v29 != NULL) {
                v30 = *(float_u *)&g_14abbef4c;
                if (v17 > v18) {
                    v31 = f32_fma(v30, v4, v18);
                    v32 = (uint128_t)as_u32(v31);
                    v33 = !(v31 > v17);
                } else {
                    if (!(v18 > v17)) {
                        v34 = (uint128_t)as_u32(v18);
                        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v29)) + 168)), 0x2deefadd57524d27, v34, 2);
                        goto L_b11;
                    }
                    v35 = f32_fma(-v30, v4, v18);
                    v32 = (uint128_t)as_u32(v35);
                    v33 = !(v17 > v35);
                }
                this->f0x34_32 = v32;
                if (v33) {
                    sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v29)) + 168)), 0x2deefadd57524d27, v32, 2);
                } else {
                    this->f0x34_f32 = v17;
                    v36 = (uint128_t)as_u32(v17);
                    sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v29)) + 168)), 0x2deefadd57524d27, v36, 2);
                }
            }
        }
    }
L_b11:
    if ((uint8_t)sub_140c4c4b0(((struct s_140214df0_32 *)(this->f0x10_64))) != 0) {
        if (this->f0x3c_8 == 1) {
            this->f0x3c_8 = 0;
            sub_143850c10(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), ((char *)((void *)this)) + 64, ((char *)((void *)this)) + 68, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
    } else {
        v37 = this->f0x38_f32 + -1.0f;
        if (0.2f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) {
            if ((uint8_t)sub_1453b2fd0(v2->f0x9c_32, 0, 0) == 0) {
                if ((uint8_t)sub_140c4c560(this) != 0) {
                    sub_143850c10(v2, ((char *)((void *)this)) + 64, ((char *)((void *)this)) + 68, 0);
                    sub_141ab39e0(v2, 0);
                    this->f0x3c_8 = 1;
                }
            }
        }
    }
    return 1;
}

int32_t sub_140c4c4b0(struct s_144db7a60_0 *a1)
{
    uint64_t rsi;
    struct s_140c4c4b0_32 *v1;
    struct s_140c4c4b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140c4c4b0_32 *)sub_144db7a60(a1);
    v2 = (struct s_140c4c4b0_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = sub_1450e1ce0(v2->f0x9c_32, v1, 1, 1, 0);
        if ((uint32_t)v3 != -1) {
            if ((uint8_t)sub_140c4c520(v2, (uint32_t)v3) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int8_t sub_140c4c520(struct s_140c4c520_0 *a1, uint32_t a2)
{
    struct s_140c4c520_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140c4c520_32 *)sub_145305070(a1, a2);
    if (v1 == NULL || (v1->f0x30_8 & 0x20) == 0) {
        if (a1->f0x30_8 != 2 || a1->f0xfa_8 != 0) {
            v2 = 0;
        } else {
            v3 = sub_144e68010(a1);
            v2 = (uint8_t)v3 ^ 1;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_140c4c560(struct class_1465c8bb0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_140c4c5a0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), &local_14, ((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 68);
    return (uint8_t)v1 & (local_14 == 2);
}

int32_t sub_140c4c5a0(struct s_140c4c5a0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140c4c5a0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v12;
    struct s_140c4c5a0_33 *v4;
    void *v7, *v11;
    uint64_t v8;
    uint8_t local_160[24];
    uint8_t local_148[264];

    *(uint32_u *)a2 = 0;
    *(ptr_u *)&local_160[16] = a4;
    *(ptr_u *)&local_160[8] = local_148;
    *(uint64_u *)local_160 = 64;
    v1 = (struct s_140c4c5a0_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x160_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_140c4c5a0_33 *)sub_143997f20(v1, v3);
        if (v4 == NULL) {
            v5 = 0;
        } else if ((uint8_t)sub_143e48f50(0, v4->f0x50_32, v4->f0x3c_32, 0x2f77d9, ((uint64_t)(local_160))) == 0) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)&local_160[4];
            if (v6 != 0) {
                v7 = *(ptr_u *)&local_160[8];
                v8 = 0;
                do {
                    v9 = *(uint32_u *)(((char *)(v7)) + v8);
                    if (v9 == 0x31b9873c) {
                        v10 = 1;
                    } else {
                        if (v9 != 0xcc8b6d79) goto continue_140c4c662;
                        v10 = 2;
                    }
                    *(uint32_u *)a2 = v10;
                    v11 = *(ptr_u *)&local_160[16];
                    *(uint32_u *)a3 = v4->f0x50_32;
                    *(uint32_u *)v11 = v4->f0x3c_32;
                    v5 = 1;
                    goto L_b15;
                continue_140c4c662:
                    v8 = v8 + 4;
                } while ((uint64_t)v6 << 2 != v8);
            }
            v5 = 0;
        L_b15:
            *(uint32_u *)&local_160[4] = 0;
        }
        v12 = v3 + 1;
        if (v12 >= v2) {
            return v5;
        }
        v3 = v12;
    } while ((uint8_t)v5 == 0);
    return v5;
}
