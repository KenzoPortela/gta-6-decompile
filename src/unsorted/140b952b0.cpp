#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000a040.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140101200.h"
#include "unsorted/140115030.h"
#include "unsorted/14012d480.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14017c310.h"
#include "unsorted/140229980.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140439b40.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14044f2b0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1405288e0.h"
#include "unsorted/140632170.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14074f3f0.h"
#include "unsorted/14089e410.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/140b2e630.h"
#include "unsorted/140b96340.h"
#include "unsorted/140d61170.h"
#include "unsorted/140da58e0.h"
#include "unsorted/140dd2c40.h"
#include "unsorted/140e77600.h"
#include "unsorted/140fb9c70.h"
#include "unsorted/141352c00.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1425574d0.h"
#include "unsorted/143ddc1a0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edc710.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/14501bab0.h"
#include "unsorted/14501bb20.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456f4200.h"
#include "unsorted/1456f4230.h"

int32_t class_146517f10::vf29()
{
    struct s_140b95440_0 *v1;
    int32_t v2;
    uint8_t local_30[5];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = (struct s_140b95440_0 *)this->f0x10_64;
    sub_140b953c0(((struct s_140632300_0 *)(this)));
    sub_140b95400(((struct class_1466e16d8 *)(((char *)((void *)this)) + 400)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    sub_140b95bd0(this, v1);
    this->f0x555_8 = this->f0x555_8 & 0xfb;
    sub_140b95600(this, v1, v2);
    sub_140b954a0(((struct s_1400016d0_33 *)(this->f0x10_64)));
    sub_140b95440(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32);
    sub_140b95530(this, v1, __noarg);
    sub_140b95720(v1);
    if (__builtin_expect(!!((this->f0xd0_32 & 0x1fc0000) == 0x140000), 0)) {
        *(uint8_t *)&local_30[4] = 0;
        *(uint32_u *)local_30 = 0;
        sub_140fbaa50(v1, ((struct s_140fbaa50_1 *)(local_30)));
        if (*(uint8_t *)&local_30[3] == 1) {
            sub_143ddc1a0();
        }
    }
    sub_144ecf9b0();
    return 0;
}

void sub_140b953c0(struct s_140b953c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x188_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40(((char *)((void *)a1)) + 392, 0); return;
    }
    return;
}

void sub_140b95400(struct s_140b95400_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_1452dfc40(((char *)((void *)a1)) + 8, 0);
        a1->f0x10_32 = 0x1ffff;
    }
    return;
}

void sub_140b95440(struct s_140b95440_0 *a1, uint32_t a2)
{
    struct s_14143b0f0_0 *v1;

    if (__builtin_expect(!!((uint8_t)sub_14527f5c0(a1, 0, 0, 1) != 0 && (a2 & 0x1fc0000) == 0x180000), 0)) {
        v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14143b0f0(v1, 0, 1, 1); return;
        }
    }
    return;
}

uint64_t sub_140b954a0(struct s_140b954a0_0 *a1)
{
    struct s_140b954a0_32 *v1;
    struct s_140b954a0_33 *v2;
    struct s_140b954a0_34 *v3;
    struct s_140b954a0_35 *v4;
    struct s_140b954a0_36 *v5;
    uint64_t v6;
    uint8_t v7;

    v1 = (struct s_140b954a0_32 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140b954a0_33 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(((char *)((void *)v1)) + 5136)), 0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140b954a0_34 *)v2->f0x28_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)v3;
    }
    v4 = (struct s_140b954a0_35 *)v3->f0x28_64;
    v5 = (struct s_140b954a0_36 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v5;
    }
    if ((*(uint8_t *)(v4->f0x10_64 + 850) & 0x20) == 0) {
        return (uint64_t)v5;
    }
    v6 = sub_1425574d0(a1);
    if (v5 == NULL) {
        if ((uint8_t)v6 == 0) {
            return v6;
        }
    } else {
        v7 = (uint8_t)v6 | (v5->f0x1e68_64 != 0);
        v6 = (v6 & 0xffffffffffffff00) | v7;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            return v6;
        }
    }
    v1->f0x48_8 = v1->f0x48_8 | 2;
    return v6;
}

