#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441cd730.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_1407a5e70.h"
#include "americas/src/sub_story/game/control/control_1407f2f60.h"
#include "americas/src/sub_story/game/script/script_1408906f0.h"
#include "americas/src/sub_story/game/control/control_140c1e750.h"
#include "americas/src/sub_story/game/network/network_140c1e790.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/frontend/frontend_14324e360.h"
#include "americas/src/sub_story/game/network/network_1441cd560.h"
#include "americas/src/sub_story/game/network/network_1441cd570.h"
#include "americas/src/sub_story/game/network/network_1441cd690.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint128_t class_1465b51e0::vf2()
{
    this->sub_1441cd760();
    return sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t sub_1441cd750(void)
{
    return (uint64_t)"NAME_NOT_AVAILABLE";
}

void class_1465b51e0::sub_1441cd760()
{
    this->sub_1441cd780();
    this->sub_1441cd7f0(); return;
}

void class_1465b51e0::sub_1441cd780()
{
    void *v1;
    struct s_1441cd780_32 *v2;
    struct s_1441cd780_33 *v3;

    v1 = ((char *)((void *)this)) + 24;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    v2 = (struct s_1441cd780_32 *)this->f0x8_64;
    if (v2 == NULL) {
        sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
    }
    do {
        v3 = (struct s_1441cd780_33 *)v2->f0x8_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1020, 0xd7c4358e);
        } else if (v3->f0x40_32 == 1) {
            sub_1441cd850(v3);
        }
        v2 = (struct s_1441cd780_32 *)v2->f0x10_64;
    } while (v2 != NULL);
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void class_1465b51e0::sub_1441cd7f0()
{
    void *v1, *v3;
    struct s_1441cd7f0_32 *v2;

    v1 = ((char *)((void *)this)) + 24;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    v2 = (struct s_1441cd7f0_32 *)this->f0x8_64;
    for (;;) {
        if (v2 == NULL) break;
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            v2->f0x8_64 = 0;
        }
        v2 = (struct s_1441cd7f0_32 *)v2->f0x10_64;
    }
    sub_1432466a0(((struct s_1432466a0_0 *)(((char *)((void *)this)) + 8)));
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void sub_1441cd850(struct s_1441cd850_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x40_32 == 1), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4750)), 5, 153, 0xd413d108);
        if (a1->f0x20_32 == 4) {
            sub_1441d4360(((char *)((void *)a1)) + 64); return;
        }
    }
    return;
}

uint128_t class_1465b51e0::dtor()
{
    this->vt = ((struct class_1465b51e0_vtbl *)((void *)&g_1465b51e0));
    this->vf2();
    return sub_1441cd560(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 24)));
}

void sub_1441cd8d0(struct class_1463dc080 *a1, void *a2)
{
    void *v1;
    struct s_1441cd8d0_32 *v2, *v4;
    struct s_1441cd8d0_33 *v3, *v5;

    v1 = ((char *)((void *)a1)) + 24;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    v2 = (struct s_1441cd8d0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
    }
    do {
        v3 = (struct s_1441cd8d0_33 *)v2->f0x8_64;
        v4 = (struct s_1441cd8d0_32 *)v2->f0x10_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1096, 0xd7c4358e);
        } else {
            if (v3 != a2) goto continue_b7;
            sub_1441cd850(((struct s_1405344a0_35 *)(v3)));
            v5 = (struct s_1441cd8d0_33 *)v2->f0x8_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1102, 0x207e1e66);
            } else {
                VCALL(v5, 0)(v5, 1);
            }
            v2->f0x8_64 = 0;
            sub_1432467e0(((struct s_1432466a0_0 *)(((char *)((void *)a1)) + 8)), v2);
            VCALL(v2, 0)(v2, 1);
        }
    continue_b7:
        v2 = v4;
    } while (v2 != NULL);
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

