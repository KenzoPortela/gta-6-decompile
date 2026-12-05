#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140051860.h"
#include "unsorted/1400708e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14028b800.h"
#include "unsorted/14044f230.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/1405e8d20.h"
#include "unsorted/140739230.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407e6c60.h"
#include "unsorted/14082fee0.h"
#include "unsorted/140830040.h"
#include "unsorted/14088add0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140b17100.h"
#include "unsorted/140be0660.h"
#include "unsorted/140c18c80.h"
#include "unsorted/1413c6c50.h"
#include "unsorted/141fbaaf0.h"
#include "unsorted/1442192d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed2680.h"
#include "unsorted/144eda870.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145171f20.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/1453d3ce0.h"
#include "unsorted/1453f3510.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145879c70.h"

struct class_1466e54f0 *class_1466e54f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466e54f0::dtor()
{
    this->vt = ((struct class_1466e54f0_vtbl *)((void *)&g_1466e54f0));
    this->sub_1411e2e10(); return;
}

struct class_146698800 *class_146698800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146698800::dtor()
{
    struct s_1411e2c10_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146698800_vtbl *)((void *)&g_146698800));
    v1 = (struct s_1411e2c10_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

struct class_1466978a0 *class_1466978a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}

void class_1466978a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

void *sub_1411e2cb0(void *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_1404c30c0(a1, 80);
    }
    return a1;
}

struct class_146308330 *class_146308330::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146308330_vtbl *)((void *)&g_146308330));
    sub_1411e3240(this, 1);
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1463dae00 *class_1463dae00::deleting_dtor(uint32_t a2)
{
    struct s_1411e2dc0_2 *v1;
    struct s_1411e2d40_32 *v2;

    this->vt = ((struct class_1463dae00_vtbl *)((void *)&g_1463dae00));
    sub_1411e2db0(((struct s_140740e60_36 *)(((char *)((void *)this)) + 16)));
    this->f0x10_64 = 0;
    v1 = (struct s_1411e2dc0_2 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_1411e2dc0(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1);
        this->f0x8_64 = 0;
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1411e2db0(struct s_1411e2dd0_0 *a1)
{
    return ((uint64_t)(sub_1411e2dd0(a1)));
}

void sub_1411e2dc0(int32_t a1, void *a2, struct s_1411e2dc0_2 *a3)
{
    if (a3 == NULL) {
        return;
    }
    sub_140739230((uint32_t)a1, a2, a3->f0x40_32); return;
}

void *sub_1411e2dd0(struct s_1411e2dd0_0 *a1)
{
    void *v1;
    uint128_t local_18;

    sub_1411e37c0(a1->f0x0_32, a1->f0x4_32);
    local_18 = a1->f0x0_64;
    v1 = (void *)sub_1405e8d20(&local_18);
    if (v1 != NULL) {
        return ((void *)(sub_1411e3df0(v1)));
    }
    return v1;
}

void class_1466e54f0::sub_1411e2e10()
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    if (this->f0x8_32 == 0) {
        return;
    }
    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->ctor(this->f0x8_64);
    v1 = *(uint64_u *)&g_14abce178;
    v2 = (uint64_t)this - 8;
    local_28 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_28 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_28 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            v2 = local_28;
        }
    }
    local_30 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_30 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_30 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_1411e2f40(*(uint64_u *)&local_20[8], &local_30) != 0) {
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_20))->vf3();
    }
    return;
}

struct class_1463cdd30 *class_1463cdd30::ctor(uint64_t a2)
{
    sub_140073530(((struct class_14670d520 *)(this)), a2, a2 >> 32);
    this->vt = ((struct class_1463cdd30_vtbl *)((void *)&g_1463cdd30));
    this->f0x10_32 = 0;
    return this;
}

