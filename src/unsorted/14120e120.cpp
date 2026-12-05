#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14120e120.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140040480.h"
#include "unsorted/140049600.h"
#include "unsorted/140058dc0.h"
#include "unsorted/140058e00.h"
#include "unsorted/140058e40.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/140086830.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f2130.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1400feec0.h"
#include "unsorted/140188910.h"
#include "unsorted/140196dd0.h"
#include "unsorted/140198500.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140216c50.h"
#include "unsorted/140260530.h"
#include "unsorted/14026ae90.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/140438fa0.h"
#include "unsorted/1404699e0.h"
#include "unsorted/140469a20.h"
#include "unsorted/1404a22b0.h"
#include "unsorted/1404bf860.h"
#include "unsorted/1404de2e0.h"
#include "unsorted/1404f36f0.h"
#include "unsorted/1404f4210.h"
#include "unsorted/140531240.h"
#include "unsorted/140661a20.h"
#include "unsorted/14066fab0.h"
#include "unsorted/140866ae0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d11850.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141212550.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141e07720.h"
#include "unsorted/142550cf0.h"
#include "unsorted/142550dd0.h"
#include "unsorted/142550f70.h"
#include "unsorted/1431f7580.h"
#include "unsorted/1432edb50.h"
#include "unsorted/1432edb90.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/1435ddc40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/145220b80.h"
#include "unsorted/145220bc0.h"
#include "unsorted/145220c30.h"
#include "unsorted/145220ca0.h"
#include "unsorted/1452933e0.h"
#include "unsorted/1453d1d80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145743800.h"
#include "unsorted/145743820.h"
#include "unsorted/145743850.h"
#include "unsorted/145743890.h"
#include "unsorted/145743910.h"
#include "unsorted/145caf5c0.h"

void sub_14120e120(struct s_14120e3e0_0 *a1, struct s_14120e120_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v2, v4, v6, v10;
    void *v3, *v5, *v7;
    uint64_t v8, v12, v13;
    struct s_14120ea30_0 *v9;
    uint8_t v11;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[320];
    uint8_t local_98[32];
    uint8_t local_78[20];

    *(uint64_u *)&local_1f8[16] = a2->f0x10_64;
    *(uint128_t *)local_1f8 = *(uint128_u *)a2;
    *(uint64_u *)&local_1f8[24] = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        if (v1 > 40) {
            *(uint32_u *)&local_1f8[24] = v1;
        }
        memcpy(local_1d8, ((char *)((void *)a2)) + 32, (uint64_t)v1 << 3);
        *(uint32_u *)&local_1f8[28] = v1;
    }
    *(uint128_t *)local_98 = 0;
    v2 = a2->f0x164_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x168_64;
        sub_141e07720(((struct s_14082a380_0 *)(local_98)), v2);
        memcpy(((void *)(*(uint64_u *)&local_98[8])), v3, (uint64_t)v2 << 3);
        *(uint32_u *)&local_98[4] = v2;
    }
    *(uint16_u *)&local_98[24] = a2->f0x178_16;
    *(uint64_u *)&local_98[16] = a2->f0x170_64;
    *(uint32_u *)&local_98[28] = a2->f0x17c_32;
    *(uint128_t *)local_78 = 0;
    v4 = a2->f0x184_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x188_64;
        sub_145caf5c0(((struct s_140058f30_0 *)(local_78)), v4);
        memcpy(((void *)(*(uint64_u *)&local_78[8])), v5, (uint64_t)v4 << 5);
        *(uint32_u *)&local_78[4] = v4;
    }
    *(uint32_u *)&local_78[16] = a2->f0x190_32;
    v6 = a2->f0x164_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x168_64;
        v8 = (uint64_t)v6 << 3;
        for (;;) {
            *(v256_u *)local_218 = v256(0, 0, 0, 0);
            sub_141019110(((struct s_140216c50_0 *)(local_1f8)), v7, ((uint64_t)(local_218)));
            if (v8 == 8) break;
            v7 = ((char *)(v7)) + 8;
            v8 = v8 - 8;
        }
    }
    v9 = (struct s_14120ea30_0 *)a5;
    v10 = *(uint32_u *)a3;
    if (((uint8_t)v10 & 1) == 0) {
        v11 = v10;
    } else {
        sub_14120e3e0(a1, ((struct s_140216c50_0 *)(local_1f8)), v9);
        v11 = *(uint32_u *)a3;
    }
    if ((v11 & 2) != 0) {
        sub_14120f720(a1, ((struct s_140216c50_0 *)(local_1f8)), v9);
        v11 = *(uint32_u *)a3;
    }
    if ((v11 & 4) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_21c = *(uint32_u *)a4;
        sub_14120eb90(a2, &local_21c, v9);
        v11 = *(uint32_u *)a3;
    }
    if ((v11 & 8) != 0) {
        sub_1412102a0(a1, a2, v9);
    }
    *(uint32_u *)&local_78[4] = 0;
    v12 = *(uint64_u *)&local_78[8];
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    *(uint32_u *)&local_98[4] = 0;
    v13 = *(uint64_u *)&local_98[8];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_14120e3e0(struct s_14120e3e0_0 *a1, struct s_14120e440_2 *a2, struct s_14120ea30_0 *a3)
{
    struct s_14120e3e0_32 *v1;
    uint32_t v2;
    struct s_14120e440_1 *v3;
    uint64_t v4;

    v1 = (struct s_14120e3e0_32 *)a1->f0x10_64;
    v2 = v1->f0x34_32;
    if (v2 != 0) {
        v3 = (struct s_14120e440_1 *)v1->f0x38_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_14120e440(((uint64_t)(a1)), v3, a2, a3);
            v3 = ((struct s_1406668d0_32 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    return;
}

void sub_14120e440(uint64_t a1, struct s_14120e440_1 *a2, struct s_14120e440_2 *a3, struct s_14120ea30_0 *a4)
{
    struct s_14120e440_33 *v1;
    uint32_t v2, v6, v8, v16, v17, v19, v22, v23, v24, v25, v28, v29;
    uint8_t v3, v13, v14;
    struct s_14120e440_42 *v4;
    uint64_t v5, v10, v20, v26;
    void *v7, *v11, *v18;
    struct s_14120e440_36 *v9;
    struct s_14120e440_37 *v12;
    struct s_14120e440_38 *v15;
    struct s_14120e440_39 *v21;
    struct s_14120e440_35 *v27;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_15c[12];
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120e440_33 *)sub_14120e770(((void *)(a1)), a2->f0xc_32, ((void *)(a2->f0x10_64)), ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        local_168 = (uint64_t)v1;
        v3 = a3->f0x178_8;
        if (v3 == 255) {
            v4 = (struct s_14120e440_42 *)sub_1404de2e0(((struct s_1400b2cf0_1 *)(*(uint64_u *)(a3->f0x0_64 + 40))), a3->f0x170_32);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v6 = v4->f0x20_32;
                v7 = *(ptr_u *)(local_168 + 24);
                v5 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v7)) + (v5 << 3));
                    if (v8 == 0 || v8 == v6) break;
                    v5 = v5 + 1;
                    if (v2 == v5) {
                        v5 = 0;
                        break;
                    }
                }
            }
        } else {
            v5 = v3 % (uint64_t)v2;
        }
        *(uint64_u *)&local_15c[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v9 = (struct s_14120e440_36 *)local_168;
        v10 = 0;
        do {
            v11 = (void *)v9->f0x18_64;
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8;
            if (v13 != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v15->f0x8_8;
            }
            v16 = *(uint64_u *)*(uint64_u *)&local_15c[4] == 0 ? 0 : (uint32_t)(uint64_t)a3;
            if (v14 == 0) {
                sub_1455db994();
            }
            v17 = ((uint32_t)(((uint8_t)v5 != v10) ^ (uint8_t)v16) & 1) ^ v16;
            local_160 = v17;
            v18 = ((char *)(v11)) + (v10 << 3);
            sub_14120e900(((struct s_141212550_0 *)(local_148)), *(uint32_u *)(((char *)(v18)) + 4), a2->f0x0_32, &local_160);
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                *(uint32_u *)local_15c = v19;
                sub_1431ff7c0(((struct s_1400feec0_32 *)(local_54)), local_15c);
            }
            sub_14120ea30(a4, ((struct s_14120ea30_1 *)(local_148)));
            *(uint32_u *)&local_148[100] = 0;
            v20 = *(uint64_u *)&local_148[104];
            if ((uint64_t)local_d8 != v20 && v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)&local_148[96] = 8;
            *(uint64_u *)&local_148[104] = 0;
            v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
            if (v21 == NULL) goto continue_b22;
            v22 = v21->f0x8_32;
            v21->f0x8_32 = v22 - 1;
            if (v22 != 1) goto continue_b22;
            VCALL(v21, 1)(v21);
            v23 = v21->f0xc_32;
            v21->f0xc_32 = v23 - 1;
            if (v23 == 1) {
                VCALL(v21, 2)(v21);
            }
        continue_b22:
            v9 = (struct s_14120e440_36 *)local_168;
            v10 = v10 + 1;
            a3 = (struct s_14120e440_2 *)(uint64_t)v17;
        } while (v10 < v9->f0x14_32);
    } else {
        v24 = v1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v25 = a2->f0x4_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v25 = a2->f0x4_32;
        }
        local_14c = v25;
        sub_14120e900(((struct s_141212550_0 *)(local_148)), v24, a2->f0x0_32, &local_14c);
        sub_14120ea30(a4, ((struct s_14120ea30_1 *)(local_148)));
        *(uint32_u *)&local_148[100] = 0;
        v26 = *(uint64_u *)&local_148[104];
        if ((uint64_t)local_d8 != v26 && v26 != 0) {
            sub_144d9c130(v26);
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v27 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v27 != NULL) {
            v28 = v27->f0x8_32;
            v27->f0x8_32 = v28 - 1;
            if (v28 == 1) {
                VCALL(v27, 1)(v27);
                v29 = v27->f0xc_32;
                v27->f0xc_32 = v29 - 1;
                if (v29 == 1) {
                    VCALL(v27, 2)(v27);
                }
            }
        }
    }
    return;
}

void *sub_14120e770(void *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14120e7c0_0 *v2;

    if (a2 == 0) {
        a3 = NULL;
        return a3;
    }
    v1 = (uint64_t)a2 << 5;
    do {
        v2 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a3)) + 8)));
        if (v2 == NULL) {
            return a3;
        }
        if ((uint8_t)sub_14120e7c0(v2) != 0) {
            return a3;
        }
        a3 = ((char *)(a3)) + 32;
        v1 = v1 - 32;
    } while (v1 != 0);
    a3 = NULL;
    return a3;
}

uint64_t sub_14120e7c0(struct s_14120e7c0_0 *a1)
{
    if (a1->f0x8_8 != 1) {
        return 0;
    }
    return VCALL(a1, 2)(a1);
}

void class_1463e91f0::vf2(uint64_t a2, struct s_140057c80_38 *a3)
{
    sub_14120e7f0(a3, this->f0x10_32); return;
}

int8_t sub_14120e7f0(struct s_14120e7f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    bool v3;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + v2 + 32) + 32) == a2;
        if (v3) break;
        if (((uint64_t)v1 << 3) - 8 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}

int8_t class_1463e9160::vf2(uint64_t a2, uint64_t a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14120e890(this->f0x14_32, ((void *)(this->f0x18_64)), 0, a2, a3) ^ 1;
    return v1;
}

void class_1463e9190::vf2(uint64_t a2, uint64_t a3)
{
    sub_14120e890(this->f0x14_32, ((void *)(this->f0x18_64)), 1, a2, a3);
    return;
}

int8_t sub_14120e890(uint32_t a1, void *a2, uint8_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v4;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = sub_14120e7c0(((struct s_140086830_43 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v4 = (uint8_t)v3 ^ a3;
            if (v4 != 1) break;
            if (((uint64_t)a1 << 3) - 8 != v2) {
                v2 = v2 + 8;
            } else {
                break;
            }
        }
        v1 = v4 ^ 1;
    }
    return v1;
}

void sub_14120e900(struct s_141212550_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct s_14120e900_33 *v1;
    struct s_14120e900_34 *v2, *v8;
    uint32_t v3, v7, v14, v15, v16;
    void *v4, *v5, *v10, *v11;
    uint64_t v6, v12, v13;
    int32_t v9;
    uint32_t local_34;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568320));
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        v2 = NULL;
    } else {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) {
                v2 = NULL;
                goto L_b19;
            }
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)(v4)) + v6);
                v8 = ((struct s_140049890_34 *)(((char *)(v5)) + v7));
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) {
                v2 = NULL;
                goto L_b19;
            }
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v11)) + v15));
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a2) break;
                if (v16 > a2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) {
                    v2 = NULL;
                    goto L_b19;
                }
            }
        }
        if (v8 == NULL) {
            v2 = NULL;
        } else {
            v2 = v8->f0x19_8 != 0 ? v8 : NULL;
        }
    }
