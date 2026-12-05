#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140017050.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140070440.h"
#include "unsorted/140071d70.h"
#include "unsorted/140071eb0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140090890.h"
#include "unsorted/140090d20.h"
#include "unsorted/140094900.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/140127220.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140155f70.h"
#include "unsorted/14015aa60.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/14015d030.h"
#include "unsorted/14015d950.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140260530.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140317110.h"
#include "unsorted/140323c20.h"
#include "unsorted/1403309d0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/14053c3e0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/140656370.h"
#include "unsorted/140656420.h"
#include "unsorted/1406566b0.h"
#include "unsorted/1407393d0.h"
#include "unsorted/140752a20.h"
#include "unsorted/140752a40.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140c13960.h"
#include "unsorted/140c81290.h"
#include "unsorted/140d72970.h"
#include "unsorted/1411cd990.h"
#include "unsorted/142434c20.h"
#include "unsorted/14244d7e0.h"
#include "unsorted/1437e0ff0.h"
#include "unsorted/14392dc10.h"
#include "unsorted/14394c940.h"
#include "unsorted/1439569b0.h"
#include "unsorted/143b57190.h"
#include "unsorted/143b5d170.h"
#include "unsorted/143f6ad00.h"
#include "unsorted/143f96270.h"
#include "unsorted/143fe6260.h"
#include "unsorted/143fe75c0.h"
#include "unsorted/14401ba90.h"
#include "unsorted/144022f70.h"
#include "unsorted/144024270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e29dd0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144e99140.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f4cd00.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451fcd00.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145218b30.h"
#include "unsorted/1452b2e40.h"
#include "unsorted/1452b3020.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145310bd0.h"
#include "unsorted/1453b5da0.h"
#include "unsorted/1453b5ee0.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/1453df200.h"
#include "unsorted/14544b420.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

struct class_14652b910 *class_14652b910::vf0(uint32_t a2)
{
    struct s_14074f8a0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa10));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652b910::ctor()
{
    this->vt = ((struct class_14652b910_vtbl *)((void *)&g_14652b910));
    ((struct class_14652b870 *)(this))->sub_14074f9b0();
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor(); return;
}

void class_14652b870::sub_14074f9b0()
{
    struct s_143b5c530_0 *v1;

    v1 = (struct s_143b5c530_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_143b5c530(v1);
        this->f0xa0_64 = 0;
    }
    return;
}

void class_14652b870::ctor()
{
    struct s_14053c3e0_0 *v1;
    void *v2, *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8;

    this->vt = ((struct class_14652b870_vtbl *)((void *)&g_14652b870));
    sub_144f4d110(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 40)));
    sub_144f4d110(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 56)));
    sub_144f4d110(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 72)));
    v1 = (struct s_14053c3e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_14053c3e0(v1, this);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        sub_143b5c2a0(((struct s_140133910_0 *)(*(uint64_u *)v2)), this->f0x10_32, (uint16_t)this->f0x14_32);
    }
    v3 = (void *)this->f0x88_64;
    v4 = this->f0x84_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            sub_140c13ae0(((struct s_140c13ae0_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            v5 = v5 + 8;
        } while ((uint64_t)v4 << 3 != v5);
        v3 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x4c_32 = 0;
    v6 = this->f0x50_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v8 = this->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

struct class_14652ba50 *class_14652ba50::vf0(uint32_t a2)
{
    struct s_14074fb00_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa20));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_14652baf0 *class_14652baf0::vf0(uint32_t a2)
{
    struct s_14074fbe0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa30));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652baf0::ctor()
{
    this->vt = ((struct class_14652baf0_vtbl *)((void *)&g_14652baf0));
    ((struct class_14652b870 *)(this))->sub_14074f9b0();
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor(); return;
}

void class_14652ba50::ctor()
{
    uint64_t v1, v4, v21, v22, v23;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v3;

    this->vt = ((struct class_14652ba50_vtbl *)((void *)&g_14652ba50));
    sub_14074ff20(((struct s_140330cb0_35 *)(this)));
    ((struct class_14652b870 *)(this))->sub_14074f9b0();
    this->f0xfc_32 = 0;
    v1 = this->f0x100_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v2 = (void *)this->f0xe8_64;
    v3 = this->f0xe0_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 48;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) != v4);
        v2 = (void *)this->f0xe8_64;
    }
    this->f0xe4_32 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xcc_32 = 0;
    v21 = this->f0xd0_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    this->f0xbc_32 = 0;
    v22 = this->f0xc0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v23 = this->f0xb0_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor(); return;
}

void sub_14074ff20(struct s_14074ff20_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xf1_8 == 1), 0)) {
        sub_143b5f7e0(a1);
        a1->f0xf1_8 = 0;
    }
    return;
}

