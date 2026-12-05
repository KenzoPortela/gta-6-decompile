#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c18480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400091b0.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14013e540.h"
#include "unsorted/140151c40.h"
#include "unsorted/140298e70.h"
#include "unsorted/140327e00.h"
#include "unsorted/140327f80.h"
#include "unsorted/140487870.h"
#include "unsorted/140692440.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140b803f0.h"
#include "unsorted/140c51560.h"
#include "unsorted/142115930.h"
#include "unsorted/1447ac370.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e96700.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/144ffe2e0.h"
#include "unsorted/1451621a0.h"
#include "unsorted/1451a3410.h"
#include "unsorted/1451e6a10.h"
#include "unsorted/14546e170.h"
#include "unsorted/14556e230.h"

void class_14633bff0::vf4(struct s_1406947a0_33 *a2)
{
    sub_140c18490(a2, this); return;
}

void sub_140c18490(struct s_144ffe2e0_0 *a1, struct class_14633bff0 *a2)
{
    struct class_14633ba20 *v1;

    v1 = (struct class_14633ba20 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b00)));
    if (v1 == NULL) {
        v1 = (struct class_14633ba20 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 160, 16);
    }
    ((struct class_14633ba20 *)(v1))->ctor(a1, a2);
    sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg); return;
}

struct class_14633ba20 *class_14633ba20::ctor(void *a2, struct class_14633bff0 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633ba20_vtbl *)((void *)&g_14633ba20));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    sub_140c18570(this, 0, a3->f0x10_8, (__clobbered_r9 & 0xffffffffffffff00) | a3->f0x11_8, a3->f0x12_8, a3->f0x13_8);
    return this;
}