L_b19:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    local_34 = *(uint32_u *)a4;
    sub_141212550(a1, ((struct s_141212550_1 *)(v2)), a3, &local_34);
    return;
}

int8_t sub_14120ea30(struct s_14120ea30_0 *a1, struct s_14120ea30_1 *a2)
{
    uint32_t v1, v7, v11;
    void *v2, *v4, *v5, *v6, *v8, *v10;
    struct s_14120ea30_33 *v3;
    uint64_t v9;

    if (a2->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        return 0;
    }
    a1->f0x4_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (((uint64_t)v1 << 8) + ((uint64_t)v1 << 3));
    *(uint32_u *)(((char *)(v2)) + 40) = a2->f0x20_32;
    *(v256_u *)(((char *)(v2)) + 8) = *(v256_u *)a2;
    *(v256_u *)(((char *)(v2)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 40);
    v3 = (struct s_14120ea30_33 *)a2->f0x50_64;
    *(uint128_u *)(((char *)(v2)) + 80) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = ((char *)(v2)) + 120;
    *(uint32_u *)(((char *)(v2)) + 96) = a2->f0x58_32;
    v5 = ((char *)(v2)) + 112;
    *(ptr_u *)v5 = v4;
    v6 = ((char *)(v2)) + 104;
    *(uint64_u *)v6 = 8;
    v7 = a2->f0x64_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x68_64;
        v9 = (uint64_t)v7 << 4;
        if (v7 > 8) {
            v10 = (void *)sub_144d9c140(4, v9);
            if (v10 == NULL) {
                v10 = v4;
            }
            *(ptr_u *)v5 = v10;
            *(uint32_u *)v6 = v7;
            v4 = v10;
        }
        memcpy(v4, v8, v9);
        *(uint32_u *)(((char *)(v2)) + 108) = v7;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)(((char *)(v2)) + 248) = 0;
    }
    v11 = a2->f0xf0_32;
    *(uint32_u *)(((char *)(v2)) + 248) = v11;
    *(uint128_u *)(((char *)(v2)) + 252) = *(uint128_u *)(((char *)((void *)a2)) + 244);
    return 1;
}

void sub_14120eb90(struct s_14120eb90_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v8;
    struct s_14120eb90_32 *v2;
    struct s_14120eb90_33 *v3;
    struct s_14120eb90_34 *v4, *v5;
    uint32_t v6, v9, v10, v12, v14;
    struct s_14120eb90_36 *v7;
    struct s_14120eb90_37 *v11;
    struct s_14120eb90_38 *v13;
    struct s_14120eb90_35 *v15;
    uint8_t local_8c[32];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];

    *(uint32_u *)local_8c = 0;
    *(ptr_u *)&local_8c[12] = a3;
    v1 = *(uint8_t *)a2 & 3;
    *(uint32_u *)&local_8c[8] = (int16_t)a1->f0x174_16;
    if (v1 != 0) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_10();
        do {
            if ((uint8_t)sub_14120edf0(a1, ((struct class_146300e48 *)(local_60))) == 0) break;
            v2 = ((struct s_140040480_32 *)(*(ptr_u *)&local_60[8]));
            v3 = (struct s_14120eb90_33 *)sub_140d052f0(v2);
            sub_140019da0(v2->f0x24_32, &local_64);
        } while ((uint8_t)sub_14120f330(a1->f0x170_32, *(uint32_u *)&local_8c[8], local_64, v3->f0x4_32, v3->f0x8_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12]) != 0);
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_9();
    *(uint32_u *)&local_8c[4] = 0;
    v4 = NULL;
    do {
        if ((uint8_t)sub_14120edf0(a1, ((struct class_146300e48 *)(local_60))) == 0) break;
        v5 = ((struct s_14120eb90_34 *)(*(ptr_u *)&local_60[8]));
        v6 = v5->f0x20_32;
        if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
            *(uint32_u *)&local_8c[28] = *(uint32_u *)local_8c;
            v7 = (struct s_14120eb90_36 *)sub_1401ec990(v5);
            sub_140019da0(v5->f0x24_32, &local_68);
            v8 = (uint8_t)sub_14120ef30(a1->f0x170_32, *(uint32_u *)&local_8c[8], local_68, v7->f0x4_32, v7->f0x8_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12], 1);
            v9 = (uint64_t)(v8 ^ 1) * 5;
            if (v6 == 2 && v8 != 0) {
                v10 = *(uint32_u *)local_8c;
                v11 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_60[8]));
                *(uint32_u *)&local_8c[24] = v10;
                v12 = v10 - *(uint32_u *)&local_8c[28];
                v13 = (struct s_14120eb90_38 *)sub_1401ec990(v11);
                sub_140019da0(v11->f0x28_32, &local_6c);
                sub_14120eea0(*(uint32_u *)&local_8c[8], local_6c, v13->f0x4_32, ((void *)(v13->f0x8_64)), *(uint32_u *)&local_8c[24], v12, *(uint64_u *)&local_8c[12]);
                v9 = 0;
            }
            v14 = v8 != 0 ? 0 : v9;
        } else if (v6 != 2) {
            v14 = 0;
        } else {
            v15 = (struct s_14120eb90_35 *)sub_1401ec990(v5);
            *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_8c[4] + v15->f0x4_32;
            v14 = 0;
            v4 = v5;
        }
    } while (v14 == 0);
    if (v4 != NULL) {
        if (*(uint32_u *)&local_8c[4] > *(uint32_u *)local_8c) {
            sub_14120ef30(a1->f0x170_32, *(uint32_u *)&local_8c[4], v4->f0x24_32, v4->f0x34_32, v4->f0x38_64, ((uint64_t)(local_8c)), *(uint64_u *)&local_8c[12], 0);
        }
    }
    return;
}

int8_t sub_14120edf0(struct s_14120edf0_0 *a1, struct class_146300e48 *a2)
{
    struct s_145220c30_0 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3;
    uint8_t v7;

    v1 = (struct s_145220c30_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((int32_t)a2->f0x14_32 <= -1) {
            v2 = sub_145220c30(v1, a2);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
            a2->f0x14_32 = 0;
        }
        v3 = a1->f0x1c_32;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            v5 = (uint64_t)v3 << 3;
            do {
                if ((int32_t)v4 < (int32_t)a2->f0x14_32) goto continue_14120ee45;
                v6 = sub_145220bc0(((struct s_140531b60_38 *)(*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 32))), a2);
                if ((uint8_t)v6 != 0) {
                    v7 = 1;
                    a2->f0x14_32 = v4;
                    return v7;
                }
            continue_14120ee45:
                v4 = v4 + 1;
                v5 = v5 - 8;
            } while (v5 != 0);
            v4 = a1->f0x1c_32;
        }
        v7 = 0;
        a2->f0x14_32 = v4;
        return v7;
    }
    return 0;
}

struct class_146300e48 *class_146300e48::ctor_10()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 13;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_14120eea0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v5, v6;
    struct s_141211e30_0 *v3;
    struct s_14120eea0_32 *v4;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_141211e30_0 *)a7;
    if (a2 == 0) {
        return;
    }
    v4 = (struct s_14120eea0_32 *)sub_141211e30(v3, a2, 0);
    if (v4 == NULL || (((v2 == 0) | v4->f0xf0_8) & 1) != 0) {
        return;
    }
    v5 = (v2 >= a3 ? a3 : v2) - 1;
    if (v5 < a3) {
        v6 = *(uint32_u *)(((char *)(a4)) + (uint64_t)v5 * 24 + 4);
        if (v6 != 0) {
            v4->f0x1c_32 = v6;
            if (a1 != v1) {
                sub_141211e20(v4, 0); return;
            }
        }
    }
    return;
}

int32_t sub_14120ef30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rsi;
    struct s_14120ef30_33 *v1, *v10;
    uint32_t v2, v6, v8, v9, v13, v17, v24, v25, v27, v30, v38, v39, v41;
    void *v3, *v4, *v7, *v14, *v15, *v20, *v21, *v28, *v31, *v36, *v40;
    uint8_t v5;
    uint64_t v11, v16, v22, v23, v26, v32, v33;
    struct s_14120ef30_35 *v12;
    struct s_14120ef30_36 *v18;
    int32_t v19;
    struct s_14120ef30_37 *v29;
    struct s_14120ef30_39 *v34;
    bool v35;
    struct s_14120ef30_40 *v37;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120ef30_33 *)sub_141211e30(((struct s_140001550_33 *)(a7)), a3, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v2;
    }
    v3 = (void *)a6;
    v4 = (void *)a5;
    v5 = a8;
    local_158 = (uint64_t)v1 + 40;
    v6 = *(uint32_u *)v3;
    local_160 = (uint64_t)local_54;
    v7 = ((char *)(v4)) + (uint64_t)a4 * 24;
    do {
        if (v6 >= a2) {
            return v2;
        }
        v8 = v1->f0xf0_32;
        if (((uint8_t)v8 & 1) != 0) {
            v9 = v8;
            v10 = v1;
            goto continue_b41;
        }
        sub_1432edb90(((struct s_1432edb90_0 *)(*(uint64_u *)(v1->f0x0_64 + 40))), &local_150, v6 - 1);
        v11 = local_150;
        if (v11 == 0) {
            return 0;
        }
        v12 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
        if (v12 == NULL) {
            return 0;
        }
        if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
            v13 = v12->f0x14_32;
            if (v13 == 0) {
                return 0;
            }
            v14 = (void *)v12->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(((char *)(v14)) + v16);
                v18 = ((struct s_1404a22b0_33 *)(((char *)(v15)) + v17));
                if (*(uint64_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v11) break;
                v16 = v16 + 4;
                if ((uint64_t)v13 << 2 == v16) {
                    return 0;
                }
            }
        } else {
            v19 = v12->f0x14_32 - 1;
            if (v19 < 0) {
                return 0;
            }
            v20 = (void *)v12->f0x18_64;
            v21 = *(ptr_u *)&g_14ab83ec0;
            v22 = 0;
            v23 = (uint32_t)v19;
            for (;;) {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 2));
                v18 = ((struct s_1404a22b0_33 *)(((char *)(v21)) + v25));
                v26 = *(uint64_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                if (v26 == v11) break;
                if (v26 > v11) {
                    v23 = v24 - 1;
                } else {
                    v22 = v24 + 1;
                }
                if ((int32_t)v22 > (int32_t)v23) {
                    return 0;
                }
            }
        }
        if (v18 == NULL || v18->f0x19_8 != 1) {
            return 0;
        }
        v27 = v1->f0x20_32;
        local_168 = (uint64_t)v7;
        *(uint32_u *)&local_148[32] = v27;
        v28 = (void *)local_158;
        *(v256_u *)local_148 = *(v256_u *)v1;
        *(v256_u *)&local_148[40] = *(v256_u *)v28;
        v29 = (struct s_14120ef30_37 *)v1->f0x50_64;
        *(uint128_u *)&local_148[72] = *(uint128_u *)(((char *)((void *)v1)) + 72);
        if (v29 != NULL) {
            v29->f0x8_32 = v29->f0x8_32 + 1;
        }
        *(uint32_u *)&local_148[88] = v1->f0x58_32;
        *(ptr_u *)&local_148[104] = local_d8;
        *(uint64_u *)&local_148[96] = 8;
        v30 = v1->f0x64_32;
        if (v30 != 0) {
            v31 = (void *)v1->f0x68_64;
            v32 = (uint64_t)v30 << 4;
            if (v30 > 8) {
                local_170 = (uint64_t)v31;
                v33 = sub_144d9c140(4, v32);
                if (v33 == 0) {
                    v33 = (uint64_t)local_d8;
                }
                v31 = (void *)local_170;
                *(uint64_u *)&local_148[104] = v33;
                *(uint32_u *)&local_148[96] = v30;
            } else {
                v33 = (uint64_t)local_d8;
            }
            memcpy(((void *)(v33)), v31, v32);
            *(uint32_u *)&local_148[100] = v30;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_d8[128] = v1->f0xf0_32;
        *(uint128_u *)local_160 = *(uint128_u *)(((char *)((void *)v1)) + 244);
        sub_142550cf0(((struct s_141212550_0 *)(local_148)), v11);
        v34 = (struct s_14120ef30_39 *)a7;
        v35 = (uint8_t)sub_14120ea30(v34, ((struct s_14120ea30_1 *)(local_148))) == 0;
        if (v35) {
            v10 = NULL;
        } else {
            v10 = (struct s_14120ef30_33 *)sub_141211b00(v34, v34->f0x4_32 - 1);
            v10->f0xf0_8 = v10->f0xf0_8 | 4;
        }
        *(uint32_u *)&local_148[100] = 0;
        v36 = *(ptr_u *)&local_148[104];
        if ((void *)local_d8 != v36 && v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v37 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v37 != NULL) {
            v38 = v37->f0x8_32;
            v37->f0x8_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(v37, 1)(v37);
                v39 = v37->f0xc_32;
                v37->f0xc_32 = v39 - 1;
                if (v39 == 1) {
                    VCALL(v37, 2)(v37);
                }
            }
        }
        if (v35) {
            return 0;
        }
        v9 = v10->f0xf0_32;
        v5 = a8;
        v3 = (void *)a6;
        v7 = (void *)local_168;
    continue_b41:
        v10->f0xf0_32 = ((uint32_t)(uint8_t)~((uint8_t)v9 ^ v5) & 1) ^ v9;
        v40 = ((char *)(v4)) + 24;
        v10->f0x1c_32 = *(uint32_u *)v4;
        v41 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v41;
        v6 = v41;
        v4 = v40;
    } while (v4 != v7);
    return v2;
}