int8_t sub_14074ff50(void)
{
    uint8_t local_8049;
    uint8_t local_8048[48];
    uint8_t local_8018[32776];

    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(local_8048)), *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), ((uint64_t)(local_8018)), 0x8000);
    sub_144e52970(&local_8049, 0);
    sub_1453b5da0();
    sub_144e52950(local_8049);
    sub_144e529a0(((struct s_1400ca9a0_35 *)(local_8048)));
    return 1;
}

void class_1461d77f0::vf2()
{
    uint32_t v1;

    if ((uint8_t)sub_14074fff0(this) != 0) {
        v1 = *(uint32_u *)&g_14aa31a7c;
        sub_140750050(this, v1);
        this->f0xcc_32 = v1;
    }
    return;
}

int8_t sub_14074fff0(struct class_1461d77f0 *a1)
{
    struct s_14074fff0_32 *v1;
    struct s_14074fff0_33 *v2;

    v1 = (struct s_14074fff0_32 *)a1->f0x118_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32) == 0) {
            return 0;
        }
    }
    v2 = (struct s_14074fff0_33 *)a1->f0x120_64;
    if (v2 != NULL) {
        v2 = (struct s_14074fff0_33 *)sub_1452b2e40(((struct class_1465f4550 *)(v2->f0x10_64)), v2->f0x1c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140750050(struct class_1461d77f0 *a1, uint32_t a2)
{
    uint32_t v1, v83, v85, v86, v88, v89, v92, v94, v95, v96, v97, v103;
    struct s_140750050_33 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v76, v79, v80, v81, v84, v90, v93, v105,
        v108, v115, v119, v125, v126;
    struct s_140750050_34 *v6;
    float v72, v73, v74, v75, v77, v101, v104, v111, v112, v113, v114, v121, v123, v124, v127, v128;
    struct s_140750050_35 *v78;
    struct s_140750050_36 *v82, *v102, *v122;
    struct s_1409519a0_0 *v87;
    uint8_t v91;
    struct s_140750050_41 *v98;
    uint64_t v99, v106, v107, v109, v110, v116, v117;
    struct s_140751a60_1 *v100;
    struct s_140750050_37 *v118;
    struct s_140750050_38 *v120;
    uint32_t local_1b8;
    uint8_t local_1b0;
    uint8_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[48];

    if (__builtin_expect(!!(a1->f0x100_32 + 500 < a2), 0)) {
        a1->f0x100_32 = a2;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140750050_33 *)sub_144fbbe70(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_140750050_34 *)v2->f0x40_64;
        if ((v6->f0x34_32 & 0x280000) == 0x80000) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            if (v6->f0x20_16 != 1) {
                v4 = 0;
                v5 = 0;
            } else {
                sub_145310bd0(v2, local_108);
                v7 = *(uint128_t *)local_108;
                v8 = *(uint128_t *)&local_108[16];
                v9 = *(uint128_t *)&local_108[32];
                v10 = *(uint32_u *)&local_108[40];
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
                v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
                v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v16 = rsqrtps(v15);
                v17 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
                v18 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 4);
                v20 = v_fadd32x4(v17, v19);
                v21 = v_fsub32x4(v17, v19);
                v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v23 = v_shuffle32x4(v20, v21, 4, 1, 2, 3);
                v24 = v_shuffle32x4(v20, v21, 0, 5, 2, 3);
                v25 = (uint32_t)v22;
                v26 = *(uint32_u *)local_108;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint32_u *)&local_108[20];
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = (uint32_t)v_fcmp_olt32x4(0, v14);
                v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v21, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v11) & v_fcmp_olt32x4(v29, v11), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v21, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
                v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v34 = v_fmuladd32x4(v33, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v32, 0x3f800000));
                v35 = v_fadd32x4(v34, v34);
                v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v33), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32)), v_fmuladd32x4(v35, v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f800000, 0x0)));
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v41 = v_fmul32x4(v36, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
                v42 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), u128(0x3f800000, 0x0));
                v44 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                    v47 = v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v48 = (uint32_t)v47;
                    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                    v50 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
                    v51 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
                    v52 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v46, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v49, v50), v_select32x4(v_fcmp_olt32x4(v49, v51), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v50, v51), 0x3f80000000000000, u128(0x3f800000, 0x0))), v43);
                    v53 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v41, v41, 1, 2, 4, 7))), v_fadd32x4(v46, 0x3f800000), 0, 1, 2, 4);
                    v54 = v_fmul32x4(v53, v53);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
                } else {
                    v58 = u128(0x3f80000000000000, 0x0);
                }
                v59 = (uint32_t)v58;
                v60 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                v61 = v_shuffle32x4(v60, v31, 0, 5, 2, 7);
                v62 = v_shuffle32x4(v60, v31, 4, 1, 2, 7);
                v63 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v62, v62, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle64x2(v31, v60, 1, 2), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v31))));
                v64 = v_shuffle32x4(v_fmul32x4(v63, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
                v68 = rcpps(v67);
                v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v66);
                v70 = rcpps(v69);
                v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v72 = as_f32((uint32_t)v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69));
                v73 = v72 * v72;
                v74 = v73 * v73;
                v75 = f32_fma(v74 * v74 * v72, f32_fma(v73, f32_fma(v73, f32_fma(v73, f32_fma(v73, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v73 * v72, f32_fma(v73, f32_fma(v73, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v71 & (((uint32_t)v69 & 0x80000000) | 0x3fc90fdb)) + v72));
                v76 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v66)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v75 + as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v75), 0, 32)));
                v77 = as_f32((uint32_t)v76) + as_f32((uint32_t)v76);
                v78 = (struct s_140750050_35 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                v4 = atan2f(v78->f0x44_32, v78->f0x54_32);
                v5 = v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v77), 0, 32), insert128(v76, as_u32(v77 + -6.2831855f), 0, 32), v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 < -3.1415927f), 0, 32), insert128(v76, as_u32(v77 + 6.2831855f), 0, 32), insert128(v76, as_u32(v77), 0, 32)));
            }
            ((void (*)(FD_ANYARGS))sub_1453b5ee0)(v2,   &v3);
        }
    }
    sub_140750d80(((struct s_140750050_0 *)(a1)), v3, v4, v5);
    ((void (*)(FD_ANYARGS))sub_140750dc0)(a1,   &v79);
    if ((int32_t)((uint32_t)v79 & 0x7fffffff) > 2139095039) {
        return;
    }
    v80 = a1->f0xe4_32;
    v81 = v79 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a1->f0xe0_32 = a1->f0xdc_32;
    a1->f0xdc_32 = v81;
    a1->f0x10c_32 = a1->f0x108_32;
    a1->f0x108_32 = (uint32_t)sub_140750e10(a1, v81, v80);
    if (__builtin_expect(!!((uint8_t)sub_140750ea0(a1) != 0), 0)) {
        v82 = (struct s_140750050_36 *)a1->f0x70_64;
        v83 = v82->f0x4_32;
        v84 = sub_140750f40(v82->f0x18_32, a1->f0xe4_32);
        v85 = a1->f0x108_32;
        v86 = a1->f0x10c_32;
        if (__builtin_expect(!!(((v86 == 0) | (v85 == v86)) == 0), 0)) {
            if (__builtin_expect(!!(v86 == 1), 0)) {
                v87 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 184)));
                if (v87 == NULL) {
                    v88 = v85;
                } else {
                    sub_1409519a0(v87, 1, 0x7585d45d);
                    v88 = a1->f0x108_32;
                }
            } else {
                v88 = v85;
            }
            if (v88 == 3) {
                v89 = a1->f0xd8_32;
                v90 = sub_140750f40(*(uint32_u *)(a1->f0x70_64 + 24), v89);
                v91 = a1->f0x112_8;
                sub_140751090(a1, local_118, 0xd92cb76d);
                sub_140751780(a1, 0xd92cb76d, local_118, v90, v89, v91, 0);
                a1->f0x112_8 = 0;
                v88 = a1->f0x108_32;
            }
            if (__builtin_expect(!!(v88 == 1), 0)) {
                a1->f0x113_8 = 0;
                if (__builtin_expect(!!((v83 & 0xc) == 4), 0)) {
                    local_198 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                    sub_144dc3790(&local_198, local_128);
                    sub_142434c20(0x5a9eb218, local_128);
                } else if (a1->f0x114_8 == 0 && a1->f0x104_32 > 3) goto L_b19;
                v92 = a1->f0xd8_32;
                v93 = sub_140750f40(*(uint32_u *)(a1->f0x70_64 + 24), v92);
                sub_140751090(a1, local_138, 0x69d3ee70);
                sub_140751780(a1, 0x69d3ee70, local_138, v93, v92, 0, 0);
                v88 = a1->f0x108_32;
            }
            if (v88 == 2 && a1->f0x10c_32 == 1) {
                if (a1->f0xd4_f32 >= *(float_u *)(g_1475a0878 + ((uint64_t)*(uint8_t *)&g_1475a0884 << 2))) {
                    v94 = *(uint32_u *)&g_14aa31a7c;
                    if (v94 - a1->f0xc8_32 > (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1475a0888 + ((uint64_t)*(uint8_t *)&g_1475a0894 << 2)))) {
                        v95 = a1->f0xe4_32;
                        v96 = a1->f0x113_8 != 0 ? (uint32_t)0xfbe39de1 : 0x74d4f959;
                        sub_140751090(a1, local_148, v96);
                        sub_140751780(a1, v96, local_148, v84, v95, 0, 1);
                        a1->f0x113_8 = 0;
                        a1->f0xc8_32 = v94;
                        v97 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v98 = (struct s_140750050_41 *)sub_144fbbe70(v97);
                        if (v98 != NULL) {
                            v99 = *(uint64_u *)(v98->f0x40_64 + 24);
                            if (v99 != 0) {
                                v100 = (struct s_140751a60_1 *)sub_140c82270(v99);
                                if (v100 != NULL) {
                                    sub_140751a60(local_108, v100, v94);
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b19:
        v101 = a1->f0xe4_f32;
        v102 = (struct s_140750050_36 *)a1->f0x70_64;
        if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v101) ^ u128(0x8000000080000000, 0x8000000080000000))), v101) > v102->f0x14_f32) {
            v103 = a1->f0xdc_32;
            sub_140750f40(v102->f0x18_32, v101);
            sub_140751090(a1, local_158, 0x77d37405);
            sub_1407513f0(a1, local_158, __noarg, v101, v103);
            if (a1->f0x108_32 == 2 && a1->f0x10c_32 == 2) {
                v104 = a1->f0xe4_f32;
                if (a1->f0xd4_f32 >= *(float_u *)(g_1475a0878 + ((uint64_t)*(uint8_t *)&g_1475a0884 << 2))) {
                    v105 = sub_140750f40(*(uint32_u *)(a1->f0x70_64 + 24), v104);
                    sub_140751090(a1, local_168, 0xe76329c3);
                    local_1b8 = as_u32(v104);
                    local_1a8 = 1;
                    local_1b0 = 0;
                    v106 = (uint64_t)local_168;
                    v107 = 0xe76329c3;
                    sub_140751780(a1, v107, ((void *)(v106)), v105, local_1b8, local_1b0, local_1a8);
                } else if (0.0f > v104 * a1->f0xe8_f32) {
                    v108 = sub_140750f40(*(uint32_u *)(a1->f0x70_64 + 24), v104);
                    sub_140751090(a1, local_178, 0x561cee3d);
                    local_1b8 = as_u32(v104);
                    local_1a8 = 1;
                    local_1b0 = 0;
                    v109 = (uint64_t)local_178;
                    v110 = 0x561cee3d;
                    sub_140751780(a1, v110, ((void *)(v109)), v108, local_1b8, local_1b0, local_1a8);
                } else if (a1->f0x114_8 == 0) {
                    v111 = a1->f0xf0_f32;
                    v112 = a1->f0xec_f32 - v111;
                    v113 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v112 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v112), (uint128_t)as_u32(v112), (uint128_t)as_u32(v112 + 6.2831855f)), (uint128_t)as_u32(v112 + -6.2831855f)));
                    v114 = a1->f0xf4_f32 - v111;
                    v115 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v114 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v114), (uint128_t)as_u32(v114), (uint128_t)as_u32(v114 + 6.2831855f)), (uint128_t)as_u32(v114 + -6.2831855f));
                    if (v113 > 0.01f) {
                        if (-0.01f > as_f32((uint32_t)v115)) goto L_b33;
                    }
                    if (!(-0.01f > v113) || !(as_f32((uint32_t)v115) > 0.01f)) goto L_b21;
                L_b33:
                    sub_140751090(a1, local_188, 0x702e09e4);
                    local_1b8 = as_u32(v104);
                    local_1a8 = 1;
                    local_1b0 = 0;
                    v116 = (uint64_t)local_188;
                    v117 = 0x702e09e4;
                    sub_140751780(a1, v117, ((void *)(v116)), v84, local_1b8, local_1b0, local_1a8);
                }
            }
        } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 176))) != 0) {
            sub_140751750(a1);
        }
    L_b21:
        v118 = (struct s_140750050_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64,   &v119);
        v120 = (struct s_140750050_38 *)sub_144fbbe70(v118->f0x9c_32);
        if (v120 != NULL) {
            a1->f0x114_8 = (uint8_t)sub_145218b30(insert128(v119, *(uint16_u *)(v120->f0x40_64 + 240), 0, 16), v120->f0x80_8);
        }
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 176))) != 0) {
        sub_140751750(a1);
    }
    v121 = a1->f0xe4_f32;
    v122 = (struct s_140750050_36 *)a1->f0x70_64;
    if (v122 == NULL) {
        v123 = 0.01f;
    } else {
        v123 = v122->f0x14_f32;
    }
    v124 = as_f32(as_u32(v121) & 0x7fffffff);
    if (v124 > v123) {
        a1->f0xd4_32 = 0;
        v125 = a1->f0xd8_32;
        v126 = v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v127 = (float)(int64_t)(uint64_t)(a2 - a1->f0xcc_32) / *(float_u *)(g_1475a0898 + ((uint64_t)*(uint8_t *)&g_1475a08a4 << 2));
        v128 = as_f32((uint32_t)v_select32x4(insert128(v126, (uint32_t)-(int32_t)(as_f32((uint32_t)v126) < v124), 0, 32), (uint128_t)as_u32(v121), v125));
        a1->f0xd8_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v127 < 0.0f) & as_u32(f32_min_x86(1.0f, v127))), v121 - v128, v128);
    } else {
        a1->f0xd4_f32 = a1->f0xd4_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xd8_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    return;
}