int32_t sub_1411e2f40(uint32_t a1, void *a2)
{
    struct s_1411e2f40_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1411e2f40_33 *v4;
    uint64_t local_28;

    sub_144eda870(&local_28, a1, 1);
    v1 = (struct s_1411e2f40_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return 0;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if ((v1->f0xb28_8 & 1) == 0) {
            v2 = 0;
        } else {
            v3 = ((char *)((void *)v1)) + 2848;
            for (;;) {
                v4 = ((struct s_1411e2f40_33 *)(*(ptr_u *)v3));
                if ((uint32_t)VCALL(v4, 1)(v4)   != 0) {
                    v3 = ((char *)((void *)v4)) + 8;
                } else {
                    break;
                }
            }
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4->f0x80_64 == *(uint64_u *)a2);
        }
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return 0;
}

void class_1463cdd30::vf3()
{
    uint32_t v1;
    struct s_1411e3030_32 *v2;
    void *v3, *v4, *v8;
    struct s_1411e3030_33 *v5, *v9;
    uint64_t v6, v7;
    uint64_t local_38;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_145171f20(v1) != 0) {
        sub_144eda870(&local_38, this->f0x8_32, 1);
        v2 = (struct s_1411e3030_32 *)local_38;
        if (v2 != NULL) {
            if ((uint8_t)sub_14524c060() != 0) {
                if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) goto L_b16;
            }
            sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
            if ((v2->f0x49_8 & 0x18) == 0) {
                v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
                if ((v2->f0xb28_8 & 1) != 0) {
                    v3 = ((char *)((void *)v2)) + 2848;
                    v4 = v3;
                    for (;;) {
                        v5 = ((struct s_1411e2f40_33 *)(*(ptr_u *)v4));
                        if ((uint32_t)VCALL(v5, 1)(v5)   != 0) {
                            v4 = ((char *)((void *)v5)) + 8;
                        } else {
                            break;
                        }
                    }
                    v5->f0x80_64 = 0;
                    if (*(uint64_u *)&g_14abce178 == 0) {
                        v6 = *(uint64_u *)&g_14abce1e8;
                        v7 = (uint64_t)&v5->f0x80_64 - v6;
                        if (((v7 > 0xffffff) | ((uint64_t)&v5->f0x80_64 < v6)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                        }
                    }
                    v8 = (void *)sub_14088b5d0(((struct class_1466fe010 *)(((char *)((void *)v5)) + 16)));
                    sub_1413c74d0(v2, 1, 1, 1, 0, 0);
                    if (v8 != NULL) {
                        for (;;) {
                            v9 = ((struct s_1411e2f40_33 *)(*(ptr_u *)v3));
                            if ((uint32_t)VCALL(v9, 1)(v9)   != 0) {
                                v3 = ((char *)((void *)v9)) + 8;
                            } else {
                                break;
                            }
                        }
                        VCALL(v8, 18)(v8, ((char *)((void *)v9)) + 16);
                    }
                }
            }
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
        }
    }
L_b16:
    sub_14525fbb0(&local_38);
    this->f0x8_64 = local_38;
    return;
}