int32_t sub_14120f330(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rsi;
    struct s_14120f330_33 *v1, *v11;
    uint32_t v2, v6, v9, v10, v14, v18, v25, v26, v29, v30, v39, v40, v42;
    void *v3, *v5, *v7, *v8, *v15, *v16, *v21, *v22, *v31, *v34, *v37, *v41;
    uint64_t v4, v12, v17, v23, v24, v27, v32, v33;
    struct s_14120f330_35 *v13;
    struct s_14120f330_36 *v19;
    int32_t v20;
    struct s_14120f330_37 *v28;
    struct s_14120f330_39 *v35;
    bool v36;
    struct s_14120f330_40 *v38;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[112];
    uint8_t local_d8[132];
    uint8_t local_54[20];

    v1 = (struct s_14120f330_33 *)sub_141211e30(((struct s_140001550_33 *)(a7)), a3, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == 0) {
        return v2;
    }
    v3 = (void *)a6;
    v4 = a4;
    v5 = (void *)a5;
    v6 = *(uint32_u *)v3;
    local_158 = (uint64_t)local_54;
    local_160 = (uint64_t)v1 + 244;
    v7 = ((char *)((void *)v1)) + 40;
    v8 = v5;
    do {
        if (v6 >= a2) {
            return v2;
        }
        v9 = v1->f0xf0_32;
        if (((uint8_t)v9 & 1) != 0) {
            v10 = v9;
            v11 = v1;
            goto continue_b41;
        }
        sub_1432edb90(((struct s_1432edb90_0 *)(*(uint64_u *)(v1->f0x0_64 + 40))), &local_150, v6 - 1);
        v12 = local_150;
        if (v12 == 0) {
            return 0;
        }
        v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485683d8));
        if (v13 == NULL) {
            return 0;
        }
        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
            v14 = v13->f0x14_32;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(((char *)(v15)) + v17);
                v19 = ((struct s_1404a22b0_33 *)(((char *)(v16)) + v18));
                if (*(uint64_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v12) break;
                v17 = v17 + 4;
                if ((uint64_t)v14 << 2 == v17) {
                    return 0;
                }
            }
        } else {
            v20 = v13->f0x14_32 - 1;
            if (v20 < 0) {
                return 0;
            }
            v21 = (void *)v13->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = 0;
            v24 = (uint32_t)v20;
            for (;;) {
                v25 = (uint32_t)(v23 + v24) >> 1;
                v26 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2));
                v19 = ((struct s_1404a22b0_33 *)(((char *)(v22)) + v26));
                v27 = *(uint64_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                if (v27 == v12) break;
                if (v27 > v12) {
                    v24 = v25 - 1;
                } else {
                    v23 = v25 + 1;
                }
                if ((int32_t)v23 > (int32_t)v24) {
                    return 0;
                }
            }
        }
        if (v19 == NULL || v19->f0x19_8 != 1) {
            return 0;
        }
        *(uint32_u *)&local_148[32] = v1->f0x20_32;
        *(v256_u *)local_148 = *(v256_u *)v1;
        *(v256_u *)&local_148[40] = *(v256_u *)v7;
        v28 = (struct s_14120f330_37 *)v1->f0x50_64;
        *(uint128_u *)&local_148[72] = *(uint128_u *)(((char *)((void *)v1)) + 72);
        if (v28 != NULL) {
            v28->f0x8_32 = v28->f0x8_32 + 1;
        }
        v29 = v1->f0x58_32;
        local_168 = (uint64_t)v7;
        *(uint32_u *)&local_148[88] = v29;
        *(ptr_u *)&local_148[104] = local_d8;
        *(uint64_u *)&local_148[96] = 8;
        v30 = v1->f0x64_32;
        if (v30 != 0) {
            v31 = (void *)v1->f0x68_64;
            v32 = (uint64_t)v30 << 4;
            if (v30 > 8) {
                local_170 = (uint64_t)v31;
                v33 = sub_144d9c140(4, v32);
                if (v33 == 0) {
                    v33 = (uint64_t)local_d8;
                }
                v31 = (void *)local_170;
                *(uint64_u *)&local_148[104] = v33;
                *(uint32_u *)&local_148[96] = v30;
            } else {
                v33 = (uint64_t)local_d8;
            }
            memcpy(((void *)(v33)), v31, v32);
            *(uint32_u *)&local_148[100] = v30;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = (void *)local_160;
        *(uint32_u *)&local_d8[128] = v1->f0xf0_32;
        *(uint128_u *)local_158 = *(uint128_u *)v34;
        sub_142550cf0(((struct s_141212550_0 *)(local_148)), v12);
        v35 = (struct s_14120f330_39 *)a7;
        v36 = (uint8_t)sub_14120ea30(v35, ((struct s_14120ea30_1 *)(local_148))) == 0;
        if (v36) {
            v11 = NULL;
        } else {
            v11 = (struct s_14120f330_33 *)sub_141211b00(v35, v35->f0x4_32 - 1);
            v11->f0xf0_8 = v11->f0xf0_8 | 4;
        }
        *(uint32_u *)&local_148[100] = 0;
        v37 = *(ptr_u *)&local_148[104];
        if ((void *)local_d8 != v37 && v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        *(uint32_u *)&local_148[96] = 8;
        *(uint64_u *)&local_148[104] = 0;
        v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_148[80]));
        if (v38 != NULL) {
            v39 = v38->f0x8_32;
            v38->f0x8_32 = v39 - 1;
            if (v39 == 1) {
                VCALL(v38, 1)(v38);
                v40 = v38->f0xc_32;
                v38->f0xc_32 = v40 - 1;
                if (v40 == 1) {
                    VCALL(v38, 2)(v38);
                }
            }
        }
        if (v36) {
            return 0;
        }
        v10 = v11->f0xf0_32;
        v3 = (void *)a6;
        v7 = (void *)local_168;
    continue_b41:
        v11->f0xf0_32 = v10 & 0xfffffffe;
        v41 = ((char *)(v8)) + 28;
        v11->f0x1c_32 = *(uint32_u *)v8;
        v42 = *(uint32_u *)v3 + 1;
        *(uint32_u *)v3 = v42;
        v6 = v42;
        v8 = v41;
    } while ((uint64_t)v8 != v4 * 9 + v4 * 18 + v4 + (uint64_t)v5);
    return v2;
}

void sub_14120f720(struct s_14120f720_0 *a1, struct s_14120f720_1 *a2, struct s_14120ea30_0 *a3)
{
    uint64_t rbp;
    struct s_14120f720_33 *v1;
    uint32_t v2, v3, v4, v6, v9, v11, v14, v21, v27, v28, v32, v33, v40, v41;
    void *v5, *v7, *v12, *v15;
    struct s_14120f720_34 *v8;
    struct s_14120f720_36 *v10;
    uint64_t v13, v17, v30, v34, v35, v38;
    struct s_14120f720_37 *v16;
    bool v18, v20, v26;
    uint8_t v19, v23, v25;
    struct s_14120f720_40 *v22;
    struct s_14120f720_50 *v24;
    struct s_14120ea30_0 *v29;
    struct s_14120f720_43 *v31;
    struct s_141a1fce0_0 *v36;
    struct s_14120f720_46 *v37;
    struct s_14120f720_49 *v39;
    uint32_t local_36c;
    uint64_t local_368;
    uint32_t local_35c;
    uint32_t local_358;
    uint8_t local_354[12];
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint8_t local_338[16];
    uint8_t local_318[32];
    uint8_t local_2f8[80];
    uint8_t local_2a8[240];
    uint8_t local_1b8[32];
    uint8_t local_198[20];
    uint8_t local_180[112];
    uint8_t local_110[148];
    uint8_t local_78[32];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_338))->ctor_7();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_338))) == 0) break;
        v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_338[8]));
        local_368 = (uint64_t)a3;
        v2 = v1->f0x20_32;
        local_36c = ((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v2 >> 5) << 2) + 380);
        *(uint64_u *)&local_318[16] = a2->f0x10_64;
        *(uint128_t *)local_318 = *(uint128_u *)a2;
        *(uint64_u *)&local_318[24] = 40;
        v3 = a2->f0x1c_32;
        if (v3 != 0) {
            if (v3 > 40) {
                *(uint32_u *)&local_318[24] = v3;
            }
            memcpy(local_2f8, ((char *)((void *)a2)) + 32, (uint64_t)v3 << 3);
            *(uint32_u *)&local_318[28] = v3;
        }
        *(uint128_u *)local_1b8 = 0;
        v4 = a2->f0x164_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x168_64;
            sub_141e07720(((struct s_14082a380_0 *)(local_1b8)), v4);
            memcpy(((void *)(*(uint64_u *)&local_1b8[8])), v5, (uint64_t)v4 << 3);
            *(uint32_u *)&local_1b8[4] = v4;
        }
        *(uint16_u *)&local_1b8[24] = a2->f0x178_16;
        *(uint64_u *)&local_1b8[16] = a2->f0x170_64;
        *(uint32_u *)&local_1b8[28] = a2->f0x17c_32;
        *(uint128_u *)local_198 = 0;
        v6 = a2->f0x184_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x188_64;
            sub_145caf5c0(((struct s_140058f30_0 *)(local_198)), v6);
            memcpy(((void *)(*(uint64_u *)&local_198[8])), v7, (uint64_t)v6 << 5);
            *(uint32_u *)&local_198[4] = v6;
        }
        v8 = ((struct s_140040480_32 *)(*(ptr_u *)&local_338[8]));
        *(uint32_u *)&local_198[16] = a2->f0x190_32;
        sub_140019da0(v8->f0x24_32, &local_33c);
        sub_141212230(((struct s_140057c80_38 *)(local_318)), local_33c);
        v9 = *(uint32_u *)(*(uint64_u *)&local_338[8] + 40);
        sub_140019da0(v9, local_180);
        if (*(uint32_u *)local_180 != 0) {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            sub_140019da0(v9, &local_340);
            sub_1404bf860(local_180, local_340);
            sub_141019110(((struct s_140216c50_0 *)(local_318)), local_180, ((uint64_t)(local_78)));
        }
        v10 = (struct s_14120f720_36 *)a1->f0x10_64;
        v11 = v10->f0x34_32;
        if (v11 != 0) {
            v12 = (void *)v10->f0x38_64;
            *(uint64_u *)&local_354[4] = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
            v13 = 0;
            v14 = rbp;
            do {
                v15 = ((char *)(v12)) + v13;
                v16 = (struct s_14120f720_37 *)sub_141211e30(((struct s_140001550_33 *)(local_368)), *(uint32_u *)v15, 0);
                v17 = ((uint64_t)(sub_14120e770(a1, *(uint32_u *)(((char *)(v15)) + 12), ((void *)(*(uint64_u *)(((char *)(v15)) + 16))), ((uint64_t)(local_318)))));
                v18 = v16 == NULL;
                if (v18 || v17 == 0) {
                    v19 = 0;
                } else {
                    v19 = *(uint32_u *)(v16->f0x0_64 + 32) != *(uint32_u *)v17;
                }
                v20 = v17 == 0;
                if (!v18 && (v20 | v19) != 0) {
                    v21 = v16->f0xf0_32;
                    v16->f0xf0_32 = ((uint32_t)(uint8_t)~((uint8_t)v21 ^ (local_36c == 0)) & 1) ^ v21;
                    v16->f0xfc_64 = ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[8] + 32) << 32) + 1;
                }
                if (v20 || (v19 | v18) == 0) {
                    rbp = v14;
                } else {
                    v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v23 = v22->f0x8_8;
                    if (v23 == 0) {
                        sub_1455db994();
                        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v25 = v24->f0x8_8;
                    } else {
                        v25 = v23;
                    }
                    v26 = local_36c == 0;
                    v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : v14;
                    if (v25 == 0) {
                        sub_1455db994();
                    }
                    v28 = ((uint32_t)(v26 ^ (uint8_t)v27) & 1) ^ v27;
                    *(uint32_u *)local_354 = v28;
                    sub_14120e900(((struct s_141212550_0 *)(local_180)), *(uint32_u *)v17, *(uint32_u *)v15, local_354);
                    v29 = (struct s_14120ea30_0 *)local_368;
                    *(uint64_u *)&local_110[140] = ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[8] + 32) << 32) + 1;
                    sub_14120ea30(v29, ((struct s_14120ea30_1 *)(local_180)));
                    *(uint32_u *)&local_180[100] = 0;
                    v30 = *(uint64_u *)&local_180[104];
                    if ((uint64_t)local_110 != v30 && v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(uint32_u *)&local_180[96] = 8;
                    *(uint64_u *)&local_180[104] = 0;
                    v31 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_180[80]));
                    if (v31 == NULL) {
                        rbp = v28;
                        goto continue_b22;
                    }
                    v32 = v31->f0x8_32;
                    v31->f0x8_32 = v32 - 1;
                    if (v32 != 1) {
                        rbp = v28;
                        goto continue_b22;
                    }
                    VCALL(v31, 1)(v31);
                    v33 = v31->f0xc_32;
                    v31->f0xc_32 = v33 - 1;
                    if (v33 != 1) {
                        rbp = v28;
                    } else {
                        VCALL(v31, 2)(v31);
                        rbp = v28;
                    }
                }
            continue_b22:
                v13 = v13 + 24;
                v14 = rbp;
            } while (*(uint64_u *)&local_354[4] != v13);
        }
        *(uint32_u *)&local_198[4] = 0;
        v34 = *(uint64_u *)&local_198[8];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        a3 = (struct s_14120ea30_0 *)local_368;
        *(uint32_u *)local_198 = 0;
        *(uint64_u *)&local_198[8] = 0;
        *(uint32_u *)&local_1b8[4] = 0;
        v35 = *(uint64_u *)&local_1b8[8];
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_180))->ctor_11();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_180))) == 0) break;
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 32), &local_344);
        sub_141212340(a3, local_344);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 36), &local_358);
        v36 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568320));
        if (v36 == NULL) continue;
        v37 = (struct s_14120f720_46 *)sub_141a1fce0(v36, local_358);
        if (v37 == NULL || v37->f0x19_8 != 1) continue;
        local_35c = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_180[8] + 32), &local_348);
        sub_141212550(((struct s_141212550_0 *)(local_318)), ((struct s_141212550_1 *)(v37)), local_348, &local_35c);
        sub_14120ea30(a3, ((struct s_14120ea30_1 *)(local_318)));
        *(uint32_u *)&local_2f8[68] = 0;
        v38 = *(uint64_u *)&local_2f8[72];
        if ((uint64_t)local_2a8 != v38 && v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)&local_2f8[64] = 8;
        *(uint64_u *)&local_2f8[72] = 0;
        v39 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2f8[48]));
        if (v39 == NULL) continue;
        v40 = v39->f0x8_32;
        v39->f0x8_32 = v40 - 1;
        if (v40 != 1) continue;
        VCALL(v39, 1)(v39);
        v41 = v39->f0xc_32;
        v39->f0xc_32 = v41 - 1;
        if (v41 == 1) {
            VCALL(v39, 2)(v39);
        }
    }
    return;
}