float sub_140750d80(struct s_140750d80_0 *a1, float a2, float a3, float a4)
{
    uint32_t v1, v2;

    v1 = a1->f0xe4_32;
    v2 = a1->f0xec_32;
    a1->f0xe8_32 = v1;
    a1->f0xe4_32 = as_u32(a2);
    a1->f0xf4_32 = v2;
    a1->f0xec_32 = as_u32(a3);
    a1->f0xf0_32 = as_u32(a4);
    return as_f32(v1);
}

void sub_140750dc0(struct class_1461d77f0 *a1)
{
    uint32_t v1;
    struct s_140750dc0_33 *v2;

    sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140750dc0_33 *)sub_144fbbe70(v1);
    if (v2 != NULL) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v2->f0x40_64 + 228));
    }
    return;
}

int32_t sub_140750e10(struct class_1461d77f0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140750e70(((struct s_140750050_36 *)(a1->f0x70_64)), a2, a3) == 0), 0)) {
        v1 = (uint32_t)(uint8_t)sub_140750fa0(a1, a2, a3) | 2;
    } else {
        v1 = 1;
    }
    return v1;
}

int8_t sub_140750e70(struct s_140750e70_0 *a1, float a2, uint128_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 > a1->f0x10_f32), 0)) {
        v1 = 0;
    } else {
        v1 = !(as_f32((uint32_t)(a3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > a1->f0x14_f32);
    }
    return v1;
}

int32_t sub_140750ea0(struct class_1461d77f0 *a1)
{
    struct s_140750ea0_33 *v1;
    float v2, v3;
    uint32_t v4, v5;

    if (a1->f0x68_64 == 0 || a1->f0x70_64 == 0) {
        return 0;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 176))) != 0 || a1->f0x110_8 != 0) {
        return 1;
    }
    v1 = ((struct s_140323c20_32 *)(*(ptr_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 56)));
    if (v1 == NULL || v1->f0x10_32 == 0 || v1->f0x156_8 != 1) {
        v2 = a1->f0xe0_f32;
        v3 = a1->f0xdc_f32;
        if (v2 != v3) {
            v4 = 1;
        } else {
            v5 = a1->f0x10c_32;
            v4 = (v5 != 0) & (a1->f0x108_32 != v5);
        }
    } else {
        v4 = 1;
    }
    return v4;
}