struct class_14669eda8 *class_14669eda8::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_14669eda8_vtbl *)((void *)&g_14669eda8));
    this->f0x24_32 = 0;
    v1 = (void *)this->f0x28_64;
    if ((uint64_t)this + 48 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 9;
    this->f0x28_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_1411e3240(struct s_1411e3240_0 *a1, uint8_t a2)
{
    struct s_140051860_0 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v30, v31, v32,
        v33, v34, v38, v43, v49, v51, v53, v55;
    struct s_1411e3240_35 *v4;
    void *v5, *v10, *v37, *v40, *v41, *v42, *v44, *v45, *v46, *v48;
    struct s_1411e3240_36 *v11;
    struct s_1411e3240_37 *v12;
    uint32_t v13, v21, v29, v35, v36, v39, v47;
    struct s_1411e3240_38 *v19;
    struct s_1411e3240_39 *v20;
    struct s_1411e3240_40 *v27;
    struct s_1411e3240_41 *v28;
    uint16_t v50;
    struct s_1411e3240_46 *v52, *v54;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (a2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (a1->f0xc_32 != 0) {
            v1 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
            v2 = 0;
            v3 = 40;
            do {
                v4 = (struct s_1411e3240_35 *)a1->f0x18_64;
                v5 = (void *)a1->f0x10_64;
                v6 = *(uint64_u *)(((char *)((void *)v4)) + v4->f0x10_32 * (uint32_t)v2 + 40);
                v7 = *(uint64_u *)&g_14abce178;
                local_90 = v6;
                if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
                    v8 = *(uint64_u *)&g_14abce1e8;
                    v9 = (uint64_t)&local_90 - v8;
                    if (((v9 > 0xffffff) | ((uint64_t)&local_90 < v8)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                        v6 = local_90;
                    }
                }
                v10 = ((char *)(v5)) + v3;
                v11 = ((struct s_14082fee0_0 *)(*(ptr_u *)v6));
                if (*(uint64_u *)(((char *)(v10)) - 16) != 0) {
                    v12 = ((struct s_1411e3240_37 *)(*(ptr_u *)&g_147bc4d40));
                    v13 = (uint32_t)sub_1453f3510(v11, v12->f0x1c_32, ((struct s_1407c6060_34 *)(v12->f0x50_64)), *(uint32_u *)&g_14696212c);
                    if (v13 != -1) {
                        v14 = *(uint64_u *)(v11->f0x58_64 + ((uint64_t)v13 << 3));
                        if (v14 != -1) {
                            *(uint128_t *)local_88 = 0;
                            sub_140830040(v14, ((struct s_1407c6060_34 *)(v11->f0x50_64)), &local_88[8], local_88, ((uint64_t)(&local_88[4])));
                            v15 = a1->f0x28_64;
                            v16 = *(uint64_u *)&g_14abce178;
                            local_60 = v15;
                            if (((v16 + 0x1fffff >= v15) & (v16 <= v15)) == 1) {
                                v17 = *(uint64_u *)&g_14abce1e8;
                                v18 = (uint64_t)&local_60 - v17;
                                if (((v18 > 0xffffff) | ((uint64_t)&local_60 < v17)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                                    v15 = local_60;
                                }
                            }
                            sub_141fbaaf0(v1, ((struct s_140072420_39 *)(local_88)), local_90, v15);
                        }
                    }
                }
                if (*(uint64_u *)v10 != 0) {
                    v19 = ((struct s_14082fee0_0 *)(*(ptr_u *)local_90));
                    v20 = ((struct s_1411e3240_37 *)(*(ptr_u *)&g_147bc4d48));
                    v21 = (uint32_t)sub_1453f3510(v19, v20->f0x1c_32, ((struct s_1407c6060_34 *)(v20->f0x50_64)), *(uint32_u *)&g_14696213c);
                    if (v21 != -1) {
                        v22 = *(uint64_u *)(v19->f0x58_64 + ((uint64_t)v21 << 3));
                        if (v22 != -1) {
                            *(uint128_t *)local_88 = 0;
                            sub_140830040(v22, ((struct s_1407c6060_34 *)(v11->f0x50_64)), &local_88[8], local_88, ((uint64_t)(&local_88[4])));
                            v23 = a1->f0x30_64;
                            v24 = *(uint64_u *)&g_14abce178;
                            local_68 = v23;
                            if (((v24 + 0x1fffff >= v23) & (v24 <= v23)) == 1) {
                                v25 = *(uint64_u *)&g_14abce1e8;
                                v26 = (uint64_t)&local_68 - v25;
                                if (((v26 > 0xffffff) | ((uint64_t)&local_68 < v25)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                                    v23 = local_68;
                                }
                            }
                            sub_141fbaaf0(v1, ((struct s_140072420_39 *)(local_88)), local_90, v23);
                        }
                    }
                }
                v27 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d58));
                if ((void *)v27 != v11) {
                    if ((uint32_t)sub_1453d3ce0(v11, v27, 0) == -1) goto continue_b31;
                    v27 = ((struct s_1407c6060_32 *)(*(ptr_u *)&g_147bc4d58));
                }
                v28 = ((struct s_14082fee0_0 *)(*(ptr_u *)local_90));
                v29 = (uint32_t)sub_1453f3510(v28, v27->f0x1c_32, ((struct s_1407c6060_34 *)(v27->f0x50_64)), *(uint32_u *)&g_14696214c);
                if (v29 == -1) goto continue_b31;
                v30 = *(uint64_u *)(v28->f0x58_64 + ((uint64_t)v29 << 3));
                if (v30 == -1) goto continue_b31;
                *(uint128_t *)local_88 = 0;
                sub_140830040(v30, ((struct s_1407c6060_34 *)(v11->f0x50_64)), &local_88[8], local_88, ((uint64_t)(&local_88[4])));
                v31 = a1->f0x38_64;
                v32 = *(uint64_u *)&g_14abce178;
                local_70 = v31;
                if (((v32 + 0x1fffff >= v31) & (v32 <= v31)) == 1) {
                    v33 = *(uint64_u *)&g_14abce1e8;
                    v34 = (uint64_t)&local_70 - v33;
                    if (((v34 > 0xffffff) | ((uint64_t)&local_70 < v33)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v34 >> 9)) = 1;
                        v31 = local_70;
                    }
                }
                sub_141fbaaf0(v1, ((struct s_140072420_39 *)(local_88)), local_90, v31);
            continue_b31:
                v2 = v2 + 1;
                v3 = v3 + 80;
            } while (v2 < a1->f0xc_32);
        }
    }
    v35 = a1->f0x4c_32;
    if (v35 == 0) {
        return;
    }
    v36 = *(uint32_u *)&g_147bc4d64;
    v37 = *(ptr_u *)&g_147bc4d68;
    v38 = (uint64_t)v36 - 1;
    for (;;) {
        if ((int32_t)v38 < 0) {
            v39 = v35;
            break;
        }
        v40 = ((char *)(v37)) + ((uint64_t)((uint32_t)v38 & 0x7fffffff) << 2);
        if (*(uint32_u *)v40 == v35) {
            v41 = ((char *)(v40)) + 4;
            memmove(v40, v41, ((uint64_t)(((char *)(v37)) + ((uint64_t)v36 << 2) - (uint64_t)v41)));
            *(uint32_u *)&g_147bc4d64 = v36 - 1;
            v39 = a1->f0x4c_32;
            break;
        }
        v38 = v38 - 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = (void *)*(uint64_t __seg_gs *)0x58;
    v43 = *(uint64_u *)v42 + 5208;
    v44 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v43 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v44)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v42)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v45 = (void *)*(uint64_t __seg_gs *)0x58;
        v46 = *(ptr_u *)(*(uint64_u *)v45 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v45)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v46 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v46)) + 5512)), v39, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v43 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v44)));
    a1->f0x4c_32 = 0;
    if (a1->f0x51_8 == 1) {
        v47 = a1->f0xc_32;
        if (v47 != 0) {
            v48 = (void *)a1->f0x10_64;
            v49 = 0;
            do {
                v50 = *(uint16_u *)(((char *)(v48)) + v49 + 74);
                if (v50 != 0xffff) {
                    v51 = (uint32_t)v50 << 4;
                    *(uint32_u *)(g_146962158 + v51) = 0;
                    *(uint8_t *)(g_14696215e + v51) = 0;
                }
                v49 = v49 + 80;
            } while (((uint64_t)v47 << 4) + ((uint64_t)v47 << 6) != v49);
        }
    }
    a1->f0xc_32 = 0;
    a1->f0x18_64 = 0;
    v52 = (struct s_1411e3240_46 *)a1->f0x20_64;
    if (v52 == NULL) {
        return;
    }
    v53 = v52->f0x8_64;
    if (v53 == 0) {
        sub_144d9c130(((uint64_t)(v52)));
    } else {
        sub_144d9c130(v53);
        v54 = (struct s_1411e3240_46 *)a1->f0x20_64;
        v52->f0x8_64 = 0;
        if (v54 == NULL) {
            a1->f0x20_64 = 0;
            return;
        }
        v55 = v54->f0x8_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        sub_144d9c130(((uint64_t)(v54)));
    }
    a1->f0x20_64 = 0;
    return;
}