struct class_146300e48 *class_146300e48::ctor_11()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 29;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_14120fdd0(struct s_14120fdd0_0 *a1, struct s_14120fdd0_1 *a2)
{
    void *v1, *v10, *v36;
    uint32_t v2, v4, v5, v8, v12, v14, v15, v16, v17, v18, v27, v32, v33, v34, v38, v40, v41, v42, v43;
    uint64_t v3, v6, v7, v11, v19, v20, v21, v23, v28, v29, v37, v44, v45;
    struct s_14120fdd0_34 *v9;
    struct s_14120fdd0_35 *v13;
    struct s_14120fdd0_37 *v22;
    struct s_140d157a0_0 *v24;
    struct s_14120fdd0_38 *v25;
    struct s_14120fdd0_41 *v26;
    struct s_141a1fce0_0 *v30;
    struct s_14120fdd0_42 *v31;
    struct s_14120fdd0_39 *v35;
    struct s_14120fdd0_40 *v39;
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint8_t local_1a8[120];
    uint8_t local_130[8];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    a1->f0x0_64 = 0;
    v1 = ((char *)((void *)a1)) + 8;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    a1->f0x18_64 = 40;
    *(uint128_u *)(((char *)((void *)a1)) + 352) = 0;
    sub_1453d1d80(((struct s_1453d1d80_0 *)(((char *)((void *)a1)) + 368)));
    a1->f0x0_64 = a2->f0x78_64;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)a2)) + 32);
    a1->f0x170_32 = a2->f0x54_32;
    a1->f0x174_16 = a2->f0x6c_16;
    a1->f0x176_8 = a2->f0x64_8;
    a1->f0x178_8 = a2->f0xac_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x17c_32 = a2->f0x60_32;
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), a2);
    v2 = *(uint32_u *)&local_c8[12];
    *(uint64_u *)&local_1f8[48] = 0xffffffff;
    *(uint64_u *)&local_1f8[56] = 2;
    if (v2 != 0) {
        if (v2 > 2) {
            *(uint32_u *)&local_1f8[56] = v2;
        } else if (v2 == 2) {
            local_1b8 = local_b8;
            goto L_b5;
        }
        memcpy(&local_1b8, &local_b8, (uint64_t)v2 << 3);
    L_b5:
        *(uint32_u *)&local_1f8[60] = v2;
    }
    v3 = *(uint64_u *)&local_99[73];
    if (v3 == 0) {
        v4 = 0;
        v5 = v2;
        v6 = 0xffffffff;
    } else {
        ((fn_t)v3)(local_1a8, (uint64_t)local_99 & 0xfffffffffffffff0);
        v4 = *(uint32_u *)&local_1f8[52];
        v5 = *(uint32_u *)&local_1f8[60];
        v6 = *(uint32_u *)&local_1f8[48];
    }
    v7 = *(uint64_u *)&local_99[81];
    *(uint64_u *)&local_1a8[80] = *(uint64_u *)&local_99[65];
    *(uint64_u *)&local_1a8[88] = v3;
    *(uint64_u *)&local_1a8[96] = v7;
    if (v4 < v5) {
        do {
            v8 = v6 + 1;
            *(uint32_u *)&local_1f8[48] = v8;
            if ((int32_t)v6 >= -1) {
                v9 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v4 << 3) + 64)));
                if (v9 != NULL && v8 < v9->f0x10_16) {
                    v10 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)v8 << 3));
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0x1aca70e)   != 0) {
                            v11 = *(uint64_u *)&local_1a8[80];
                            if (v11 == 0) break;
                            if ((uint8_t)((fn_t)v11)(local_1a8, v10)   != 0) break;
                        }
                    }
                }
            }
            v12 = *(uint32_u *)&local_1f8[52];
            v13 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v12 << 3) + 64)));
            if (v13 != NULL) {
                v14 = *(uint32_u *)&local_1f8[48];
                if (v14 < v13->f0x10_16) {
                    v4 = v12;
                    v6 = v14;
                    continue;
                }
            }
            v15 = v12 + 1;
            *(uint32_u *)&local_1f8[52] = v15;
            *(uint32_u *)&local_1f8[48] = 0xffffffff;
            v4 = v15;
            v6 = 0xffffffff;
        } while (v4 < *(uint32_u *)&local_1f8[60]);
        v4 = *(uint32_u *)&local_1f8[52];
        v6 = *(uint32_u *)&local_1f8[48];
    }
    v16 = *(uint32_u *)&local_c8[12];
    v17 = v4 ^ v16;
    v18 = ~(uint32_t)v6 | v17;
    if (v18 == 0) {
        v19 = v17;
        v20 = v18;
    } else {
        v21 = v18;
        do {
            v22 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_1f8 + ((uint64_t)v4 << 3) + 64) + 8) + ((uint64_t)(uint32_t)v6 << 3))));
            VCALL(v22, 0)(v22, 0x1aca70e, v21);
            v23 = *(uint64_u *)&local_1a8[80];
            if (v23 != 0) {
                ((fn_t)v23)(local_1a8, v22);
            }
            v24 = (struct s_140d157a0_0 *)v22->f0x48_64;
            *(v256_u *)local_108 = v256(0, 0, 0, 0);
            sub_1400f2130(local_e8, v24);
            sub_141019110(a1, local_e8, ((uint64_t)(local_108)));
            v25 = (struct s_14120fdd0_38 *)a1->f0x0_64;
            if (v25 != NULL) {
                if ((uint8_t)sub_140d157a0(v24, v25->f0x70_32) != 0) {
                    ((struct class_146300e48 *)((struct class_146300e48 *)local_e8))->ctor_4();
                    if ((uint8_t)sub_145220bc0(v24, ((struct class_146300e48 *)(local_e8))) != 0) {
                        v26 = (struct s_14120fdd0_41 *)sub_1409672d0(((void *)(*(uint64_u *)&local_e8[8])));
                        v27 = v26->f0x4_32;
                        *(uint64_u *)&local_1f8[40] = v27;
                        if (v27 != 0) {
                            v28 = v26->f0x8_64;
                            *(uint64_u *)&local_1f8[40] = *(uint64_u *)&local_1f8[40] << 2;
                            *(uint64_u *)&local_1a8[112] = v28;
                            v29 = 0;
                            do {
                                v30 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
                                if (v30 != NULL) {
                                    v31 = (struct s_14120fdd0_42 *)sub_141a1fce0(v30, *(uint32_u *)(*(uint64_u *)&local_1a8[112] + v29));
                                    if (v31 != NULL && v31->f0x19_8 != 0) goto continue_b50;
                                }
                                v31 = NULL;
                            continue_b50:
                                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                                sub_1400f2130(local_130, v31);
                                sub_141019110(a1, local_130, ((uint64_t)(local_128)));
                                v29 = v29 + 4;
                            } while (*(uint64_u *)&local_1f8[40] != v29);
                        }
                    }
                }
            }
            v6 = *(uint32_u *)&local_1f8[48];
            v32 = *(uint32_u *)&local_1f8[52];
            if (v32 >= *(uint32_u *)&local_1f8[60]) {
                v4 = v32;
                goto continue_b41;
            }
            v33 = v32;
            do {
                v34 = v6 + 1;
                *(uint32_u *)&local_1f8[48] = v34;
                if ((int32_t)v6 >= -1) {
                    v35 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v33 << 3) + 64)));
                    if (v35 != NULL && v34 < v35->f0x10_16) {
                        v36 = *(ptr_u *)(v35->f0x8_64 + ((uint64_t)v34 << 3));
                        if (v36 != NULL) {
                            if ((uint8_t)VCALL(v36, 0)(v36, 0x1aca70e)   != 0) {
                                v37 = *(uint64_u *)&local_1a8[80];
                                if (v37 == 0) break;
                                if ((uint8_t)((fn_t)v37)(local_1a8, v36)   != 0) break;
                            }
                        }
                    }
                }
                v38 = *(uint32_u *)&local_1f8[52];
                v39 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v38 << 3) + 64)));
                if (v39 != NULL) {
                    v40 = *(uint32_u *)&local_1f8[48];
                    if (v40 < v39->f0x10_16) {
                        v33 = v38;
                        v6 = v40;
                        continue;
                    }
                }
                v41 = v38 + 1;
                *(uint32_u *)&local_1f8[52] = v41;
                *(uint32_u *)&local_1f8[48] = 0xffffffff;
                v33 = v41;
                v6 = 0xffffffff;
            } while (v33 < *(uint32_u *)&local_1f8[60]);
            v4 = *(uint32_u *)&local_1f8[52];
            v6 = *(uint32_u *)&local_1f8[48];
        continue_b41:
            v42 = v4 ^ v16;
            v43 = ~(uint32_t)v6 | v42;
            v21 = v43;
        } while (v43 != 0);
        v19 = v42;
        v20 = v43;
    }
    v44 = *(uint64_u *)&local_1a8[96];
    if (v44 != 0) {
        ((fn_t)v44)(local_1a8, v19, v20);
    }
    v45 = *(uint64_u *)&local_99[81];
    if (v45 != 0) {
        ((fn_t)v45)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return;
}

void sub_141210280(void *a1, struct s_145220b80_0 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_145220b80) {
        ((fn_t)v1)(a2, a2); return;
    }
    sub_145220b80(a2); return;
}