void sub_140750f30(uint64_t a1, uint64_t a2, struct s_140750f60_2 *a3)
{
    sub_140750f60(__noarg, __noarg, a3); return;
}

float sub_140750f40(float a1, uint128_t a2)
{
    return as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * a1;
}

float sub_140750f60(uint64_t a1, uint64_t a2, struct s_140750f60_2 *a3)
{
    uint128_t v1;

    if (a3 == NULL) {
        return 0.0f;
    }
    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(a3->f0x40_64 + 228),   &v1);
    return as_f32((uint32_t)(v_fsub32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / *(float_u *)&g_14abbef4c;
}

int8_t sub_140750fa0(struct class_1461d77f0 *a1, float a2, float a3)
{
    struct s_140750fa0_32 *v1;
    float v2, v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_140750fa0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_f32;
    v3 = -(int32_t)(1.0f < as_f32(a1->f0xd8_32 & 0x7fffffff));
    if (v1->f0x8_f32 - as_f32(v3 & as_u32(v2 * 0.1f)) > a2) {
        return 0;
    }
    v4 = sub_140751080(a1->f0xfc_32);
    if ((uint8_t)v4 != 0) {
        v5 = v2 + v2;
    } else {
        v5 = v2;
    }
    return !(as_f32(as_u32(a3) & 0x7fffffff) > f32_fma(v5, as_f32(v3 & as_u32(v2 * 0.2f)), v5));
}

int8_t sub_140751080(uint32_t a1)
{
    return *(uint32_u *)&g_14aa31a7c < a1 + 500;
}

uint64_t sub_140751090(struct class_1461d77f0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    int32_t v2, v4;
    uint8_t v3;

    if (a3 == 0x74d4f959) {
        v1 = ((char *)((void *)a1)) + 160;
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
        v3 = ~(uint8_t)v2;
        if ((v3 & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v1;
            return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
        }
    }
    v4 = a1->f0x104_32;
    if (__builtin_expect(!!(v4 == 4), 1)) {
        return ((uint64_t)(sub_140751130(((struct s_140750050_0 *)(a1)), a2, a3 != 0x702e09e4 ? (uint32_t)(a3 != 0x77d37405) : 3)).reg[0]);
    }
    if (v4 == 0) {
        return ((uint64_t)(sub_140751130(((struct s_140750050_0 *)(a1)), a2, (uint32_t)(a3 == 0x77d37405) + 1)).reg[0]);
    }
    if (v4 - 1 > 1) {
        return ((uint64_t)(sub_140751130(((struct s_140750050_0 *)(a1)), a2, 0)).reg[0]);
    }
    return ((uint64_t)(sub_140751130(((struct s_140750050_0 *)(a1)), a2, 4)).reg[0]);
}

__regs_t sub_140751130(struct s_140751130_0 *a1, void *a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v14, v15;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    void *v11, *v27, *v29;
    float v28;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    local_88 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_88, &local_78);
    v2 = *(uint128_t *)(v1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v3, v3, 1, 3), v_fneg32x4(v2)), local_78);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    class_1462e68f0__vf65((struct class_1462e68f0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), &local_98);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v12 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v13 = *(uint128_t *)(((char *)(v11)) + 112);
        v14 = a3 - 1;
        v15 = *(int32_u *)(g_14674e07c + (v14 << 2)) + (uint64_t)g_14674e07c;
        v16 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), local_98);
        v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)(v11)) + 96)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)(v11)) + 64)), 0, 0, 1, 2, 7);
        v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)(((char *)(v11)) + 80)), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v19, v21, 0, 2, 4, 6), v_shuffle32x4(v19, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        switch (v14) {
        case 0:
            v27 = ((char *)((void *)a1)) + 144;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v27)) & 7) == 0) {
                v10 = v_shuffle32x4(v_fmuladd32x4(v26, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v10)), v25, 0, 1, 4, 3);
            } else {
                *(uint128_t *)a2 = *(uint128_t *)v27;
                v10 = *(uint128_t *)a2;
            }
            break;
        case 1:
            v10 = v_shuffle32x4(v26, v16, 0, 1, 6, 3);
            break;
        case 2:
            v10 = v_shuffle32x4(v_fmuladd32x4(v26, u128(0x4000000040000000, 0x4000000040000000), v_fneg32x4(v10)), v16, 0, 1, 6, 3);
            break;
        case 3:
            v28 = as_f32((uint32_t)v25) - as_f32((uint32_t)v16);
            v10 = v_shuffle32x4(v10, insert128(v25, as_u32(f32_fma(v28 + v28, a1->f0xdc_f32, as_f32((uint32_t)v16))), 0, 32), 0, 1, 4, 3);
            break;
        default:
            __indirect_jump(__undef64(),   g_14674e07c,   v15,   v14,   a2,   a1,   v11,   &local_78);
        }
    }
    v29 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v30 = *(uint128_t *)(((char *)(v29)) + 112);
    v31 = (uint32_t)v10;
    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v33 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)(((char *)(v29)) + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)(((char *)(v29)) + 80), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)(v29)) + 64), v30)));
    v34 = v_shuffle32x4(v33, v30, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v34));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v30), 0, 1, 2, 7);
    v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v37);
    return __regs(  (uint64_t)v29,   v37);
}