void sub_1411e37c0(uint32_t a1, uint32_t a2)
{
    struct s_1411e37c0_32 *v1, *v3, *v6;
    uint32_t v2, v11, v14;
    uint64_t v4, v5, v8, v15;
    struct s_1411e37c0_33 *v7;
    void *v9, *v10, *v13;
    struct s_1411e37c0_34 *v12;

    v1 = ((struct s_1407e6d50_0 *)(*(ptr_u *)&g_149e38488));
    v2 = *(uint32_u *)&g_149e38484;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (uint64_t)v2 * 24;
        v3 = ((struct s_1407e6d50_0 *)(((char *)((void *)v1)) + v4));
        v5 = 0;
        do {
            v6 = ((struct s_1407e6d50_0 *)(((char *)((void *)v1)) + v5));
            if (v6->f0x10_32 != a1) goto continue_1411e3806;
            if (v6->f0x14_32 != a2) goto continue_1411e3806;
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            v8 = a1;
            sub_140739230(v7->f0x4_32, ((void *)(v7->f0x8_64)), a1);
            v9 = (void *)v6->f0x8_64;
            if (v9 != NULL) {
                VCALL(v9, 3)(v9, 1, v8);
            }
            if ((uint64_t)v6 + 24 == (uint64_t)v3) {
                v3 = v6;
                goto L_b17;
            }
            for (;;) {
                v10 = ((char *)((void *)v1)) + v5;
                v11 = *(uint32_u *)(((char *)(v10)) + 40);
                if (v11 != a1 || *(uint32_u *)(((char *)(v10)) + 44) != a2) {
                    v6->f0x10_32 = v11;
                    v6->f0x14_32 = *(uint32_u *)(((char *)(v10)) + 44);
                    v6->f0x8_64 = *(uint64_u *)(((char *)(v10)) + 32);
                    v6->f0x0_64 = *(uint64_u *)(((char *)(v10)) + 24);
                    v6 = ((struct s_1407e6d50_0 *)(((char *)((void *)v6)) + 24));
                } else {
                    v12 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
                    sub_140739230(v12->f0x4_32, ((void *)(v12->f0x8_64)), a1);
                    v13 = *(ptr_u *)(((char *)(v10)) + 32);
                    if (v13 != NULL) {
                        VCALL(v13, 3)(v13, 1, v8);
                    }
                }
                v5 = v5 + 24;
                if (v4 - 24 == v5) {
                    v3 = v6;
                    goto L_b17;
                }
            }
        continue_1411e3806:
            v5 = v5 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v5);
    }