void sub_1412102a0(void *a1, struct s_14120edf0_0 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1412102a0_49 *v1;
    uint64_t v2, v5, v6, v7, v8, v9, v13, v17, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v58,
        v59, v61, v62, v63, v64, v66, v68, v69, v70, v71, v72, v74, v75, v78, v79, v80, v82, v83, v85,
        v86, v87, v90, v93, v94, v95, v104, v115, v119, v121, v131, v136, v140, v143, v146, v147, v152,
        v153, v156, v183, v184, v186, v187, v188, v190, v191, v192, v194, v198, v199, v201, v202, v203,
        v205, v206;
    uint32_t v3, v10, v14, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v60, v65, v67, v73, v84,
        v88, v92, v99, v100, v101, v107, v108, v109, v110, v111, v117, v122, v127, v129, v132, v133, v135,
        v137, v138, v168, v169, v170, v173, v174, v175, v176;
    struct s_1412102a0_51 *v4;
    struct s_1412102a0_34 *v11;
    uint16_t v12, v16, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54;
    uint128_t v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v103, v105, v154, v155, v160, v163,
        v165, v181, v189;
    struct s_1412102a0_62 *v76;
    void *v77, *v81, *v89, *v97, *v98, *v130, *v134, *v139, *v151, *v162, *v167, *v182, *v193, *v195,
        *v196, *v197, *v204;
    struct s_1412102a0_44 *v91;
    struct s_1412102a0_45 *v96;
    struct s_1412102a0_47 *v102, *v106;
    struct s_141211b30_0 *v112, *v116, *v124;
    struct s_1412102a0_48 *v113;
    struct s_141211c80_0 *v114;
    struct s_1435df490_0 *v118;
    struct s_1412102a0_57 *v120;
    struct s_140c5fab0_2 *v123;
    struct s_1412102a0_58 *v125;
    struct s_140058e00_0 *v126;
    struct s_1412102a0_59 *v128;
    struct s_1412102a0_36 *v141;
    struct s_1412102a0_37 *v142;
    struct s_1412102a0_38 *v144;
    int32_t v145;
    float v148, v149, v157, v158, v159;
    struct s_1412102a0_56 *v150;
    struct s_1412102a0_55 *v161;
    bool v164, v166;
    struct s_1412102a0_40 *v171, *v172;
    struct s_1412102a0_60 *v177;
    struct s_1452933e0_0 *v178;
    uint8_t v179, v180, v185, v200;
    uint8_t local_5e8[16];
    uint8_t local_5d8[112];
    uint8_t local_568[152];
    uint8_t local_4d0[16];
    uint8_t local_2f8[16];
    uint8_t local_2d8[16];
    uint8_t local_2b8[264];
    uint8_t local_1b0[16];
    uint8_t local_190[16];
    uint64_t local_170;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[24];
    uint32_t local_12c;
    uint32_t local_128;
    uint8_t local_124[108];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(ptr_u *)&local_124[52] = a3;
    *(ptr_u *)&local_124[60] = a1;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1b0))->ctor_12();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_1b0))) == 0) break;
        v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_1b0[8]));
        sub_140019da0(v1->f0x20_32, &local_12c);
        v2 = ((uint64_t)(sub_141211e30(((struct s_140001550_33 *)(*(uint64_u *)&local_124[52])), local_12c, 0)));
        *(uint64_u *)&local_124[84] = v2;
        if (v2 == 0) continue;
        v3 = v1->f0x24_32;
        sub_140019da0(v3, local_4d0);
        if (*(uint32_u *)local_4d0 != 0) {
            sub_140019da0(v3, &local_128);
            sub_141211e20(((void *)(*(uint64_u *)&local_124[84])), local_128);
            v1 = ((struct s_1404f4210_35 *)(*(ptr_u *)&local_1b0[8]));
        }
        sub_140019da0(v1->f0x28_32, local_4d0);
        if (*(uint32_u *)local_4d0 != 0) {
            sub_140019da0(v1->f0x28_32, &local_164);
            *(uint32_u *)(*(uint64_u *)&local_124[84] + 88) = local_164;
        }
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_2f8))->ctor_13();
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_2f8))) == 0) break;
        v4 = ((struct s_1412102a0_51 *)(*(ptr_u *)&local_2f8[8]));
        sub_140019da0(v4->f0x20_32, local_124);
        v5 = ((uint64_t)(sub_141211e30(((struct s_140001550_33 *)(*(uint64_u *)&local_124[52])), *(uint32_u *)local_124, 0)));
        *(uint64_u *)&local_124[84] = v5;
        if (v5 == 0) continue;
        v6 = v4->f0x28_64;
        sub_140198500(v6, local_4d0);
        if (*(uint64_u *)local_4d0 != 0) {
            sub_140198500(v6, &local_158);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 40) = local_158;
        }
        v7 = v4->f0x30_64;
        sub_140198500(v7, local_4d0);
        if (*(uint64_u *)local_4d0 != 0) {
            sub_140198500(v7, &local_150);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 48) = local_150;
        }
        v8 = v4->f0x38_64;
        sub_140198500(v8, local_4d0);
        if (*(uint64_u *)local_4d0 != 0) {
            sub_140198500(v8, &local_170);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 56) = local_170;
        }
        v9 = v4->f0x40_64;
        sub_140198500(v9, local_4d0);
        if (*(uint64_u *)local_4d0 != 0) {
            sub_140198500(v9, local_148);
            *(uint64_u *)(*(uint64_u *)&local_124[84] + 64) = *(uint64_u *)local_148;
        }
    }
    *(uint32_u *)&local_5e8[8] = 11;
    memset(local_5d8, 0, 264);
    *(uint32_u *)&local_5e8[12] = 11;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_124[4] = 0xb0000000b;
    *(uint64_u *)&local_124[12] = 0x3000200010000;
    *(uint64_u *)&local_124[20] = 0x7000600050004;
    *(uint32_u *)&local_124[28] = 0x90008;
    *(uint16_u *)&local_124[32] = 10;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_2d8))->ctor_14();
    v10 = 0;
    for (;;) {
        if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_2d8))) == 0) break;
        v11 = ((struct s_1412102a0_34 *)(*(ptr_u *)&local_2d8[8]));
        v12 = v11->f0x20_16;
        if (v12 > 10) continue;
        if ((uint8_t)VCALL(v11, 0)(v11, 0x3c7ca285)   != 0) {
            *(uint16_u *)(local_568 + ((uint64_t)v12 << 1) + 1104) = v11->f0x28_16;
        } else {
            v13 = (uint64_t)local_5d8 + (uint64_t)v12 * 24;
            if ((uint8_t)VCALL(v11, 0)(v11, 0x3ff0f29e)   == 0) {
                if ((uint8_t)VCALL(v11, 0)(v11, 0x4511e776)   != 0) {
                    *(ptr_u *)(v13 + 8) = v11;
                } else if ((uint8_t)VCALL(v11, 0)(v11, 0xcc7860c)   != 0) {
                    *(ptr_u *)(v13 + 16) = v11;
                }
            } else {
                *(ptr_u *)v13 = v11;
            }
        }
        v10 = v10 | ((uint32_t)1 << ((uint32_t)v12 & 0x1f));
    }
    v14 = *(uint32_u *)(*(uint64_u *)&local_124[52] + 4);
    *(uint64_u *)&local_124[84] = v14;
    if (v10 != 0) {
        memcpy(local_2b8, local_5d8, 264);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_124[100] = 0;
        memset(local_5d8, 0, 264);
        *(uint32_u *)&local_5e8[12] = 11;
        if (((uint8_t)v10 & 1) != 0) {
            v15 = *(uint128_u *)local_2b8;
            v16 = *(uint16_u *)&local_124[12];
            v17 = (uint64_t)local_5d8 + (uint64_t)v16 * 24;
            *(uint64_u *)(v17 + 16) = *(uint64_u *)&local_2b8[16];
            *(uint32_u *)&local_124[100] = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
            *(uint128_u *)v17 = v15;
        }
        if (((uint8_t)v10 & 2) != 0) {
            v18 = *(uint16_u *)&local_124[14];
            v19 = *(uint128_u *)&local_2b8[24];
            v20 = (uint64_t)local_5d8 + (uint64_t)v18 * 24;
            *(uint64_u *)(v20 + 16) = *(uint64_u *)&local_2b8[40];
            v21 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v20 = v19;
            *(uint32_u *)&local_124[100] = v21 | ((uint32_t)1 << ((uint32_t)v18 & 0x1f));
        }
        if (((uint8_t)v10 & 4) != 0) {
            v22 = *(uint16_u *)&local_124[16];
            v23 = *(uint128_u *)&local_2b8[48];
            v24 = (uint64_t)local_5d8 + (uint64_t)v22 * 24;
            *(uint64_u *)(v24 + 16) = *(uint64_u *)&local_2b8[64];
            v25 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v24 = v23;
            *(uint32_u *)&local_124[100] = v25 | ((uint32_t)1 << ((uint32_t)v22 & 0x1f));
        }
        if (((uint8_t)v10 & 8) != 0) {
            v26 = *(uint16_u *)&local_124[18];
            v27 = *(uint128_u *)&local_2b8[72];
            v28 = (uint64_t)local_5d8 + (uint64_t)v26 * 24;
            *(uint64_u *)(v28 + 16) = *(uint64_u *)&local_2b8[88];
            v29 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v28 = v27;
            *(uint32_u *)&local_124[100] = v29 | ((uint32_t)1 << ((uint32_t)v26 & 0x1f));
        }
        if (((uint8_t)v10 & 0x10) != 0) {
            v30 = *(uint16_u *)&local_124[20];
            v31 = *(uint128_u *)&local_2b8[96];
            v32 = (uint64_t)local_5d8 + (uint64_t)v30 * 24;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)&local_2b8[112];
            v33 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v32 = v31;
            *(uint32_u *)&local_124[100] = v33 | ((uint32_t)1 << ((uint32_t)v30 & 0x1f));
        }
        if (((uint8_t)v10 & 0x20) != 0) {
            v34 = *(uint16_u *)&local_124[22];
            v35 = *(uint128_u *)&local_2b8[120];
            v36 = (uint64_t)local_5d8 + (uint64_t)v34 * 24;
            *(uint64_u *)(v36 + 16) = *(uint64_u *)&local_2b8[136];
            v37 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v36 = v35;
            *(uint32_u *)&local_124[100] = v37 | ((uint32_t)1 << ((uint32_t)v34 & 0x1f));
        }
        if (((uint8_t)v10 & 0x40) != 0) {
            v38 = *(uint16_u *)&local_124[24];
            v39 = *(uint128_u *)&local_2b8[144];
            v40 = (uint64_t)local_5d8 + (uint64_t)v38 * 24;
            *(uint64_u *)(v40 + 16) = *(uint64_u *)&local_2b8[160];
            v41 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v40 = v39;
            *(uint32_u *)&local_124[100] = v41 | ((uint32_t)1 << ((uint32_t)v38 & 0x1f));
        }
        if ((int8_t)v10 < 0) {
            v42 = *(uint16_u *)&local_124[26];
            v43 = *(uint128_u *)&local_2b8[168];
            v44 = (uint64_t)local_5d8 + (uint64_t)v42 * 24;
            *(uint64_u *)(v44 + 16) = *(uint64_u *)&local_2b8[184];
            v45 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v44 = v43;
            *(uint32_u *)&local_124[100] = v45 | ((uint32_t)1 << ((uint32_t)v42 & 0x1f));
        }
        if ((v10 >> 8) & 1) {
            v46 = *(uint16_u *)&local_124[28];
            v47 = *(uint128_u *)&local_2b8[192];
            v48 = (uint64_t)local_5d8 + (uint64_t)v46 * 24;
            *(uint64_u *)(v48 + 16) = *(uint64_u *)&local_2b8[208];
            v49 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v48 = v47;
            *(uint32_u *)&local_124[100] = v49 | ((uint32_t)1 << ((uint32_t)v46 & 0x1f));
        }
        if ((v10 >> 9) & 1) {
            v50 = *(uint16_u *)&local_124[30];
            v51 = *(uint128_u *)&local_2b8[216];
            v52 = (uint64_t)local_5d8 + (uint64_t)v50 * 24;
            *(uint64_u *)(v52 + 16) = *(uint64_u *)&local_2b8[232];
            v53 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v52 = v51;
            *(uint32_u *)&local_124[100] = v53 | ((uint32_t)1 << ((uint32_t)v50 & 0x1f));
        }
        *(uint32_u *)&local_124[72] = v14;
        if ((v10 >> 10) & 1) {
            v54 = *(uint16_u *)&local_124[32];
            v55 = *(uint128_u *)&local_2b8[240];
            v56 = (uint64_t)local_5d8 + (uint64_t)v54 * 24;
            *(uint64_u *)(v56 + 16) = *(uint64_u *)&local_2b8[256];
            v57 = *(uint32_u *)&local_124[100];
            *(uint128_u *)v56 = v55;
            *(uint32_u *)&local_124[100] = v57 | ((uint32_t)1 << ((uint32_t)v54 & 0x1f));
        }
        v58 = *(uint64_u *)&local_124[84];
        __chkstk();
        v59 = (uint64_t)local_5e8 - ((v58 * 72 + 15) & 0xfffffffffffffff0);
        v60 = *(uint32_u *)&local_124[72];
        *(uint64_u *)&local_124[44] = v59;
        if (v60 == 0) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_190))->ctor_15();
            do {
            } while ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_190))) != 0);
        } else {
            v61 = 0;
            do {
                *(uint64_u *)(v59 + v61) = 8;
                v61 = v61 + 72;
            } while ((v58 << 3) + (v58 << 6) != v61);
            v62 = 0;
            v63 = v59;
            do {
                v64 = v59 + v62 * 72;
                v65 = *(uint32_u *)v64;
                v66 = v64 + 4;
                v67 = *(uint32_u *)v66;
                if (v67 >= v65) goto continue_1412108a7;
                v68 = (uint64_t)v67 << 3;
                do {
                    v69 = v63 + v68;
                    *(uint8_t *)(v69 + 8) = 0;
                    *(uint8_t *)(v69 + 12) = 0;
                    v68 = v68 + 8;
                } while ((uint64_t)v65 << 3 != v68);
            continue_1412108a7:
                v62 = v62 + 1;
                *(uint32_u *)v66 = v65;
                v63 = v63 + 72;
            } while (v62 != v58);
            ((struct class_146300e48 *)((struct class_146300e48 *)local_190))->ctor_15();
            for (;;) {
                if ((uint8_t)sub_14120edf0(a2, ((struct class_146300e48 *)(local_190))) == 0) break;
                v70 = *(uint64_u *)&local_124[52];
                *(uint64_u *)&local_124[36] = 0;
                *(uint64_u *)&local_148[8] = v59 + 8;
                *(uint64_u *)&local_148[16] = v70 + 8;
                do {
                    v71 = *(uint64_u *)&local_124[36];
                    v72 = (v71 << 8) + (v71 << 3);
                    v73 = *(uint32_u *)(*(uint64_u *)&local_148[16] + v72 + 100);
                    *(uint32_u *)&local_124[92] = v73;
                    if (v73 == 0) goto continue_b183;
                    *(uint64_u *)&local_124[76] = *(uint64_u *)&local_148[16] + v72 + 96;
                    v74 = 0;
                    v75 = 0;
                    do {
                        v76 = ((struct s_14003aff0_32 *)(*(ptr_u *)&local_190[8]));
                        v77 = *(ptr_u *)(*(uint64_u *)&local_124[76] + 8);
                        sub_140019da0(v76->f0x20_32, local_4d0);
                        if (*(uint32_u *)(((char *)(v77)) + (v74 << 1)) == *(uint32_u *)local_4d0) {
                            sub_1432edb50(((struct s_140040480_32 *)(v76)), local_4d0);
                            *(uint32_u *)local_4d0 = *(uint32_u *)local_4d0 & *(uint32_u *)&local_124[100];
                            sub_141211b40(((struct s_1400feec0_32 *)(*(uint64_u *)&local_148[8] + v74)), local_4d0);
                            *(uint32_u *)&local_124[92] = *(uint32_u *)(*(uint64_u *)&local_124[76] + 4);
                        }
                        v75 = v75 + 1;
                        v74 = v74 + 8;
                    } while (v75 < *(uint32_u *)&local_124[92]);
                continue_b183:
                    v78 = *(uint64_u *)&local_124[36];
                    *(uint64_u *)&local_148[8] = *(uint64_u *)&local_148[8] + 72;
                    v58 = *(uint64_u *)&local_124[84];
                    v79 = v78 + 1;
                    *(uint64_u *)&local_124[36] = v79;
                } while (v79 != v58);
            }
        }
        v80 = *(uint64_u *)(*(uint64_u *)&local_124[60] + 40);
        *(uint64_u *)&local_124[76] = v80;
        if (v80 != 0 && *(uint32_u *)&local_124[72] != 0) {
            v81 = (void *)(*(uint64_u *)&local_124[44] + 8);
            *(uint64_u *)&local_124[92] = *(uint64_u *)&local_124[52] + 8;
            v82 = 0;
            do {
                v83 = (v82 << 8) + (v82 << 3);
                v84 = *(uint32_u *)(*(uint64_u *)&local_124[92] + v83 + 100);
                if (v84 == 0) goto continue_b80;
                v85 = *(uint64_u *)&local_124[92] + v83;
                v86 = 0;
                v87 = 0;
                v88 = v84;
                do {
                    v89 = ((char *)(v81)) + v86;
                    if (*(uint8_t *)v89 == 0) {
                        sub_141211cb0(((struct s_140026830_32 *)(*(uint64_u *)(*(uint64_u *)&local_124[76] + 16))), local_4d0, *(uint32_u *)(*(uint64_u *)(v85 + 104) + (v86 << 1)));
                        *(uint32_u *)local_4d0 = *(uint32_u *)local_4d0 & *(uint32_u *)&local_124[100];
                        sub_141211b40(((struct s_1400feec0_32 *)(v89)), local_4d0);
                        v88 = *(uint32_u *)(v85 + 100);
                    }
                    v87 = v87 + 1;
                    v86 = v86 + 8;
                } while (v87 < v88);
            continue_b80:
                v58 = *(uint64_u *)&local_124[84];
                v82 = v82 + 1;
                v81 = ((char *)(v81)) + 72;
            } while (v82 != v58);
        }
        if (*(uint32_u *)&local_124[72] != 0) {
            v90 = 0;
            do {
                v91 = (struct s_1412102a0_44 *)sub_141211b00(((struct s_140005030_32 *)(*(uint64_u *)&local_124[52])), (uint32_t)v90);
                v92 = v91->f0x64_32;
                if (v92 == 0) goto continue_b105;
                v93 = *(uint64_u *)&local_124[44] + v90 * 72 + 8;
                v94 = 0;
                v95 = 0;
                v96 = NULL;
                for (;;) {
                    v97 = (void *)(v93 + (v94 << 3));
                    if (*(uint8_t *)v97 == 1) {
                        v98 = ((char *)(v97)) + 4;
                        if (*(uint32_u *)v98 != 0) {
                            *(uint64_u *)&local_124[100] = v95;
                            if (v96 == NULL) {
                                v96 = (struct s_1412102a0_45 *)sub_141211de0(((struct s_141211de0_0 *)(v91)));
                                if (v96 == NULL) {
                                    v95 = *(uint64_u *)&local_124[100];
                                    goto L_b87;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v99 = *(uint32_u *)v98;
                            v100 = -v99 & v99;
                            if (v100 == 0) {
                                v95 = *(uint64_u *)&local_124[100];
                            } else {
                                v101 = ctz32(v99);
                                v102 = NULL;
                                v103 = 0;
                                do {
                                    v104 = (uint64_t)local_5d8 + (uint64_t)v101 * 24;
                                    v105 = *(uint128_u *)(v104 + 8);
                                    v106 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)v104));
                                    v102 = v106 != NULL ? v106 : v102;
                                    v103 = v_select64x2(v_eq64x2(v105, 0), v103, v105);
                                    if (v101 == 31) break;
                                    v107 = (v101 + 1) & 0x1f;
                                    if (v107 == 0) {
                                        v108 = v100;
                                        goto continue_b163;
                                    }
                                    v109 = shl32(lshr32(v99, (uint8_t)v107), (uint8_t)v107);
                                    if (v109 == 0) break;
                                    v108 = -v109 & v109;
                                continue_b163:
                                    v110 = 31 - clz32(v108);
                                    v101 = v110;
                                } while (v101 < 11);
                                if (v102 == NULL) {
                                    v95 = *(uint64_u *)&local_124[100];
                                } else {
                                    v111 = v102->f0x28_32;
                                    v112 = (struct s_141211b30_0 *)v96->f0x8_64;
                                    *(uint8_t *)(v59 - 16) = 0;
                                    sub_141211b20(((struct s_1435df490_0 *)(v112)), (uint32_t)v94, v111, 1, __unset(stack_28));
                                    v113 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
                                    v114 = (struct s_141211c80_0 *)sub_140058e40(v113->f0x10_32, ((void *)(v113->f0x18_64)), v102->f0x28_32);
                                    if (v114 == NULL) {
                                        v95 = *(uint64_u *)&local_124[100];
                                    } else {
                                        v115 = sub_141211c80(v114, 0x424ec6e2, 0, 255);
                                        sub_1404699e0(local_4d0, (uint32_t)v115);
                                        if ((*(uint8_t *)local_4d0 & 2) != 0) {
                                            v116 = (struct s_141211b30_0 *)v96->f0x8_64;
                                            sub_145743800(((struct s_140001550_33 *)(v116)), 15);
                                            v95 = ((uint64_t)v116 & 0xffffffffffffff00) | 1;
                                        } else {
                                            v95 = *(uint64_u *)&local_124[100];
                                        }
                                    }
                                }
                                if ((uint64_t)v103 != 0) {
                                    *(uint64_u *)&local_124[100] = v95;
                                    sub_145743850(((struct s_1400f9050_43 *)(local_4d0)));
                                    sub_141211eb0(((struct s_141211de0_32 *)(local_4d0)));
                                    v117 = *(uint32_u *)((uint64_t)v103 + 40);
                                    v118 = ((struct s_1435df490_0 *)(*(ptr_u *)&local_4d0[8]));
                                    v119 = v59 - 16;
                                    *(uint8_t *)v119 = 1;
                                    sub_141211b20(v118, 0, v117, 0, __unset(stack_28));
                                    v120 = ((struct s_1412102a0_57 *)(*(ptr_u *)&local_4d0[8]));
                                    if (v120 == NULL) {
                                        v121 = 0;
                                    } else {
                                        v122 = v120->f0x9c_32;
                                        v123 = (struct s_140c5fab0_2 *)v120->f0xa0_64;
                                        *(ptr_u *)(v59 - 32) = ((char *)((void *)v120)) + 40;
                                        *(uint32_u *)(v59 - 8) = 0;
                                        *(uint32_u *)v119 = 255;
                                        *(uint32_u *)(v59 - 24) = 0xf4f6bfcc;
                                        sub_140c5fab0(&local_160, v122, v123, ((char *)((void *)v120)) + 8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                                        if (local_160 != 0) {
                                            v124 = (struct s_141211b30_0 *)v96->f0x8_64;
                                            if ((uint8_t)sub_1452933e0(((struct s_140001550_33 *)(v124)), 0) == 0) {
                                                sub_145743800(((struct s_140001550_33 *)(v124)), 0);
                                            }
                                            v125 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_4d0[8]));
                                            if (v125 == NULL) {
                                                v126 = NULL;
                                            } else {
                                                v127 = v125->f0x8_32;
                                                v128 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d47538));
                                                v129 = v128->f0x10_32;
                                                v130 = (void *)v128->f0x18_64;
                                                *(ptr_u *)&local_124[92] = v130;
                                                v131 = sub_1412121a0(v129, v130, v127);
                                                v132 = v129 << 4;
                                                if ((uint32_t)v131 == -1) {
                                                    v133 = v132;
                                                    v134 = *(ptr_u *)&local_124[92];
                                                } else if ((uint32_t)v131 == v132) {
                                                    v133 = v131;
                                                    v134 = *(ptr_u *)&local_124[92];
                                                } else {
                                                    v134 = *(ptr_u *)&local_124[92];
                                                    do {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v134)) + (uint64_t)((uint32_t)v131 >> 4) * 1424 + ((uint32_t)v131 & 0xf)))) {
                                                            v133 = v131;
                                                            goto L_b150;
                                                        }
                                                        v135 = (uint32_t)v131 + 1;
                                                        v131 = v135;
                                                    } while (v132 != v135);
                                                    v133 = v132;
                                                }
                                            L_b150:
                                                v136 = (v133 & 0xf) * 88 + (uint64_t)(v133 >> 4) * 1424;
                                                v126 = (struct s_140058e00_0 *)(v136 != (uint64_t)(v129 & 0xfffffff) * 1424 ? (uint64_t)v134 + v136 + 24 : 0);
                                            }
                                            sub_145743910(v96, (uint32_t)v94, v126);
                                            sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)local_4d0)));
                                            v95 = *(uint64_u *)&local_124[100];
                                            goto L_b101;
                                        }
                                        v121 = *(uint64_u *)&local_4d0[8];
                                    }
                                    *(uint64_u *)v119 = v121;
                                    sub_1435e08f0(v96, (uint32_t)v94, 0, 0, __unset(stack_28));
                                    *(uint64_u *)v119 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v96, (uint32_t)v94, 1, 1, __unset(stack_28));
                                    *(uint64_u *)v119 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v96, (uint32_t)v94, 2, 2, __unset(stack_28));
                                    *(uint64_u *)v119 = *(uint64_u *)&local_4d0[8];
                                    sub_1435e08f0(v96, (uint32_t)v94, 3, 3, __unset(stack_28));
                                    sub_140866ae0(((struct s_140866af0_0 *)(*(uint64_u *)local_4d0)));
                                    v95 = *(uint64_u *)&local_124[100];
                                }
                            L_b101:
                                if ((uint64_t)(v103 >> 64) != 0) {
                                    *(ptr_u *)&local_124[100] = v91;
                                    sub_141211c40(((void *)(v96->f0x8_64)), (uint32_t)v94, 0, *(uint32_u *)((uint64_t)(v103 >> 64) + 40));
                                    sub_141211c40(((void *)(v96->f0x8_64)), (uint32_t)v94, 1, *(uint32_u *)((uint64_t)(v103 >> 64) + 44));
                                    v91 = ((struct s_140188910_0 *)(*(ptr_u *)&local_124[100]));
                                }
                                v58 = *(uint64_u *)&local_124[84];
                            }
                        }
                    }
                L_b87:
                    v94 = v94 + 1;
                    if (v94 == v92) break;
                }
                if ((((v96 == NULL) | (uint8_t)v95) & 1) == 0) {
                    sub_141211b30(((struct s_14007bb30_1 *)(v96->f0x8_64)));
                }
            continue_b105:
                v90 = v90 + 1;
            } while (v90 != v58);
        }
        v137 = *(uint32_u *)&local_124[72];
        v138 = v137;
        v139 = *(ptr_u *)&local_124[44];
    } else {
        v137 = 0;
        v138 = v14;
        v139 = NULL;
        v59 = (uint64_t)local_5e8;
    }
    v140 = v137;
    if (v138 != 0) {
        v141 = ((struct s_1412102a0_36 *)(*(ptr_u *)&local_124[60]));
        *(uint32_u *)&local_124[100] = v137;
        *(ptr_u *)&local_124[44] = v139;
        v142 = (struct s_1412102a0_37 *)v141->f0x10_64;
        v143 = 0;
        do {
            v144 = (struct s_1412102a0_38 *)sub_141211b00(((struct s_140005030_32 *)(*(uint64_u *)&local_124[52])), (uint32_t)v143);
            v145 = v144->f0x64_32;
            if (v145 < 1) goto continue_b44;
            if (v143 >= v140) {
                v146 = 12;
                v147 = 0;
                do {
                    v148 = *(float_u *)(v144->f0x68_64 + v146);
                    v149 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v148), (uint128_t)as_u32(v148), (uint128_t)v142->f0x1c_32));
                    if (v149 == 0.0f) goto continue_b43;
                    v150 = (struct s_1412102a0_56 *)sub_141211de0(((struct s_141211de0_0 *)(v144)));
                    if (v150 == NULL) goto continue_b43;
                    v151 = (void *)v150->f0x8_64;
                    if (v151 != NULL) {
                        *(uint32_u *)(v59 - 16) = v147;
                        *(uint8_t *)(v59 - 8) = 1;
                        sub_141211dd0(v151, 0x8bbce09b, insert128(0x3c8efa35, as_u32(0.017453292f * v149), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                    }
                continue_b43:
                    v147 = v147 + 1;
                    v146 = v146 + 16;
                } while ((uint64_t)v145 != v147);
            } else {
                v152 = *(uint64_u *)&local_124[44] + v143 * 72 + 8;
                v153 = 0;
                do {
                    v154 = v142->f0x14_32;
                    v155 = v142->f0x18_32;
                    v156 = v144->f0x68_64 + (v153 << 4);
                    v157 = *(float_u *)(v156 + 12);
                    v158 = *(float_u *)(v156 + 4);
                    v159 = *(float_u *)(v156 + 8);
                    v160 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v157), (uint128_t)as_u32(v157), (uint128_t)v142->f0x1c_32);
                    if (f32_lessgreater(as_f32((uint32_t)v160), 0.0f) || f32_unordered(as_f32((uint32_t)v160), 0.0f)) {
                        v161 = (struct s_1412102a0_55 *)sub_141211de0(((struct s_141211de0_0 *)(v144)));
                        if (v161 != NULL) {
                            v162 = (void *)v161->f0x8_64;
                            if (v162 != NULL) {
                                *(uint32_u *)(v59 - 16) = v153;
                                *(uint8_t *)(v59 - 8) = 1;
                                sub_141211dd0(v162, 0x8bbce09b, insert128(v160, as_u32(as_f32((uint32_t)v160) * 0.017453292f), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                            }
                        }
                    }
                    v163 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v158), (uint128_t)as_u32(v158), v154);
                    v164 = f32_unordered(as_f32((uint32_t)v163), 0.0f);
                    v165 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f != v159), (uint128_t)as_u32(v159), v155);
                    v166 = f32_lessgreater(as_f32((uint32_t)v163), 0.0f);
                    if (!v166 && !v164) {
                        if (!f32_lessgreater(as_f32((uint32_t)v165), 0.0f) && !f32_unordered(as_f32((uint32_t)v165), 0.0f)) goto continue_b28;
                    }
                    v167 = (void *)(v152 + (v153 << 3));
                    if (*(uint8_t *)v167 != 1) goto continue_b28;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v168 = *(uint32_u *)(((char *)(v167)) + 4);
                    v169 = -v168 & v168;
                    if (v169 == 0) goto continue_b28;
                    v170 = ctz32(v168);
                    v171 = NULL;
                    for (;;) {
                        v172 = ((struct s_140068c00_35 *)(*(ptr_u *)(local_5d8 + (uint64_t)v170 * 24 + 8)));
                        v171 = v172 != NULL ? v172 : v171;
                        if (v170 == 31 || v168 == 0) break;
                        v173 = (v170 + 1) & 0x1f;
                        if (v173 == 0) {
                            v174 = v169;
                            goto continue_b167;
                        }
                        v175 = shl32(lshr32(v168, (uint8_t)v173), (uint8_t)v173);
                        if (v175 == 0) break;
                        v174 = -v175 & v175;
                    continue_b167:
                        v176 = 31 - clz32(v174);
                        if (v176 >= 11) break;
                        v170 = v176;
                    }
                    if (v171 == NULL) goto continue_b28;
                    if (v171->f0x2c_32 == 0) goto continue_b28;
                    *(ptr_u *)&local_124[92] = v144;
                    v177 = (struct s_1412102a0_60 *)sub_141211de0(((struct s_141211de0_0 *)(v144)));
                    v144 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                    if (v177 == NULL) goto continue_b28;
                    v178 = (struct s_1452933e0_0 *)v177->f0x8_64;
                    if (v178 == NULL) goto continue_b28;
                    v179 = v171->f0x2c_32;
                    v180 = (v179 >> 1) & (f32_lessgreater(as_f32((uint32_t)v165), 0.0f) | f32_unordered(as_f32((uint32_t)v165), 0.0f));
                    *(uint8_t *)&local_124[60] = (v166 | v164) & v179;
                    *(ptr_u *)&local_124[76] = v178;
                    if ((uint8_t)sub_1452933e0(v178, 0) == 0) {
                        v181 = insert128(v163, as_u32(as_f32((uint32_t)v163) * 0.017453292f), 0, 32);
                        if (v180 != 0) {
                            if (*(uint8_t *)&local_124[60] == 0) {
                                v182 = *(ptr_u *)&local_124[76];
                                v183 = v59 - 16;
                                *(uint32_u *)v183 = v153;
                                v184 = v59 - 8;
                                *(uint8_t *)v184 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v183 = v153;
                                *(uint8_t *)v184 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v183 = v153;
                                *(uint8_t *)v184 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 2, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v183 = v153;
                                v185 = 1;
                                v186 = v59 - 48;
                                v187 = 0x5bb20a63;
                                v188 = 3;
                                v189 = v165;
                            } else {
                                v182 = *(ptr_u *)&local_124[76];
                                v190 = v59 - 16;
                                *(uint32_u *)v190 = v153;
                                v191 = v59 - 8;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x3c72fd1c, v181, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 0, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x3c72fd1c, v181, 1, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 2, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                *(uint8_t *)v191 = 1;
                                sub_141211dd0(v182, 0x5bb20a63, v165, 3, __unset(stack_28), __unset(stack_30));
                                *(uint32_u *)v190 = v153;
                                v185 = 1;
                                v186 = v59 - 48;
                                v187 = 0x3c72fd1c;
                                v188 = 2;
                                v189 = v181;
                            }
                            v192 = v186 + 40;
                            *(uint8_t *)v192 = v185;
                            sub_141211dd0(v182, v187, v189, v188, __unset(stack_28), v185);
                            v193 = *(ptr_u *)&local_124[76];
                            v194 = v186 + 32;
                            *(uint32_u *)v194 = v153;
                            *(uint8_t *)v192 = 1;
                            sub_141211dd0(v193, 0x5bb20a63, v165, 4, (uint32_t)v153, 1);
                            *(uint32_u *)v194 = v153;
                            *(uint8_t *)v192 = 1;
                            sub_141211dd0(v193, 0x5bb20a63, v165, 5, (uint32_t)v153, 1);
                            if (*(uint8_t *)&local_124[60] != 0) {
                                v195 = *(ptr_u *)&local_124[76];
                                *(uint32_u *)v194 = v153;
                                *(uint8_t *)v192 = 1;
                                sub_141211dd0(v195, 0x3c72fd1c, v181, 3, (uint32_t)v153, 1);
                            }
                            v196 = *(ptr_u *)&local_124[76];
                            *(uint32_u *)v194 = v153;
                            *(uint8_t *)v192 = 1;
                            sub_141211dd0(v196, 0x5bb20a63, v165, 6, (uint32_t)v153, 1);
                            *(uint32_u *)v194 = v153;
                            *(uint8_t *)v192 = 1;
                            sub_141211dd0(v196, 0x5bb20a63, v165, 7, (uint32_t)v153, 1);
                            v144 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            v59 = v186 + 48;
                            goto continue_b28;
                        }
                        v197 = *(ptr_u *)&local_124[76];
                        if (*(uint8_t *)&local_124[60] == 0) {
                            v144 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            goto continue_b28;
                        }
                        v198 = v59 - 16;
                        *(uint32_u *)v198 = v153;
                        v199 = v59 - 8;
                        *(uint8_t *)v199 = 1;
                        sub_141211dd0(v197, 0x3c72fd1c, v181, 0, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v198 = v153;
                        *(uint8_t *)v199 = 1;
                        sub_141211dd0(v197, 0x3c72fd1c, v181, 1, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v198 = v153;
                        *(uint8_t *)v199 = 1;
                        sub_141211dd0(v197, 0x3c72fd1c, v181, 2, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v198 = v153;
                        v200 = 1;
                        v201 = v59 - 48;
                        v202 = 0x3c72fd1c;
                        v203 = 3;
                        v165 = v181;
                    } else {
                        if (*(uint8_t *)&local_124[60] != 0) {
                            v204 = *(ptr_u *)&local_124[76];
                            *(uint32_u *)(v59 - 16) = v153;
                            *(uint8_t *)(v59 - 8) = 1;
                            sub_141211dd0(v204, 0x64d0df37, insert128(v163, as_u32(as_f32((uint32_t)v163) * 0.017453292f), 0, 32), 255, __unset(stack_28), __unset(stack_30));
                        }
                        v197 = *(ptr_u *)&local_124[76];
                        if (v180 == 0) {
                            v144 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                            goto continue_b28;
                        }
                        v205 = v59 - 16;
                        *(uint32_u *)v205 = v153;
                        *(uint8_t *)(v59 - 8) = 1;
                        sub_141211dd0(v197, 0x79ffce9a, v165, 0, __unset(stack_28), __unset(stack_30));
                        *(uint32_u *)v205 = v153;
                        v200 = 1;
                        v201 = v59 - 48;
                        v202 = 0x79ffce9a;
                        v203 = 1;
                    }
                    *(uint8_t *)(v201 + 40) = v200;
                    sub_141211dd0(v197, v202, v165, v203, __unset(stack_28), v200);
                    v144 = ((struct s_1402618a0_32 *)(*(ptr_u *)&local_124[92]));
                    v59 = v201 + 48;
                continue_b28:
                    v153 = v153 + 1;
                } while (v153 != (uint64_t)v145);
            }
        continue_b44:
            v143 = v143 + 1;
        } while (v143 != *(uint64_u *)&local_124[84]);
        v137 = *(uint32_u *)&local_124[100];
        v139 = *(ptr_u *)&local_124[44];
    }
    if (v137 != 0) {
        v206 = 0;
        do {
            *(uint64_u *)(((char *)(v139)) + v206) = 8;
            v206 = v206 + 72;
        } while ((v140 << 3) + (v140 << 6) != v206);
    }
    return;
}