void sub_1407513f0(struct class_1461d77f0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5)
{
    void *v1, *v17, *v18, *v19, *v20, *v21, *v27;
    uint64_t v2, v13, v14, v23;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v24, v25, v26, v28, v29, v30, v31, v32;
    struct s_1451fcd90_0 *v11;
    uint32_t v12, v15, v16;
    struct s_1407513f0_33 *v22;
    uint64_t local_438;
    uint8_t local_430[20];
    uint128_t local_418;
    uint8_t local_408[48];
    uint8_t local_8e[29];

    v1 = ((char *)((void *)a1)) + 176;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
        *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 0x80;
        v2 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v3 = *(uint128_t *)(v2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)a2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 64)), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(v2 + 96)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
        *(uint128_t *)&local_408[32] = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
        *(uint8_t *)&local_8e[22] = 0;
        sub_1407516f0(((void *)(a1->f0x80_64)), ((struct s_1400b2cf0_38 *)(local_408)));
        *(uint64_u *)local_430 = 0;
        *(uint64_u *)&local_430[8] = 0xffffffff00000000;
        *(uint32_u *)&local_430[16] = 0;
        sub_1453c08a0(((struct s_14132ad80_0 *)(local_430)), *(uint64_u *)(a1->f0x68_64 + 4));
        v11 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_430));
        if (v11 != NULL) {
            v12 = (uint32_t)sub_1451fcdb0(v11);
            if (v12 != 0) {
                v13 = 0;
                v14 = v12 - 1;
                do {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = (uint32_t)sub_1451fcd90(v11, v15);
                    if (v16 < 0x77d37405) {
                        v13 = v15 + 1;
                    } else {
                        if (__builtin_expect(!!(v16 == 0x77d37405), 0)) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_438)), v11, *(uint32_u *)&local_430[12], v15);
                            goto L_14075161a;
                        }
                        v14 = v15 - 1;
                    }
                } while ((int32_t)v13 <= (int32_t)v14);
            }
            local_438 = 0xffffffffffffffff;
        L_14075161a:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_438, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_408)), 1);
        }
        sub_144de1380(local_8e);
    }
    v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v17 != NULL) {
        VCALL(v17, 3)(v17, 0x8ff7e5a7);
        v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v19 = *(ptr_u *)v18;
        VTCALL(v19, 3)(v18, 0x34df9828, v19);
        v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v21 = *(ptr_u *)v20;
        VTCALL(v21, 3)(v20, 0x9f89d6e6, v21);
        if (__builtin_expect(!!(a1->f0x104_32 == 2), 0)) {
            v22 = (struct s_1407513f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            v23 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
            v24 = *(uint128_t *)(v23 + 112);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), *(uint128_u *)a2);
            v27 = (void *)(v22->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0));
            v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v23 + 64)), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v23 + 80)), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v23 + 96)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
            local_418 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
            sub_1404a7f20(v27, &local_418);
        }
    }
    return;
}