L_b17:
    v14 = *(uint32_u *)&g_149e38484;
    v15 = (uint64_t)v14 * 24 + *(uint64_u *)&g_149e38488;
    if ((uint64_t)v3 != v15) {
        *(uint32_u *)&g_149e38484 = (uint32_t)((v15 - (uint64_t)v3) >> 3) * 0x55555555 + v14;
    }
    return;
}

struct class_1463dad40 *class_1463dad40::deleting_dtor(uint32_t a2)
{
    struct s_14421d0f0_0 *v1;
    uint8_t v2, v3, v14, v15, v26, v27;
    uint32_t v4, v16, v28, v31, v40, v46, v52;
    uint64_t v5, v6, v9, v11, v17, v18, v21, v23, v29, v30, v33, v35, v41, v47, v53;
    struct s_1452e2b10_0 *v7;
    struct s_1450caf90_0 *v8;
    void *v10, *v12, *v13, *v22, *v24, *v25, *v34, *v36, *v37, *v39, *v42, *v43, *v45, *v48, *v49, *v51,
        *v54, *v55;
    struct s_1452e2b10_0 *v19;
    struct s_1450caf90_0 *v20;
    struct s_1450caf90_0 *v32;
    struct s_1452e2b10_0 *v38;
    struct s_1452e2b10_0 *v44;
    struct s_1452e2b10_0 *v50;
    struct s_1452e2b10_0 *v56;