void *sub_141211b00(struct s_141211b00_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return (void *)(a1->f0x4_32 > a2 ? (uint64_t)a1 + ((v1 << 8) + (v1 << 3)) + 8 : 0);
}

void sub_141211b20(struct s_1435df490_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    if (a1 != NULL) {
        sub_1435df490(a1, (uint32_t)a2, a3, a4, a5); return;
    }
    return;
}

void sub_141211b30(struct s_141211b30_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x5_8 = a1->f0x5_8 & 0x7f;
    }
    return;
}

struct s_141211b40_0 *sub_141211b40(struct s_141211b40_0 *a1, void *a2)
{
    if (a1->f0x0_8 == 1) {
        a1->f0x4_32 = *(uint32_u *)a2;
        return a1;
    }
    a1->f0x0_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = *(uint32_u *)a2;
    return a1;
}

struct class_146300e48 *class_146300e48::ctor_12()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 11;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_13()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 23;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_14()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 12;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141211c40(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 != NULL) {
        sub_141211c70(a1, 0xf574261b, a4, a3, a2, 0);
    }
    return;
}

void sub_141211c70(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435de910(((struct s_1435de910_0 *)(((char *)(a1)) + 120)), a2, a3, a4, a5, a6); return;
}

int32_t sub_141211c80(struct s_141211c80_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    if ((uint32_t)a3 == 0) {
        a3 = a1->f0x4_32;
    }
    return sub_1435ad6d0(a1->f0x2c_32, ((struct s_1400601e0_33 *)(a1->f0x30_64)), a3, a2, a4);
}