void sub_1407516f0(void *a1, struct s_1452b3020_0 *a2)
{
    struct s_1407516f0_32 *v1;
    struct s_1407516f0_33 *v2;
    uint32_t v3;

    if (a1 != NULL) {
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v1 == a1) {
            v2 = (struct s_1407516f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0 ? (uint32_t)0xf6c3b088 : 0xf2b38866;
                sub_1452b3020(a2, v3); return;
            }
        }
    }
    return;
}

void sub_140751750(struct class_1461d77f0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 176)));
    if (v1 == NULL) {
        return;
    }
    sub_1409519a0(v1, 1, 0x7585d45d); return;
}

void sub_140751780(struct class_1461d77f0 *a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v3;
    uint128_t v2, v4, v6;
    uint64_t v5, v9, v10, v14, v17, v18;
    struct s_1451fcd90_0 *v7;
    uint32_t v8, v11, v12, v13, v16, v19, v20;
    struct s_1404a7310_2 *v15;
    uint8_t local_428;
    uint64_t local_420;
    uint64_t local_418;
    uint8_t local_410[20];
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_6e[30];

    v1 = a6;
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
    *(uint8_t *)&local_6e[22] = 0;
    sub_14544b920(((struct s_1402232b0_2 *)(&local_3e8)), 0x8ff7e5a7, a4, 1);
    sub_14544b920(((struct s_1402232b0_2 *)(&local_3e8)), 0x34df9828, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32(a5)) & 0x3f800000, 1);
    if (v1 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    v3 = a7;
    sub_14544b920(((struct s_1402232b0_2 *)(&local_3e8)), 0x68ab84b5, v2, 1);
    if ((uint8_t)sub_144e29dd0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)))))) != 0) {
        v4 = 0x3f800000;
    } else {
        v4 = 0;
    }
    sub_14544b920(((struct s_1402232b0_2 *)(&local_3e8)), 0x428c026c, v4, 1);
    local_3e8 = *(uint128_t *)a3;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = a1->f0x80_64;
        if (v5 != 0 && v5 == *(uint64_u *)&g_14ab56e38) {
            *(uint8_t *)&local_6e[29] = *(uint8_t *)&local_6e[29] | 4;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xd429c612,   &v6);
            *(uint32_u *)&local_6e[18] = v6;
        }
    }
    sub_1407516f0(((void *)(a1->f0x80_64)), ((struct s_1400b2cf0_38 *)(&local_3e8)));
    *(uint64_u *)local_410 = 0;
    *(uint64_u *)&local_410[8] = 0xffffffff00000000;
    *(uint32_u *)&local_410[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_410)), *(uint64_u *)(a1->f0x68_64 + 4));
    v7 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_410));
    if (v7 == NULL) {
        sub_144de1380(local_6e);
        return;
    }
    v8 = (uint32_t)sub_1451fcdb0(v7);
    if (v8 != 0) {
        v9 = 0;
        v10 = v8 - 1;
        do {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = (uint32_t)sub_1451fcd90(v7, v11);
            if (v12 < a2) {
                v9 = v11 + 1;
            } else {
                if (v12 <= a2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_418)), v7, *(uint32_u *)&local_410[12], v11);
                    goto L_b15;
                }
                v10 = v11 - 1;
            }
        } while ((int32_t)v9 <= (int32_t)v10);
    }
    local_418 = 0xffffffffffffffff;