    this->vt = ((struct class_1463dad40_vtbl *)((void *)&g_1463dad40));
    v1 = (struct s_14421d0f0_0 *)sub_144ed2680();
    v2 = this->f0x18_8;
    if ((v2 & 1) != 0) {
        sub_14421d070(v1, 0, 0);
        v3 = this->f0x18_8;
    } else {
        v3 = v2;
    }
    if ((v3 & 2) != 0) {
        sub_14421d0b0(v1, 0, 0);
    }
    v4 = this->f0xc_32;
    if (v4 != 0) {
        v5 = 8;
        v6 = 0;
        v7 = (struct s_1452e2b10_0 *)(uint64_t)v4;
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x10_64 + v5)));
            if (v8 != NULL) {
                sub_14421d090(v1, 0, v8, 0);
                v7 = (struct s_1452e2b10_0 *)(uint64_t)this->f0xc_32;
            }
            v6 = v6 + 1;
            v9 = (uint32_t)(uint64_t)v7;
            v5 = v5 + 16;
        } while (v6 < v9);
        v10 = (void *)this->f0x10_64;
        if ((uint32_t)(uint64_t)v7 != 0) {
            v11 = 0;
            do {
                v12 = ((char *)(v10)) + v11;
                v13 = ((char *)(v12)) + 8;
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
                if (v7 != NULL) {
                    sub_1452e2b10(v7, *(uint16_u *)v12);
                    v7 = (struct s_1452e2b10_0 *)__clobbered_rcx;
                }
                *(uint64_u *)v13 = 0;
                v11 = v11 + 16;
            } while (v9 << 4 != v11);
            v10 = (void *)this->f0x10_64;
        }
    } else {
        v10 = (void *)this->f0x10_64;
        v7 = (struct s_1452e2b10_0 *)(uint64_t)v4;
    }
    this->f0xc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
        v7 = (struct s_1452e2b10_0 *)__clobbered_rcx;
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    v14 = this->f0x30_8;
    if ((v14 & 1) != 0) {
        sub_14421d070(v1, 1, 0);
        v15 = this->f0x30_8;
    } else {
        v15 = v14;
    }
    if ((v15 & 2) != 0) {
        sub_14421d0b0(v1, 1, 0);
    }
    v16 = this->f0x24_32;
    if (v16 != 0) {
        v17 = 8;
        v18 = 0;
        v19 = (struct s_1452e2b10_0 *)(uint64_t)v16;
        do {
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x28_64 + v17)));
            if (v20 != NULL) {
                sub_14421d090(v1, 1, v20, 0);
                v19 = (struct s_1452e2b10_0 *)(uint64_t)this->f0x24_32;
            }
            v18 = v18 + 1;
            v21 = (uint32_t)(uint64_t)v19;
            v17 = v17 + 16;
        } while (v18 < v21);
        v22 = (void *)this->f0x28_64;
        if ((uint32_t)(uint64_t)v19 != 0) {
            v23 = 0;
            do {
                v24 = ((char *)(v22)) + v23;
                v25 = ((char *)(v24)) + 8;
                v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                if (v19 != NULL) {
                    sub_1452e2b10(v19, *(uint16_u *)v24);
                    v19 = (struct s_1452e2b10_0 *)__clobbered_rcx;
                }
                *(uint64_u *)v25 = 0;
                v23 = v23 + 16;
            } while (v21 << 4 != v23);
            v22 = (void *)this->f0x28_64;
        }
    } else {
        v22 = (void *)this->f0x28_64;
        v19 = (struct s_1452e2b10_0 *)(uint64_t)v16;
    }
    this->f0x24_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
        v19 = (struct s_1452e2b10_0 *)__clobbered_rcx;
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    v26 = this->f0x48_8;
    if ((v26 & 1) != 0) {
        sub_14421d070(v1, 2, 0);
        v27 = this->f0x48_8;
    } else {
        v27 = v26;
    }
    if ((v27 & 2) != 0) {
        sub_14421d0b0(v1, 2, 0);
    }
    v28 = this->f0x3c_32;
    if (v28 != 0) {
        v29 = 8;
        v30 = 0;
        v31 = v28;
        do {
            v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x40_64 + v29)));
            if (v32 != NULL) {
                sub_14421d090(v1, 2, v32, 0);
                v31 = this->f0x3c_32;
            }
            v30 = v30 + 1;
            v33 = v31;
            v29 = v29 + 16;
        } while (v30 < v33);
        v34 = (void *)this->f0x40_64;
        if (v31 != 0) {
            v35 = 0;
            do {
                v36 = ((char *)(v34)) + v35;
                v37 = ((char *)(v36)) + 8;
                v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
                if (v38 != NULL) {
                    sub_1452e2b10(v38, *(uint16_u *)v36);
                }
                *(uint64_u *)v37 = 0;
                v35 = v35 + 16;
            } while (v33 << 4 != v35);
            v34 = (void *)this->f0x40_64;
        }
    } else {
        v34 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    if ((this->f0x50_8 & 1) != 0) {
        sub_14421d0f0(v1, 0);
        v39 = (void *)this->f0x40_64;
    } else {
        v39 = NULL;
    }
    v40 = this->f0x3c_32;
    if (v40 != 0) {
        v41 = 0;
        do {
            v42 = ((char *)(v39)) + v41;
            v43 = ((char *)(v42)) + 8;
            v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)v43));
            if (v44 != NULL) {
                sub_1452e2b10(v44, *(uint16_u *)v42);
            }
            *(uint64_u *)v43 = 0;
            v41 = v41 + 16;
        } while ((uint64_t)v40 << 4 != v41);
        v39 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v45 = (void *)this->f0x28_64;
    v46 = this->f0x24_32;
    if (v46 != 0) {
        v47 = 0;
        do {
            v48 = ((char *)(v45)) + v47;
            v49 = ((char *)(v48)) + 8;
            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v49));
            if (v50 != NULL) {
                sub_1452e2b10(v50, *(uint16_u *)v48);
            }
            *(uint64_u *)v49 = 0;
            v47 = v47 + 16;
        } while ((uint64_t)v46 << 4 != v47);
        v45 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v51 = (void *)this->f0x10_64;
    v52 = this->f0xc_32;
    if (v52 != 0) {
        v53 = 0;
        do {
            v54 = ((char *)(v51)) + v53;
            v55 = ((char *)(v54)) + 8;
            v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)v55));
            if (v56 != NULL) {
                sub_1452e2b10(v56, *(uint16_u *)v54);
            }
            *(uint64_u *)v55 = 0;
            v53 = v53 + 16;
        } while ((uint64_t)v52 << 4 != v53);
        v51 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v51 != NULL) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_1411e3df0(void *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149e38474;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_149e38478;
    v3 = (uint64_t)v1 << 3;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 == a1) break;
        v5 = (void *)(v3 - 8);
        if (v3 == 8) {
            return (uint64_t)v5;
        }
        v2 = ((char *)(v2)) + 8;
        v3 = (uint64_t)v5;
    }
    VCALL(v4, 5)(v4);
    v5 = (void *)VCALL(v4, 6)(v4);
    if ((uint32_t)(uint64_t)v5 == 0) {
        sub_145879c70(v4);
        VCALL(v4, 0)(v4, 1);
        v6 = ((char *)(v2)) + 8;
        v5 = (void *)memmove(v2, v6, ((uint64_t)*(uint32_u *)&g_149e38474 << 3) + *(uint64_u *)&g_149e38478 - (uint64_t)v6);
        *(uint32_u *)&g_149e38474 = *(uint32_u *)&g_149e38474 - 1;
    }
    return (uint64_t)v5;
}