uint64_t sub_141211cb0(struct s_141211cb0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    struct s_141211cb0_35 *v12;

    if (a3 != 0) {
        v1 = a1->f0x10_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x18_64;
            v3 = (uint8_t)a3 & 0x7f;
            v4 = a3 >> 7;
            for (;;) {
                v5 = v4 & (v1 - 1);
                v6 = ((char *)(v2)) + (uint64_t)v5 * 144;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != a3) goto continue_141211d1a;
                        v11 = (v5 << 4) | v10;
                        if (v11 == -1) goto break_b13;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v12 = (struct s_141211cb0_35 *)(uint64_t)*(uint32_u *)((v11 != -1 ? (uint64_t)v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16 : 0) + 4);
                        *(uint32_u *)a2 = (uint32_t)(uint64_t)v12;
                        return (uint64_t)v12;
                    continue_141211d1a:
                        v13 = (v9 - 1) & v9;
                        v9 = v13;
                    } while (v9 != 0);
                }
                if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
                v4 = v5 + 1;
            }
        }
    }
break_b13:
    *(uint32_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v12->f0x1448_64 != 0) {
        return (uint64_t)v12;
    }
    v12 = NULL;
    *(uint32_u *)a2 = (uint32_t)(uint64_t)v12;
    return (uint64_t)v12;
}