struct class_1465b5208 *class_1465b5208::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465b5208::dtor()
{
    this->vt = ((struct class_1465b5208_vtbl *)((void *)&g_1465b5208));
    sub_1441cda10(((struct s_14000c2f0_35 *)(this)));
    sub_1441cd560(((struct s_1408906f0_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_1441cda10(struct s_1441cda50_0 *a1)
{
    sub_1441cda30(a1);
    sub_1408906f0(((struct s_1408906f0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_1441cda30(struct s_1441cda50_0 *a1)
{
    sub_1441cda50(a1);
    sub_1441cda90(((struct class_1463dc7f0 *)(a1))); return;
}

void sub_1441cda50(struct s_1441cda50_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 8;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    if (a1->f0x20_32 == 1) {
        sub_1441d4360(((char *)((void *)a1)) + 32);
    }
    a1->f0x24_32 = 0;
    a1->f0x20_32 = 0;
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void sub_1441cda90(struct s_1441cda90_0 *a1)
{
    void *v1, *v3;
    struct s_1441cda90_32 *v2;

    v1 = ((char *)((void *)a1)) + 8;
    sub_1441cd570(((struct s_1408906f0_0 *)(v1)));
    v2 = (struct s_1441cda90_32 *)a1->f0x28_64;
    for (;;) {
        if (v2 == NULL) break;
        v3 = (void *)v2->f0x8_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            v2->f0x8_64 = 0;
        }
        v2 = (struct s_1441cda90_32 *)v2->f0x10_64;
    }
    sub_1432466a0(((struct s_1432466a0_0 *)(((char *)((void *)a1)) + 40)));
    sub_1441cd690(((struct s_1408906f0_0 *)(v1))); return;
}

void sub_1441cdaf0(struct class_1465b5210 *a1, uint32_t a2, uint8_t a3, struct s_1441cdaf0_3 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v9, v12, v13;
    uint16_t v3, v4, v5;
    void *v10, *v11;

    v1 = *(uint64_u *)&g_149a36c00;
    if (a3 == 0) {
        v2 = ((uint64_t)(sub_140c1e750(((void *)(v1)), a2)));
    } else {
        v2 = ((uint64_t)(sub_140c1e790(((void *)(v1)), a2)));
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4768)), 1, 44, 0xc5e7cc2b); return;
    }
    a1->f0x10_32 = a2;
    a1->f0x20_16 = 0;
    if ((void *)&a1->f0x18_64 == a4) {
        return;
    }
    v3 = a4->f0x8_16;
    if (__builtin_expect(!!(v3 == 0 || a1->f0x22_16 == 0), 0)) {
        v4 = 0;
        v5 = v3;
    } else {
        v6 = a1->f0x18_64;
        if (v6 == 0) {
            v4 = 0;
            v5 = v3;
        } else {
            sub_144d9c130(v6);
            v4 = a1->f0x20_16;
            v5 = a4->f0x8_16;
        }
    }
    if (v4 != v5) {
        a1->f0x20_16 = v5;
        a1->f0x22_16 = v5;
        if (v5 == 0) {
            a1->f0x18_64 = 0;
            return;
        }
        v7 = (uint32_t)v5 << 3;
        v8 = sub_144d9c140(4, v7);
        v9 = 0;
        do {
            v10 = (void *)(v8 + v9);
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 8;
        } while (v7 != v9);
        a1->f0x18_64 = v8;
        v5 = a1->f0x20_16;
    } else {
        v8 = a1->f0x18_64;
    }
    if (v5 != 0) {
        v11 = (void *)a4->f0x0_64;
        v12 = (uint32_t)v5 << 3;
        v13 = 0;
        do {
            *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v11)) + v13);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    return;
}

void sub_1441cdc10(struct class_1463dc7f0 *a1, uint32_t a2)
{
    struct s_1441cdc10_32 *v1, *v3;
    struct s_1441cdc10_33 *v2, *v7;
    uint64_t v4, v11, v12, v13, v16, v20, v21, v22, v25, v26, v28;
    int32_t v5, v14, v18;
    void *v6, *v19, *v27;
    bool v8;
    struct s_1457d1ec0_0 *v9, *v23;
    int64_t v10, v24;
    struct s_1441cdc10_34 *v15;
    uint16_t v17;
    uint32_t local_9c;
    uint8_t local_98[40];
    uint8_t local_70[48];

    if (__builtin_expect(!!(a1->f0x20_8 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 5, 1452, 0x2c230717); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14042e020(a2) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 4, 1458, 0xe21a6562);
        v1 = (struct s_1441cdc10_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            return;
        }
        do {
            v2 = (struct s_1441cdc10_33 *)v1->f0x8_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 1, 1463, 0xb6a7a93e);
            } else if (v2->f0x40_8 == 1) {
                v2->f0x40_8 = 0;
            }
            v1 = (struct s_1441cdc10_32 *)v1->f0x10_64;
        } while (v1 != NULL);
    } else {
        v3 = (struct s_1441cdc10_32 *)a1->f0x28_64;
        if (v3 == NULL) {
            return;
        }
        local_9c = a2;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            v7 = (struct s_1441cdc10_33 *)v3->f0x8_64;
            v8 = v7 == NULL;
            if (__builtin_expect(!!(v8), 0)) {
                v9 = (struct s_1457d1ec0_0 *)&g_146cb4738;
                v10 = 1;
                v11 = 1478;
                v12 = 0xb6a7a93e;
                sub_1457d1ec0(v9, v10, v11, v12);
            } else if (v7->f0x40_8 == 1) {
                v7->f0x40_8 = 0;
                v13 = *(uint64_u *)&g_149a36c00;
                v14 = v7->f0x10_32;
                if (v7->f0x38_8 != 1) {
                    v15 = (struct s_1441cdc10_34 *)sub_140c1e750(((void *)(v13)), v14);
                } else {
                    v15 = (struct s_1441cdc10_34 *)sub_140c1e790(((void *)(v13)), v14);
                }
                if (__builtin_expect(!!(v15 == NULL), 1)) {
                    v16 = v5;
                    goto continue_b27;
                }
                v17 = v15->f0x18_16;
                if (v17 == 0) {
                    v18 = 0;
                } else {
                    v19 = (void *)v15->f0x10_64;
                    v20 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
                    v21 = 0;
                    v18 = v17;
                    do {
                        v22 = v21 + 40;
                        v18 = v18 - (*(uint32_u *)(((char *)(v19)) + v21 + 32) == 5);
                        v21 = v22;
                    } while (v20 != v21);
                }
                if (__builtin_expect(!!((uint32_t)sub_1404e8550(v7->f0x30_16) != v18), 0)) {
                    v23 = (struct s_1457d1ec0_0 *)&g_146cb4738;
                    v24 = 5;
                    v25 = 1515;
                    v26 = 0xe6f0b85;
                    sub_1457d1ec0(v23, v24, v25, v26);
                }
            }
            if ((uint32_t)sub_1404e8550(v7->f0x30_16) == 0) {
                v16 = v5;
            } else {
                if ((uint32_t)v4 != v5) {
                    v27 = v6;
                    v16 = v5;
                } else {
                    v16 = (v5 < 2 ? 1 : v5 >> 1) + v5;
                    v27 = (void *)sub_144d9c140(8, v16 << 3);
                    if (v5 != 0) {
                        memcpy(v27, v6, (uint64_t)v5 << 3);
                    }
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                }
                v28 = (uint32_t)(v4 + 1);
                if (v27 == NULL) {
                    v4 = v28;
                    v6 = NULL;
                } else {
                    *(uint64_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v4 << 3)) = v8 ? (uint64_t)v7 : (uint64_t)&v7->f0x10_32;
                    v4 = v28;
                    v6 = v27;
                }
            }
        continue_b27:
            v3 = (struct s_1441cdc10_32 *)v3->f0x10_64;
            v5 = v16;
        } while (v3 != NULL);
        if ((uint32_t)v4 != 0) {
            *(uint32_u *)local_70 = 0;
            *(v256_u *)&local_70[8] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_70[40] = 0;
            sub_144e72fd0(((struct s_14242bfd0_0 *)(local_98)));
            if (__builtin_expect(!!((uint8_t)sub_143dd3170(local_9c, 0x1c010001, v6, (uint32_t)v4, ((uint64_t)(local_98)), ((uint64_t)(local_70)), ((uint64_t)(((char *)((void *)a1)) + 32))) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4738)), 4, 1566, 0xe21ce205);
            }
        }
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    return;
}