void sub_140b95530(struct class_146517f10 *a1, struct s_140b95530_1 *a2, uint64_t a3)
{
    struct s_140b95530_32 *v1;
    uint8_t v2;
    struct s_140b95530_33 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_40[24];

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)&local_40[8] = 0;
    if (__builtin_expect(!!((uint32_t)sub_140b958a0(a1, ((uint64_t)(local_40)), a3) == 4), 0)) {
        v1 = (struct s_140b95530_32 *)sub_144da6540(a2->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = (struct s_140b95530_33 *)v1->f0x10c8_64;
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = v3->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v4, v3->f0x1010_8) == 0) {
                    v2 = 0;
                } else {
                    v5 = sub_144de7c70(v4);
                    if (v5 == 0) {
                        v2 = 0;
                    } else {
                        v2 = 0.0f >= v3->f0x1658_f32;
                    }
                }
            }
        }
        if (v2 != 0 || a1->f0x538_32 == 0) {
            a1->f0x538_32 = *(uint32_u *)&g_14a958358;
        }
    } else {
        a1->f0x538_32 = 0;
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_40[8]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452e2b10(v6, *(uint16_u *)local_40);
    }
    return;
}

void sub_140b95600(struct class_146517f10 *a1, void *a2, float a3)
{
    uint128_t v1, v3, v5;
    uint64_t v2;
    float v4, v6, v8;
    bool v7;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (__builtin_expect(!!((uint8_t)sub_140b956e0(a1->f0x138_64, a1->f0x140_64) != 0), 0)) {
        if ((uint8_t)sub_14527f5c0(a2, 0, 1, 1) == 0) {
            v1 = 0;
            v2 = (uint64_t)local_48;
        } else {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x180000) {
                v3 = 0xbeb33333;
            } else {
                v3 = 0;
            }
            v4 = a1->f0x38c_f32;
            if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v4)), 1)) {
                if (!(v4 > as_f32((uint32_t)v3))) {
                    v5 = (uint128_t)as_u32(v4);
                    goto L_b11;
                }
                v6 = v4 - a3;
                v5 = (uint128_t)as_u32(v6);
                v7 = !(as_f32((uint32_t)v3) > v6);
            } else {
                v8 = v4 + a3;
                v5 = (uint128_t)as_u32(v8);
                v7 = !(v8 > as_f32((uint32_t)v3));
            }
            a1->f0x38c_32 = v5;
            if (__builtin_expect(!!(!v7), 0)) {
                a1->f0x38c_32 = v3;
                v5 = v3;
            }
        L_b11:
            v1 = v_shuffle32x4(v3, v5, -1, -1, 4, -1);
            v2 = (uint64_t)local_38;
        }
    } else {
        v1 = 0;
        v2 = (uint64_t)local_48;
    }
    *(uint128_t *)v2 = v1;
    sub_140b956f0(((struct s_14043a010_0 *)(((char *)((void *)a1)) + 312)), ((void *)(v2)));
    return;
}

int8_t sub_140b956e0(uint64_t a1, uint64_t a2)
{
    return (a1 | a2) != 0;
}

void sub_140b956f0(struct s_140b956f0_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
    }
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
    }
    return;
}

void sub_140b95720(struct s_140b95720_0 *a1)
{
    uint32_t v1, v4, v7, v8;
    struct s_140b95720_32 *v2;
    struct s_140b95720_33 *v3;
    uint64_t v5, v10;
    struct s_140b95720_34 *v6;
    void *v9;
    struct s_14017c310_0 *v11;
    struct s_140b95720_35 *v12;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(sub_144dd7510(v1) != 0), 1)) {
        return;
    }
    if (sub_140a88ac0(v1, 0) != 0) {
        return;
    }
    v2 = (struct s_140b95720_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_140b95720_33 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v2->f0x650_64)), 2);
        if (v3 != NULL) {
            v4 = v3->f0x140_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                if (*(uint8_t *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32 + 48) == 2) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (sub_144e58940(v1) != 0) {
        return;
    }
    v10 = sub_144e6ea40(v1);
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v10)));
    v12 = (struct s_140b95720_35 *)sub_144dd7540(v1);
    if ((uint8_t)sub_140b2f3d0(v1) == 0 && (v12 == NULL || (v12->f0x12_8 & 0x40) == 0) && *(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            local_1c = 0;
            sub_1404b8950(v11, 0xf5aab522, &local_1c, 0x8000);
            local_20 = 0;
            sub_14017c310(v11, 0x311ef6be, &local_20, 0x8000);
        }
    }
    return;
}