void sub_141211dd0(void *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435de540(((struct s_1435de540_0 *)(((char *)(a1)) + 104)), a2, a3, a4, a5, a6); return;
}

void *sub_141211de0(struct s_141211de0_0 *a1)
{
    struct s_141211de0_32 *v1;

    v1 = (struct s_141211de0_32 *)a1->f0x48_64;
    if ((uint8_t)sub_1404f36f0(((struct s_140007210_32 *)(v1))) != 0) {
        if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x14_8) == 0) {
            sub_141211eb0(v1);
            v1 = (struct s_141211de0_32 *)a1->f0x48_64;
        }
    }
    return (void *)v1;
}

void sub_141211e20(void *a1, uint64_t a2)
{
    sub_142550dd0(((struct s_142550dd0_0 *)(((char *)(a1)) + 40)), a2); return;
}

void *sub_141211e30(struct s_141211e30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)((void *)a1)) + v2;
        if (*(uint32_u *)(((char *)(v3)) + 32) == a2 && (*(uint8_t *)(((char *)(v3)) + 252) != 1 || *(uint32_u *)(((char *)(v3)) + 256) == a3)) break;
        v2 = v2 + 264;
        if (((uint64_t)v1 << 8) + ((uint64_t)v1 << 3) == v2) {
            return NULL;
        }
    }
    return ((char *)((void *)a1)) + 8 + v2;
}

struct class_146300e48 *class_146300e48::ctor_15()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 10;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void sub_141211eb0(struct s_141211eb0_0 *a1)
{
    struct s_141211eb0_32 *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_20;

    v1 = (struct s_141211eb0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_145743890(&local_20);
        v2 = (struct s_141211eb0_32 *)a1->f0x0_64;
        v3 = (struct s_141211eb0_32 *)local_20;
        if (v2 != v3) {
            a1->f0x0_64 = (uint64_t)v3;
            sub_140866af0(((struct s_140866af0_0 *)(v2)));
            v3 = NULL;
        }
        sub_140866af0(((struct s_140866af0_0 *)(v3)));
        sub_145743820(a1->f0x0_64);
        v4 = (struct s_141211eb0_32 *)a1->f0x0_64;
        v4->f0x0_32 = 1;
    } else {
        v5 = (struct s_141211eb0_32 *)sub_144d9c160(168);
        if (v5 != NULL) {
            sub_141211f50(v5, v1);
        }
        v6 = (struct s_141211eb0_32 *)a1->f0x0_64;
        if (v6 != v5) {
            a1->f0x0_64 = (uint64_t)v5;
            sub_140866af0(((struct s_140866af0_0 *)(v6)));
            v5 = NULL;
        }
        sub_140866af0(((struct s_140866af0_0 *)(v5)));
        v4 = (struct s_141211eb0_32 *)a1->f0x0_64;
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x14_8 = 1;
    return;
}

struct s_141211f50_0 *sub_141211f50(struct s_141211f50_0 *a1, struct s_141211f50_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3, v7, v11, v15;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    uint64_t v5, v9, v13, v17;

    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x4_32 = a2->f0x4_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 40);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 72);
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 72) = v2;
    *(uint128_u *)&a1->f0x68_32 = 0;
    v3 = a2->f0x6c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x70_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v6 = (void *)sub_144d9c140(4, v5);
        a1->f0x70_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x68_32 = v3;
        memcpy(v6, v4, v5);
        a1->f0x6c_32 = v3;
    }
    *(uint128_u *)&a1->f0x78_32 = 0;
    v7 = a2->f0x7c_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x80_64;
        v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v10 = (void *)sub_144d9c140(4, v9);
        a1->f0x80_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x78_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x7c_32 = v7;
    }
    *(uint128_u *)&a1->f0x88_32 = 0;
    v11 = a2->f0x8c_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x90_64;
        v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v14 = (void *)sub_144d9c140(4, v13);
        a1->f0x90_64 = (uint64_t)v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        a1->f0x88_32 = v11;
        memcpy(v14, v12, v13);
        a1->f0x8c_32 = v11;
    }
    *(uint128_u *)&a1->f0x98_32 = 0;
    v15 = a2->f0x9c_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0xa0_64;
        v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        v18 = (void *)sub_144d9c140(8, v17);
        a1->f0xa0_64 = (uint64_t)v18;
        if (v18 == NULL) {
            __trap("bp");
        }
        a1->f0x98_32 = v15;
        memcpy(v18, v16, v17);
        a1->f0x9c_32 = v15;
    }
    return a1;
}

int32_t sub_1412121a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 1424;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + 16 + (uint64_t)v8 * 88) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}

void sub_141212230(struct s_141212230_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v5;
    uint32_t local_34;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = ((char *)((void *)a1)) + 32;
    v4 = v2;
    for (;;) {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 16) + 12), &local_34);
        v5 = ((char *)(v3)) + 8;
        if (local_34 == a2) break;
        if (v4 == 8) {
            return;
        }
        v3 = v5;
        v4 = v4 - 8;
    }
    memmove(v3, v5, ((uint64_t)(((char *)((void *)a1)) + v2 + 32 - (uint64_t)v5)));
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    return;
}

void sub_1412122b0(struct s_1412122b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    if ((uint32_t)a3 == 0) {
        a3 = a1->f0x4_32;
    }
    sub_1435dfd80(a1->f0xc_32, ((struct s_1400601e0_33 *)(a1->f0x10_64)), a3, a2, a4);
    return;
}

void sub_1412122e0(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435df100(((struct s_1435df100_0 *)(((char *)(a1)) + 152)), a2, a3, a4, a5, a6); return;
}

void sub_1412122f0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    sub_1435ded10(((struct s_1435ded10_0 *)(((char *)(a1)) + 136)), a2, a3, a4, a5, a6); return;
}

int32_t sub_141212300(struct s_141212300_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint32_t)a4 == 0) {
        a4 = a1->f0x4_32;
    }
    return sub_1435df7b0(a2, a1->f0x1c_32, ((struct s_1400601e0_33 *)(a1->f0x20_64)), a4, a3, v1);
}

void sub_141212340(struct s_141212340_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9, v15, v20, v21;
    void *v2, *v10, *v11, *v12, *v13, *v14, *v16, *v17, *v18;
    uint64_t v3, v5;
    struct s_141212340_32 *v4;
    struct s_141212340_33 *v7;
    struct s_141212340_34 *v19;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((uint64_t)v1 << 8) + ((uint64_t)v1 << 3);
    v4 = ((struct s_1400f9670_36 *)(((char *)((void *)a1)) + 368));
    v5 = v3 - 264;
    while (*(uint32_u *)(((char *)((void *)v4)) - 336) != a2) {
        if (v5 == 0) {
            return;
        }
        v4 = ((struct s_1400f9670_36 *)(((char *)((void *)v4)) + 264));
        v5 = v5 - 264;
    }
    if ((uint64_t)v4 - 96 == v3 + (uint64_t)v2) {
        v6 = v1;
    } else {
        do {
            *(uint128_u *)(((char *)((void *)v4)) - 360) = *(uint128_u *)(((char *)((void *)v4)) - 96);
            *(uint128_u *)(((char *)((void *)v4)) - 344) = *(uint128_u *)(((char *)((void *)v4)) - 80);
            *(uint32_u *)(((char *)((void *)v4)) - 328) = *(uint32_u *)(((char *)((void *)v4)) - 64);
            *(v256_u *)(((char *)((void *)v4)) - 320) = *(v256_u *)(((char *)((void *)v4)) - 56);
            v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v4)) - 280)));
            if (v7 != NULL) {
                v8 = v7->f0x8_32;
                v7->f0x8_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v7, 1)(v7);
                    v9 = v7->f0xc_32;
                    v7->f0xc_32 = v9 - 1;
                    if (v9 == 1) {
                        VCALL(v7, 2)(v7);
                    }
                }
            }
            v10 = ((char *)((void *)v4)) - 24;
            v11 = ((char *)((void *)v4)) - 248;
            *(uint128_u *)(((char *)((void *)v4)) - 288) = *(uint128_u *)v10;
            *(uint128_u *)v10 = 0;
            *(uint32_u *)(((char *)((void *)v4)) - 272) = *(uint32_u *)(((char *)((void *)v4)) - 8);
            *(uint32_u *)(((char *)((void *)v4)) - 260) = 0;
            v12 = ((char *)((void *)v4)) - 256;
            v13 = *(ptr_u *)v12;
            if (((v13 == NULL) | (v11 == v13)) == 0) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v14 = ((char *)((void *)v4)) - 264;
            *(ptr_u *)v12 = v11;
            *(uint32_u *)v14 = 8;
            sub_142550f70(((struct s_140253d00_0 *)(v14)), ((struct s_140058f30_0 *)(v4)));
            *(uint32_u *)(((char *)((void *)v4)) - 120) = v4->f0x90_32;
            *(uint128_u *)(((char *)((void *)v4)) - 116) = *(uint128_u *)(((char *)((void *)v4)) + 148);
            v4 = ((struct s_1400f9670_36 *)(((char *)((void *)v4)) + 264));
            v5 = v5 - 264;
        } while (v5 != 0);
        v6 = a1->f0x4_32;
    }
    v15 = v6 - 1;
    a1->f0x4_32 = v15;
    v16 = ((char *)(v2)) + (((uint64_t)v15 << 8) + ((uint64_t)v15 << 3));
    *(uint32_u *)(((char *)(v16)) + 100) = 0;
    v17 = ((char *)(v16)) + 104;
    v18 = *(ptr_u *)v17;
    if ((uint64_t)v16 + 112 != (uint64_t)v18 && v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    *(uint32_u *)(((char *)(v16)) + 96) = 8;
    *(uint64_u *)v17 = 0;
    v19 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v16)) + 80)));
    if (v19 != NULL) {
        v20 = v19->f0x8_32;
        v19->f0x8_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(v19, 1)(v19);
            v21 = v19->f0xc_32;
            v19->f0xc_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 2)(v19); return;
            }
        }
    }
    return;
}