int32_t sub_1441cdf00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = ((char *)(a2)) + 12;
    }
    return v1;
}

int32_t sub_1441cdf30(struct s_1441cdf30_0 *a1, uint32_t a2, uint32_t a3, struct s_1441cdf30_3 *a4)
{
    void *v1, *v9;
    uint32_t v2, v7, v8, v16;
    struct s_1441cdf30_32 *v3;
    uint64_t v4, v5, v6, v10, v13, v14, v15, v17;
    struct s_1457d1ec0_0 *v11;
    int64_t v12;
    uint128_t v18;
    uint8_t local_48[24];

    if (a1->f0x18_64 == 0) {
        return 0;
    }
    if (a1->f0x48_32 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_1441cdf30_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)a2 << 3))));
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = (uint32_t)v4;
        if ((uint32_t)sub_1441ce090(v5, ((void *)(a1->f0x18_64)), (uint32_t)v4) == a3) break;
        v7 = a1->f0x14_32;
        v8 = (uint32_t)v4 + 1;
        if (v8 >= v7) {
            return 0;
        }
        v4 = v8;
        v5 = v7;
    }
    v9 = (void *)a1->f0x18_64;
    v10 = sub_1441cdf00(a1->f0x14_32, v9, a3);
    if (__builtin_expect(!!((uint32_t)v10 >= v3->f0x44_32), 0)) {
        v11 = (struct s_1457d1ec0_0 *)&g_146cb4750;
        v12 = 1;
        v13 = 229;
        v14 = 0x2678c4fe;
    } else {
        if (__builtin_expect(!!((uint32_t)v4 < v3->f0x40_32), 1)) {
            v15 = v3->f0x38_64 + v6 * 24;
            *(uint64_u *)&local_48[16] = *(uint64_u *)(v15 + 16);
            *(uint128_t *)local_48 = *(uint128_u *)v15;
            v16 = *(uint32_u *)(((char *)(v9)) + v6 * 12 + 4);
            if (v16 > 4) {
                return 0;
            }
            switch ((uint64_t)v16) {
            case 0: case 1: case 3:
                v17 = sub_143dd0110(((struct s_143dd00e0_0 *)(local_48)));
                a4->f0x0_16 = 1;
                a4->f0x8_64 = v17;
                break;
            case 2:
                ((void (*)(FD_ANYARGS))sub_143dd0140)(local_48,   &v18);
                a4->f0x0_16 = 2;
                a4->f0x8_64 = v18;
                break;
            case 4:
                a4->f0x0_16 = 4;
                *(uint128_u *)&a4->f0x8_64 = *(uint128_u *)&local_48[8];
                break;
            default:
                __unreachable();
            }
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v11 = (struct s_1457d1ec0_0 *)&g_146cb4750;
        v12 = 1;
        v13 = 229;
        v14 = 0x6f21d230;
    }
    sub_1457d1ec0(v11, v12, v13, v14);
    return 0;
}

int32_t sub_1441ce090(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4750;
        v2 = 1;
        v3 = 424;
        v4 = 0xfc699952;
    } else {
        if (a1 > a3) {
            return *(uint32_u *)(((char *)(a2)) + (uint64_t)a3 * 12);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4750;
        v2 = 1;
        v3 = 424;
        v4 = 0x87110c6;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_1441ce0f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 <= a3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4750)), 1, 267, 0xc9c04838);
        v1 = 0;
    } else {
        v1 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)a3 << 3));
    }
    return v1;
}