int32_t sub_140b958a0(struct class_146517f10 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140b958a0_32 *v1;
    uint32_t v2, v17, v18, v22, v26, v31;
    struct s_140b958a0_33 *v3;
    bool v4;
    struct s_140b958a0_35 *v5;
    struct s_140b958a0_34 *v6;
    struct s_140b958a0_44 *v7;
    struct s_140b958a0_36 *v8;
    struct s_140b958a0_37 *v9;
    struct s_140b958a0_38 *v10;
    uint8_t v11, v23, v27;
    struct s_14014da20_0 *v12;
    struct s_140b958a0_39 *v13;
    struct s_140b958a0_41 *v14;
    struct s_140b958a0_42 *v15;
    struct s_140b958a0_43 *v16;
    struct s_140b958a0_50 *v19;
    struct s_140b958a0_51 *v20;
    struct s_140b958a0_45 *v21;
    struct s_140b958a0_47 *v24;
    struct s_140b958a0_48 *v25;
    uint64_t v28, v29;
    struct s_140b958a0_49 *v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140b958a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b958a0_33 *)sub_1450e1520(v2);
    local_50 = a2;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = NULL;
    } else {
        v6 = (struct s_140b958a0_34 *)v3->f0x88_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_140b958a0_44 *)v6->f0x20_64;
            if (v7 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_140b958a0_35 *)v7->f0x28_64;
            }
        } else {
            v5 = NULL;
        }
    }
    v8 = (struct s_140b958a0_36 *)sub_144da6540(v2);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = NULL;
    } else {
        v9 = (struct s_140b958a0_37 *)v8->f0x10b8_64;
    }
    v10 = (struct s_140b958a0_38 *)sub_144da6540(v2);
    v11 = 1;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v12 = NULL;
    } else {
        v12 = (struct s_14014da20_0 *)v10->f0x10e8_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_14501bb20(v12, 0, (a3 & 0xffffffffffffff00) | 1) != 0) {
                return 0;
            }
            v11 = 0;
        }
    }
    if (__builtin_expect(!!(v4), 1)) {
        *(uint32_u *)(local_50 + 20) = 0;
        return 1;
    }
    v13 = (struct s_140b958a0_39 *)v3->f0x90_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = (struct s_140b958a0_41 *)v13->f0x20_64;
        if (v14 == NULL) {
            sub_1450718b0(v1, 1);
        } else {
            v15 = (struct s_140b958a0_42 *)v14->f0x28_64;
            v16 = (struct s_140b958a0_43 *)sub_1450718b0(v1, 1);
            if (__builtin_expect(!!(v15 != NULL), 1)) {
                v17 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                if (__builtin_expect(!!(v17 == 24), 1)) {
                    if (v16 == NULL) goto L_b11;
                } else if (((v16 != NULL) & (v17 == 18)) == 0) goto L_b11;
                sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_48, v16->f0x2b20_16, v16->f0x2b22_8);
                v18 = *(uint32_u *)&g_14a9b3f50;
                if ((uint8_t)sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_48))))), 0, 0.5f, v18) != 0) {
                    v19 = (struct s_140b958a0_50 *)v15->f0x10_64;
                    v20 = (struct s_140b958a0_51 *)local_50;
                    v20->f0x10_32 = v19->f0x220_32;
                    v20->f0x14_32 = v19->f0x224_32;
                    v20->f0x18_32 = 750;
                    return 2;
                }
            }
        }
    } else {
        sub_1450718b0(v1, 1);
    }
L_b11:
    if (__builtin_expect(!!(v9 == NULL || (v9->f0x10_8 & 4) == 0), 1)) {
        if (__builtin_expect(!!(v5 == NULL || v5->f0x118_16 == 0), 0)) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        v21 = ((struct s_140b958a0_45 *)(*(ptr_u *)v5->f0x110_64));
        if (v21 == NULL || (*(uint32_u *)(v21->f0x10_64 + 28) & 0xfffffffe) != 2) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        if ((v11 | (uint8_t)sub_14527f5c0(v1, 1, 0, 1)) != 0) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        if ((uint8_t)sub_14501bab0(v12, 1, 0) != 0) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        if ((uint8_t)sub_14073d8d0() != 0) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        v22 = a1->f0x538_32;
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v23 = 0;
        } else {
            v23 = (uint32_t)sub_144dc06d0(v22, *(uint32_u *)&g_14a958358) < 250;
        }
        v24 = (struct s_140b958a0_47 *)sub_144da6540(v1->f0x9c_32);
        if (v24 != NULL) {
            v25 = (struct s_140b958a0_48 *)v24->f0x10c8_64;
            if (v25 != NULL) {
                v26 = v25->f0xfc0_32;
                if ((uint8_t)sub_14501bbd0(v26, v25->f0x1010_8) == 0) {
                    v27 = 0;
                } else {
                    v28 = sub_144de7c70(v26);
                    v27 = v28 != 0;
                }
                if ((v23 | v27) == 0) {
                    *(uint32_u *)(local_50 + 20) = 0;
                    return 1;
                }
                v29 = 0x2eebb570e9e;
                v30 = (struct s_140b958a0_49 *)local_50;
                v31 = 4;
                v30->f0x14_64 = v29;
                return v31;
            }
        }
        if (__builtin_expect(!!(v23 == 0), 1)) {
            *(uint32_u *)(local_50 + 20) = 0;
            return 1;
        }
        v29 = 0x2eebb570e9e;
        v30 = (struct s_140b958a0_49 *)local_50;
        v31 = 4;
        v30->f0x14_64 = v29;
        return v31;
    }
    v29 = 0x2eed140add0;
    v30 = (struct s_140b958a0_49 *)local_50;
    v31 = 3;
    v30->f0x14_64 = v29;
    return v31;
}