void sub_140c18570(struct class_14633ba20 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r13;
    uint64_t rbx;
    uint32_t v1, v2, v12, v13, v14, v16, v19, v20, v23, v26;
    uint8_t v3, v10, v28, v31, v34, v36, v39;
    struct s_140c18570_32 *v4;
    uint64_t v5, v18, v21, v22;
    struct s_140993af0_1 *v6;
    struct s_140993af0_1 *v7;
    struct s_140c18570_33 *v8, *v9, *v25, *v27, *v30, *v33, *v35, *v38;
    struct s_140c18570_34 *v11;
    void *v15, *v17, *v24;
    struct class_14633d240 *v29;
    struct class_14667ab40 *v32;
    struct class_14667abc0 *v37;
    struct class_1465e3dc0 *v40;
    uint8_t local_41;

    v1 = (r13 & 0xffffffffffffff00) | a6;
    v2 = (rbx & 0xffffffffffffff00) | a5;
    v3 = a4;
    if (a2 == 0) {
        a1->f0x12_8 = a1->f0x12_8 | 9;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1->f0x8_64));
        v5 = sub_14556e230(v4);
        v6 = (struct s_140993af0_1 *)VCALL(v4, 36)(v4);
        if (v6 == NULL) {
            v7 = (struct s_140993af0_1 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4ea68)));
            if (v7 == NULL) {
                v7 = (struct s_140993af0_1 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 216, 16);
                if (v7 != NULL) {
                    sub_1447ae190(((struct s_1447ae190_0 *)(v7)));
                }
            } else {
                sub_1447ae190(((struct s_1447ae190_0 *)(v7)));
            }
            sub_140993af0(((char *)((void *)a1)) + 24, v7);
            v8 = (struct s_140c18570_33 *)a1->f0x18_64;
            sub_140327e00(v8, ((struct class_146699e40 *)(VCALL(v4, 20)(v4))), v5);
            VCALL(v4, 37)(v4, a1->f0x18_64);
        } else {
            local_41 = a4;
            sub_140993af0(((char *)((void *)a1)) + 24, v6);
            v9 = (struct s_140c18570_33 *)a1->f0x18_64;
            v9->f0xb0_64 = v5;
            v10 = v4->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)v4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            sub_140004b40(((struct s_140004b40_0 *)(&g_147bdd5c8)));
            v14 = *(uint32_u *)&g_14abbef44;
            v9->f0xce_8 = v9->f0xce_8 & 0xf3;
            v9->f0x4_32 = v14;
            v1 = v1;
            v2 = v2;
            v15 = *(ptr_u *)&g_147bdd5c0;
            v16 = *(uint32_u *)&g_147bdd5bc;
            if (v16 == 0) {
                v3 = v13;
                v17 = v15;
            } else {
                v18 = (uint64_t)v16 << 2;
                v19 = (v13 << 5) & 0xffc00000;
                v20 = v12 | (((uint32_t)v10 & 0x1f) << 17) | v19;
                v3 = a4;
                v21 = 0;
                for (;;) {
                    v17 = ((char *)(v15)) + v21;
                    if (*(uint32_u *)v17 == v20) break;
                    v21 = v21 + 4;
                    if (v18 == v21) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdd5c8)));
                        goto L_b18;
                    }
                }
                if (v18 - 4 != v21) {
                    v22 = v21 + 4;
                    do {
                        v23 = *(uint32_u *)(((char *)(v15)) + v22);
                        if (v23 != v20) {
                            *(uint32_u *)v17 = v23;
                            v17 = ((char *)(v17)) + 4;
                        }
                        v22 = v22 + 4;
                    } while (v18 != v22);
                }
            }
            v3 = a4;
            v24 = ((char *)(v15)) + ((uint64_t)v16 << 2);
            if (v17 == v24) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdd5c8)));
            } else {
                memmove(v17, v24, (*(uint32_u *)&g_147bdd5bc - (uint64_t)v16) << 2);
                *(uint32_u *)&g_147bdd5bc = *(uint32_u *)&g_147bdd5bc - (uint32_t)(((uint64_t)v24 - (uint64_t)v17) >> 2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdd5c8)));
            }
        }
    L_b18:
        v25 = (struct s_140c18570_33 *)a1->f0x18_64;
        v26 = *(uint32_u *)&g_14abbef44;
        v25->f0xce_8 = v25->f0xce_8 | 1;
        v25->f0x4_32 = v26;
        v27 = (struct s_140c18570_33 *)a1->f0x18_64;
        v28 = *(uint8_t *)(((char *)((void *)v27)) + *(uint8_t *)&g_149fe5f68 + 192);
        if (v28 == 255 || *(uint64_u *)(((char *)((void *)v27)) + ((uint64_t)v28 << 3) + 16) == 0) {
            v29 = (struct class_14633d240 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fe5f50)));
            if (v29 == NULL) {
                v29 = (struct class_14633d240 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 696, 16);
            }
            ((struct class_14667a9f0 *)((struct class_14667a9f0 *)v29))->ctor(13, ((void *)(a1->f0x18_64)));
            v29->vt = ((struct class_14633d240_vtbl *)((void *)&g_14633d240));
            v29->f0x28_64 = 127;
            v29->f0x20_64 = 0xffffffff00000000;
            v29->f0x30_32 = 0;
            v29->f0x3c_64 = 0x1000003e8;
            v29->f0x44_32 = 0;
            v29->f0x2b0_64 = 0;
            sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), ((struct class_14667aad0 *)(v29)));
        }
    }
    v30 = (struct s_140c18570_33 *)a1->f0x18_64;
    if (a3 == 0) {
        sub_14546e170(((struct s_140327f80_32 *)(v30)), 1);
    } else {
        v31 = *(uint8_t *)(((char *)((void *)v30)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v31 == 255 || *(uint64_u *)(((char *)((void *)v30)) + ((uint64_t)v31 << 3) + 16) == 0) {
            v32 = (struct class_14667ab40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4eb20)));
            if (v32 == NULL) {
                v32 = (struct class_14667ab40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 312, 16);
            }
            ((struct class_14667ab40 *)(v32))->ctor(((void *)(a1->f0x18_64)));
            sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), ((struct class_14667aad0 *)(v32)));
        }
    }
    v33 = (struct s_140c18570_33 *)a1->f0x18_64;
    if (v3 == 0) {
        sub_14546e170(((struct s_140327f80_32 *)(v33)), 2);
    } else {
        v34 = *(uint8_t *)(((char *)((void *)v33)) + *(uint8_t *)&g_149fee6b8 + 192);
        if (v34 == 255 || *(uint64_u *)(((char *)((void *)v33)) + ((uint64_t)v34 << 3) + 16) == 0) {
            sub_140c51560(a1);
        }
    }
    v35 = (struct s_140c18570_33 *)a1->f0x18_64;
    if ((uint8_t)v2 == 0) {
        sub_14546e170(((struct s_140327f80_32 *)(v35)), 3);
    } else {
        v36 = *(uint8_t *)(((char *)((void *)v35)) + *(uint8_t *)&g_14a95df40 + 192);
        if (v36 == 255 || *(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 16) == 0) {
            v37 = (struct class_14667abc0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149e4ebe8)));
            if (v37 == NULL) {
                v37 = (struct class_14667abc0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 240, 16);
            }
            ((struct class_14667abc0 *)(v37))->ctor(((struct s_140487870_1 *)(a1->f0x18_64)));
            sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), ((struct class_14667aad0 *)(v37)));
        }
    }
    v38 = (struct s_140c18570_33 *)a1->f0x18_64;
    if ((uint8_t)v1 == 0) {
        sub_14546e170(((struct s_140327f80_32 *)(v38)), 4); return;
    }
    v39 = *(uint8_t *)(((char *)((void *)v38)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v39 != 255 && *(uint64_u *)(((char *)((void *)v38)) + ((uint64_t)v39 << 3) + 16) != 0) {
        return;
    }
    v40 = (struct class_1465e3dc0 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef00)));
    if (v40 == NULL) {
        v40 = (struct class_1465e3dc0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 120, 16);
    }
    ((struct class_1465e3dc0 *)(v40))->ctor(a1->f0x18_64);
    sub_1451e6a10(((struct s_140052c00_32 *)(a1->f0x18_64)), ((struct class_14667aad0 *)(v40))); return;
}