L_b15:
    sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(&local_3f0)));
    v13 = a2 != 0xfbe39de1 ? a2 : (local_3f0 - 1 < 0xfffffffd ? a2 : 0x74d4f959);
    if (__builtin_expect(!!(v13 == 0x69d3ee70), 0)) {
        sub_1451fcd00(v7, *(uint32_u *)&local_410[12], ((struct s_140196350_32 *)(&local_3f8)), 0x69d3ee70);
        v14 = local_3f8;
        local_428 = 1;
        v15 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 184));
    } else {
        v16 = (uint32_t)sub_1451fcdb0(v7);
        if (v16 != 0) {
            v17 = 0;
            v18 = v16 - 1;
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_1451fcd90(v7, v19);
                if (v20 < v13) {
                    v17 = v19 + 1;
                } else {
                    if (v20 <= v13) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_420)), v7, *(uint32_u *)&local_410[12], v19);
                        goto L_1407519a3;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
        }
        local_420 = 0xffffffffffffffff;
    L_1407519a3:
        v14 = local_420;
        local_428 = 1;
        v15 = NULL;
    }
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v14, v15, ((uint64_t)(&local_3e8)), local_428);
    sub_144de1380(local_6e);
    return;
}

void sub_140751a60(void *a1, struct s_140751a60_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_140751a60_32 *v3;
    uint32_t v4, v5, v7, v9;
    uint64_t v6;
    struct s_140751a60_33 *v8;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = a2->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_40 = local_4c;
        *(uint32_u *)local_4c = a3;
        *(ptr_u *)&local_40[8] = (void *)sub_14244d850;
        *(uint32_u *)&local_4c[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_4c[8] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v6 = ((uint64_t)(sub_1407e3090(v2, a2, 0xbef83f1b, local_40)));
        if (v6 == 0) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e2ff58));
            v9 = (uint32_t)((v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        *(uint32_u *)a1 = v7;
    }
    return;
}