uint64_t sub_140b95bd0(struct class_146517f10 *a1, struct s_140b95bd0_1 *a2)
{
    struct s_140b95bd0_32 *v1;
    uint64_t v2, v5, v6, v7, v19, v20, v22, v23, v24, v53, v54;
    uint128_t v3, v9, v10, v11, v12, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41,
        v42, v43, v44, v45, v48, v51;
    void *v4;
    uint32_t v8, v14, v15, v16, v17, v47;
    float v13, v37, v38, v39, v49, v50, v52;
    struct s_140b96280_1 *v18, *v21;
    struct s_14017c310_0 *v25;
    struct s_140b95bd0_34 *v46;
    uint8_t local_e9;
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140b95bd0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x1f0_64 = 0xffffffff0001ffff;
        a1->f0x1f8_32 = 0;
        v2 = 0xffffffff0001ffff;
    } else {
        if (*(uint32_u *)&g_14abbef40 - v1->f0x164_32 > 500) {
            ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v3);
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_e8);
            if ((uint8_t)sub_140b96340(((char *)((void *)a1)) + 496, ((struct s_140014c20_0 *)(local_d8)), ((struct s_140b96340_2 *)(((char *)((void *)v1)) + 312)), a2, ((uint64_t)(&local_e8)), as_f32((uint32_t)v3) * 0.5f, 0x41200000, 1, 1, 1) != 0) {
                sub_144e71130(v1->f0x150_32);
                v1->f0x156_16 = 0;
                v1->f0x158_32 = 0;
                v4 = (void *)v1->f0x138_64;
                if (v4 != NULL) {
                    memset(v4, 0, (uint32_t)v1->f0x154_16 << 6);
                    if (v1->f0x154_16 != 0) {
                        v5 = 0;
                        v6 = 42;
                        do {
                            v5 = v5 + 1;
                            v7 = v1->f0x138_64 + v6;
                            *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v7 = 0;
                            *(uint16_u *)(v7 - 2) = 0xffff;
                            v6 = v6 + 64;
                        } while (v5 < v1->f0x154_16);
                    }
                }
                sub_140b96320(v1, *(uint32_u *)&local_d8[8]);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140528a10(((struct class_1462e6510 *)(a2))) != 0), 0)) {
            v2 = sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632))), 67);
            if (v2 != 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)(VCALL(v2, 148)(v2)   + 80);
                v8 = *(uint32_u *)&g_14abbef40;
                a1->f0x52c_32 = v8;
                v2 = v8;
            }
        } else {
            if (sub_140b961d0(a1->f0x1f0_32) != 0) {
                v9 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_68);
                v11 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9), local_68);
                v12 = v_fmul32x4(v11, v11);
                v13 = as_f32((uint32_t)sub_140da62d0(a2));
                if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    local_98 = v9;
                    v14 = (uint32_t)sub_140e77840(&local_98);
                    if (v14 == v1->f0x134_32) {
                        v15 = v14;
                        goto L_b6;
                    }
                    sub_1456f4200(((struct s_1403e0260_0 *)(v1)));
                    v16 = a1->f0x1f8_32;
                    v17 = a1->f0x1f4_32;
                    v18 = (struct s_140b96280_1 *)sub_140b961e0(a1->f0x1f0_32);
                    v19 = v17;
                    v20 = v16;
                    v15 = v14;
                    sub_140b96280(((struct s_140b96280_0 *)(v1)), v18, v19, v20);
                    goto L_b6;
                }
            }
            a1->f0x1f0_64 = 0xffffffff0001ffff;
            a1->f0x1f8_32 = 0;
            v21 = NULL;
            v22 = 0xffffffff;
            v23 = 0;
            v15 = 0;
            sub_140b96280(((struct s_140b96280_0 *)(v1)), v21, v22, v23);
        L_b6:
            local_e9 = 0;
            sub_140b96250(v1, v15, &local_e9);
            if (__builtin_expect(!!(*(uint32_u *)(sub_144edcaf0(v1) + 12) != 0), 0)) {
                v24 = ((uint64_t)(sub_14074f4f0(a2->f0x9c_32)));
                if (v24 != 0) {
                    if (local_e9 == 1) {
                        sub_140dd2c40(((void *)(v24)));
                    } else {
                        sub_1456f4230(v24);
                    }
                }
            }
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_a8, local_d8);
            v25 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a2->f0x9c_32))));
            if (sub_140b961d0(a1->f0x1f0_32) != 0) {
                v26 = *(uint128_t *)(((char *)((void *)a1)) + 576);
                if ((uint8_t)sub_141352dc0(a1->f0x248_32, a2) == 0) {
                    v27 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    v28 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v34 = (uint128_t)as_u32(f32_min_x86(2.0f, a1->f0x208_f32));
                    v26 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v28));
                }
                v35 = v_fsub32x4(v26, *(uint128_u *)local_d8);
                v36 = v_fmul32x4(v35, v35);
                local_e8 = (uint32_t)(v35 >> 64);
                v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
                v38 = as_f32(rsqrtss(as_u32(v37)));
                v39 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(v38 * v38 * v37, -0.5f, 0.5f), v38, v38) * v37));
                local_bc = as_u32(v39);
                v40 = (uint128_t)as_u32(f32_min_x86(v39, 0.001f));
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = rcpps(v41);
                v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
                v44 = v_fmul32x4(v43, v35);
                v45 = atan2f(v_fmuladd32x4(v_fneg32x4(v35), v43, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v44, v44, 1, 1, 3, 3));
                v46 = (struct s_140b95bd0_34 *)sub_144ecfea0(v1);
                v47 = v46->f0x10_32;
                local_b8 = *(uint128_t *)v46;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v47, 1,   &v48);
                v49 = as_f32((uint32_t)v45) - as_f32((uint32_t)v48);
                v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v51 = fmodf(v50 + v49, 6.2831855f);
                v52 = as_f32((uint32_t)v51) - v50;
                local_c0 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32));
                sub_14017c310(v25, 0xb02014dd, &local_bc, 1);
                sub_14017c310(v25, 0xbd235606, &local_c0, 1);
                v53 = 0xae2bab60;
                v54 = (uint64_t)&local_e8;
            } else {
                local_e8 = 0x461c4000;
                sub_14017c310(v25, 0xb02014dd, &local_e8, 1);
                local_e8 = 0;
                sub_14017c310(v25, 0xbd235606, &local_e8, 1);
                local_e8 = 0;
                v53 = 0xae2bab60;
                v54 = (uint64_t)&local_e8;
            }
            v2 = sub_14017c310(v25, v53, ((void *)(v54)), 1);
        }
    }
    return v2;
}

uint64_t sub_140b961d0(uint32_t a1)
{
    return ((uint64_t)(sub_140b961e0(a1)));
}

void *sub_140b961e0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_140b961e0_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (void *)((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0);
        }
    }
    return NULL;
}

void sub_140b96250(struct s_140b96250_0 *a1, uint32_t a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    if (__builtin_expect(!!(a1->f0x134_32 != a2), 0)) {
        a1->f0x134_32 = a2;
        *(uint8_t *)a3 = 1;
        if (a1->f0x70_32 != a2) {
            a1->f0x70_32 = a2;
        }
    }
    return;
}

void sub_140b96280(struct s_140b96280_0 *a1, struct s_140b96280_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_140b96280_32 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x128_32 = v4;
    a1->f0x12c_32 = a3;
    a1->f0x130_32 = a4;
    return;
}

struct s_140b962f0_16 *sub_140b962f0(struct s_140d61400_0 *a1)
{
    struct s_140b962f0_16 *v1;

    v1 = (struct s_140b962f0_16 *)sub_140d61400(a1);
    return v1;
}

void sub_140b96320(struct s_140b96320_0 *a1, float a2)
{
    a1->f0x160_32 = as_u32(a2);
    a1->f0x164_32 = *(uint32_u *)&g_14abbef40;
    return;
}