void sub_140751b60(struct s_140751b60_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140751b60_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_1437e0ff0)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140751c20(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140751c20(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    uint8_t v3;
    uint16_t v4;
    struct s_140751c20_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf3f2 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae40));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140751cb0(struct s_140751cb0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140751cb0_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_14392dc10)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140751d70(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140751d70(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140751d70_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf409 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaee8));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140751e00(struct s_140751e00_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140751e00_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_14394c940)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140751ec0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140751ec0(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140751ec0_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf3f1 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae38));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140751f50(struct s_140751f50_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140751f50_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_14395cb00)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140752010(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140752010(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140752010_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf40d + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf08));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1407520a0(struct s_1407520a0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1407520a0_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143f6f0e0)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140752160(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140752160(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140752160_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf3ef + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae30));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1407521f0(struct s_1407521f0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1407521f0_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143f96270)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1407522b0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_1407522b0(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_1407522b0_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf3f6 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae60));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140752340(struct s_140752340_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140752340_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143fe6260)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_140752400(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140752400(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140752400_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf3ff + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aae98));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140752490(struct s_140752490_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140752490_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_143fe75c0)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140752550(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140752550(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140752550_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf40c + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf00));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1407525e0(struct s_1407525e0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1407525e0_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_14401ba90)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1407526a0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_1407526a0(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_1407526a0_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf414 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aafe8));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140752730(struct s_140752730_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140752730_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_144022f70)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1407527f0(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_1407527f0(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_1407527f0_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf406 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaed0));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

void sub_140752880(struct s_140752880_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140752880_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1), 0)) {
        sub_144e99140(((uint64_t)(sub_144024270)), a1, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140752940(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0), 0)) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(a1->f0x18_64 + 16)), local_1c, a3);
            }
        }
    }
    return;
}

int8_t sub_140752940(uint32_t a1, void *a2)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v8;
    int8_t v3;
    uint16_t v4;
    struct s_140752940_32 *v7;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(uint8_t *)(g_14abbf421 + v1);
    if (v3 != 255) {
        v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab048));
                v8 = (v6 + v4 * *(uint64_u *)(v5 + 8) - v7->f0x0_64) / v7->f0x8_32;
                *(uint32_u *)a2 = v8;
                return 1;
            }
        }
    }
    return 0;
}

struct class_14652b910 *class_14652b910::ctor_2(struct s_1400f4bb0_1 *a2, void *a3, uint8_t a4)
{
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor_2(a2, a3, a4);
    this->vt = ((struct class_14652b910_vtbl *)((void *)&g_14652b910));
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    ((struct class_14652b870 *)(this))->sub_140752a20(((struct s_140d72a80_0 *)(sub_140752a40(a2))));
    return this;
}
