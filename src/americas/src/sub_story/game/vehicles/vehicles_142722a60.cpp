#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/control/control_141975370.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/animation/animation_1449527d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144954840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144955220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d7150.h"
#include "americas/src/sub_story/game/network/network_145af5800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b24710.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cca8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebaf00.h"

void class_1462e7bc0::sub_142722a60(void *a2)
{
    uint32_t v1, v8, v15;
    uint16_t v2;
    struct s_142722a60_32 *v3, *v5;
    uint64_t v4, v6, v11, v12, v13;
    void *v7, *v10;
    int64_t v9;
    uint8_t v14;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = this->f0x38_16;
    if (v2 == 0) {
        this->sub_142723bd0(v1); return;
    }
    v3 = (struct s_142722a60_32 *)this->f0x30_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v1 ? v6 : ~v6 + v4;
        v5 = (struct s_142722a60_32 *)(v8 < v1 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != v1) {
        this->sub_142723bd0(v1); return;
    }
    v5->f0x4_8 = v5->f0x4_8 & 0xfe;
    if ((int32_t)this->f0x130_32 < 1) {
        return;
    }
    v9 = 0;
    v10 = ((char *)((void *)this)) + 72;
    for (;;) {
        if ((((uint32_t)1 << ((uint8_t)v9 & 0x1f)) & v5->f0x6_16 & 0x7fff) == 0) goto continue_b12;
        v11 = *(uint32_u *)a2;
        v12 = *(uint64_u *)(((char *)(v10)) - 8);
        v13 = *(uint64_u *)v10;
        v14 = v5->f0x4_8 & 1;
        v15 = (v4 & 0xffffffffffffff00) | v14;
        if (v12 == 0) {
            ((fn_t)v13)(v11, v15, v14);
            v4 = __clobbered_r8;
        } else {
            ((fn_t)v13)(v12, v11, v14);
            v4 = __clobbered_r8;
        }
    continue_b12:
        v9 = v9 + 1;
        if (v9 >= (int32_t)this->f0x130_32) {
            return;
        }
        v10 = ((char *)(v10)) + 16;
    }
}

int8_t sub_142722b50(void *a1)
{
    struct class_14669ff80 *v1;
    struct class_14633d7c0 *v2;
    struct s_142722b50_32 *v3;
    uint32_t v4, v5;
    void *v6;
    uint8_t local_38[9];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abce100 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
        if (*(uint8_t *)&g_14abce100 == 0) {
            v1 = (struct class_14669ff80 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v3, 1)(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v3, 2)(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abce128 = v1;
            *(ptr_u *)&g_14abce130 = v2;
            *(uint8_t *)&g_14abce100 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    }
    v6 = *(ptr_u *)&g_14abce128;
    VCALL(v6, 4)(v6);
    sub_145b24770(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 1;
    return sub_145b24710(a1, v6);
}

int8_t sub_142722c70(void *a1)
{
    struct class_1466975c0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct class_1466975c0 *v6;
    uint8_t local_38[9];

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcd8f8 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcd900)));
        if (*(uint8_t *)&g_14abcd8f8 == 0) {
            v1 = (struct class_1466975c0 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_1466975c0_vtbl *)((void *)&g_1466975c0));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_14abcd928));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_14abcd920 = v1;
            *(ptr_u *)&g_14abcd928 = v2;
            *(uint8_t *)&g_14abcd8f8 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
    }
    v6 = ((struct class_1466975c0 *)(*(ptr_u *)&g_14abcd920));
    v6->vt->vf4(v6);
    sub_145b246f0(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 1;
    return sub_145b24690(a1, v6);
}

int8_t sub_142722d90(void *a1)
{
    struct class_1465e2470 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct s_145af5850_0 *v6;
    uint8_t local_38[9];

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee3e0 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
        if (*(uint8_t *)&g_149fee3e0 == 0) {
            v1 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                ((struct class_1465e2470 *)(v1))->ctor();
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v1;
            *(ptr_u *)&g_149fee410 = v2;
            *(uint8_t *)&g_149fee3e0 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
    }
    v6 = ((struct class_1465e2470 *)(*(ptr_u *)&g_149fee408));
    sub_145af5800(v6);
    sub_145b24670(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 1;
    return sub_145b24610(a1, v6);
}

int8_t sub_142722ea0(void *a1)
{
    struct s_142722ea0_32 *v1;
    uint8_t local_30[9];

    v1 = (struct s_142722ea0_32 *)sub_141b0a420();
    sub_145ebaf00(((void *)(v1->f0x38_64)), v1->f0x42_16);
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_16 = 0;
    sub_145b245f0(((struct s_140107cf0_0 *)(local_30)));
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    return sub_145b24590(a1, ((struct class_1466a26d0 *)(v1)));
}

int8_t sub_142722f00(void *a1)
{
    struct class_1466976a0 *v1;
    uint8_t local_30[9];

    v1 = (struct class_1466976a0 *)sub_145ccaac0();
    v1->vt->vf4(v1);
    sub_145b24570(((struct s_140107cf0_0 *)(local_30)));
    *(uint8_t *)&local_30[8] = *(uint8_t *)&local_30[8] | 1;
    return sub_145b24510(a1, v1);
}

int8_t sub_142722f40(void *a1)
{
    struct class_1466a26a0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct class_1466a26a0 *v6;
    uint8_t local_38[9];

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee418 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149fee420)));
        if (*(uint8_t *)&g_149fee418 == 0) {
            v1 = (struct class_1466a26a0 *)sub_144f97130(32);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                *(v256_u *)v1 = v256(0, 0, 0, 0);
                v1->f0x8_8 = 1;
                v1->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee448));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149fee440 = v1;
            *(ptr_u *)&g_149fee448 = v2;
            *(uint8_t *)&g_149fee418 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
    }
    v6 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
    v6->vt->vf4(v6);
    sub_145b244f0(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 1;
    return sub_145b24490(a1, v6);
}

int8_t sub_142723060(void *a1)
{
    struct class_1465eacf0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct class_1465eacf0 *v6;
    uint8_t local_38[9];

    if (__builtin_expect(!!(*(uint8_t *)&g_149ab0718 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0720)));
        if (*(uint8_t *)&g_149ab0718 == 0) {
            v1 = (struct class_1465eacf0 *)sub_144f97130(24);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                v1->vt = ((struct class_1465eacf0_vtbl *)((void *)&g_1465eacf0));
                *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149ab0748));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149ab0740 = v1;
            *(ptr_u *)&g_149ab0748 = v2;
            *(uint8_t *)&g_149ab0718 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
    }
    v6 = ((struct class_1465eacf0 *)(*(ptr_u *)&g_149ab0740));
    sub_1456d8180(((void *)(v6->f0x8_64)), v6->f0x12_16);
    v6->f0x8_64 = 0;
    v6->f0x10_32 = 0;
    sub_145b24470(((struct s_140107cf0_0 *)(local_38)));
    *(uint8_t *)&local_38[8] = *(uint8_t *)&local_38[8] | 1;
    return sub_145b24410(a1, v6);
}

struct class_1465eacf0 *class_1465eacf0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1465eacf0_vtbl *)((void *)&g_1465eacf0));
    v1 = this->f0x12_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1456d8180(((void *)(this->f0x8_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_1427231e0(void)
{
    struct class_1465eacf0 *v1;
    struct class_14633d7c0 *v2;
    struct class_14633d7c0 *v3;
    uint32_t v4, v5;
    struct class_1465eacf0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_149ab0718 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0720)));
        if (*(uint8_t *)&g_149ab0718 == 0) {
            v1 = (struct class_1465eacf0 *)sub_144f97130(24);
            if (v1 == NULL) {
                v2 = NULL;
            } else {
                v1->vt = ((struct class_1465eacf0_vtbl *)((void *)&g_1465eacf0));
                *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
                v2 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v2 != NULL) {
                    v2->f0x8_64 = 0x100000001;
                    v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v2->f0x10_64 = (uint64_t)v1;
                }
            }
            v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149ab0748));
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
                if (v4 == 1) {
                    v3->vt->vf1(v3);
                    v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                    if (v5 == 1) {
                        v3->vt->vf2(v3);
                    }
                }
            }
            *(ptr_u *)&g_149ab0740 = v1;
            *(ptr_u *)&g_149ab0748 = v2;
            *(uint8_t *)&g_149ab0718 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
    }
    v6 = ((struct class_1465eacf0 *)(*(ptr_u *)&g_149ab0740));
    sub_1456d8180(((void *)(v6->f0x8_64)), v6->f0x12_16);
    v6->f0x8_64 = 0;
    v6->f0x10_32 = 0;
    return;
}

struct class_1466a26a0 *class_1466a26a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_142723340(void)
{
    struct class_1466a26a0 *v1;
    struct class_1466a26a0 *v2;
    struct class_14633d7c0 *v3;
    struct class_14633d7c0 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_149fee418 != 0), 1)) {
        v1 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
        return v1->vt->vf4(v1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fee420)));
    if (*(uint8_t *)&g_149fee418 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
        v1 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
        return v1->vt->vf4(v1);
    }
    v2 = (struct class_1466a26a0 *)sub_144f97130(32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x8_8 = 1;
        v2->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    v4 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee448));
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf1(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf2(v4);
            }
        }
    }
    *(ptr_u *)&g_149fee440 = v2;
    *(ptr_u *)&g_149fee448 = v3;
    *(uint8_t *)&g_149fee418 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
    v1 = ((struct class_1466a26a0 *)(*(ptr_u *)&g_149fee440));
    return v1->vt->vf4(v1);
}

struct class_1466976a0 *class_1466976a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_142723470(void)
{
    struct class_1466976a0 *v1;

    v1 = (struct class_1466976a0 *)sub_145ccaac0();
    return v1->vt->vf4(v1);
}

struct class_1466a26d0 *class_1466a26d0::deleting_dtor(uint64_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1466a26d0_vtbl *)((void *)&g_1466a26d0));
    v1 = this->f0x42_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145ebaf00(((void *)(this->f0x38_64)), v1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

int32_t sub_1427234e0(void)
{
    struct s_1427234e0_32 *v1;

    v1 = (struct s_1427234e0_32 *)sub_141b0a420();
    sub_145ebaf00(((void *)(v1->f0x38_64)), v1->f0x42_16);
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_16 = 0;
    return 0;
}

struct class_1466975c0 *class_1466975c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_142723550(void)
{
    struct class_1466975c0 *v1;
    struct class_1466975c0 *v2;
    struct class_14633d7c0 *v3;
    struct class_14633d7c0 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcd8f8 != 0), 1)) {
        v1 = ((struct class_1466975c0 *)(*(ptr_u *)&g_14abcd920));
        return v1->vt->vf4(v1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcd900)));
    if (*(uint8_t *)&g_14abcd8f8 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
        v1 = ((struct class_1466975c0 *)(*(ptr_u *)&g_14abcd920));
        return v1->vt->vf4(v1);
    }
    v2 = (struct class_1466975c0 *)sub_144f97130(32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x8_8 = 1;
        v2->vt = ((struct class_1466975c0_vtbl *)((void *)&g_1466975c0));
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    v4 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_14abcd928));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf1(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf2(v4);
            }
        }
    }
    *(ptr_u *)&g_14abcd920 = v2;
    *(ptr_u *)&g_14abcd928 = v3;
    *(uint8_t *)&g_14abcd8f8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
    v1 = ((struct class_1466975c0 *)(*(ptr_u *)&g_14abcd920));
    return v1->vt->vf4(v1);
}

struct class_1466d09d0 *class_1466d09d0::vf0(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466d09d0_vtbl *)((void *)&g_1466d09d0));
    sub_1427238c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_141975370(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_1427236c0(void)
{
    void *v1;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_1427236c0_32 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 != 0), 1)) {
        v1 = *(ptr_u *)&g_14abcdca8;
        return VCALL(v1, 4)(v1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
    if (*(uint8_t *)&g_14abcdc80 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        v1 = *(ptr_u *)&g_14abcdca8;
        return VCALL(v1, 4)(v1);
    }
    v2 = (struct class_1466d09d0 *)sub_144f97130(80);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        ((struct class_1466d09d0 *)(v2))->ctor();
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    } else {
        v3 = NULL;
    }
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(ptr_u *)&g_14abcdca8 = v2;
    *(ptr_u *)&g_14abcdcb0 = v3;
    *(uint8_t *)&g_14abcdc80 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    v1 = *(ptr_u *)&g_14abcdca8;
    return VCALL(v1, 4)(v1);
}

void class_1466d09d0::vf4()
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        this->f0x14_32 = 0;
        sub_1427238c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 * 784;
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
        v4 = v4 + 784;
    } while (v3 != v4);
    this->f0x14_32 = 0;
    sub_1427238c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32))); return;
}

struct class_14659e650 *class_1466d09d0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dca278));
}

void sub_1427238c0(struct s_1427238c0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + (v5 << 5);
            v8 = ((char *)(v7)) + 24;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 16;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 20) = 0;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 528;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14669ff80 *class_14669ff80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 8;
        for (;;) {
            sub_1449527d0(((struct s_141cc2c30_35 *)(v2 + v4)));
            if (v4 - v3 != -24) {
                v4 = v4 + 32;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_142723ae0(void)
{
    void *v1;
    struct class_14669ff80 *v2;
    struct class_14633d7c0 *v3;
    struct s_142723ae0_32 *v4;
    uint32_t v5, v6;

    if (__builtin_expect(!!(*(uint8_t *)&g_14abce100 != 0), 1)) {
        v1 = *(ptr_u *)&g_14abce128;
        return VCALL(v1, 4)(v1);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
    if (*(uint8_t *)&g_14abce100 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
        v1 = *(ptr_u *)&g_14abce128;
        return VCALL(v1, 4)(v1);
    }
    v2 = (struct class_14669ff80 *)sub_144f97130(32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v2->f0x8_8 = 1;
        v2->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
        v3 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v3 != NULL) {
            v3->f0x8_64 = 0x100000001;
            v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v3->f0x10_64 = (uint64_t)v2;
        }
    }
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    *(ptr_u *)&g_14abce128 = v2;
    *(ptr_u *)&g_14abce130 = v3;
    *(uint8_t *)&g_14abce100 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
    v1 = *(ptr_u *)&g_14abce128;
    return VCALL(v1, 4)(v1);
}

void class_1462e7bc0::sub_142723bd0(uint64_t a2)
{
    uint16_t v1, v46;
    struct s_142723bd0_32 *v2, *v4, *v9, *v47;
    uint64_t v3, v5, v8, v10;
    void *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45;
    uint32_t v7;

    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = this->f0x38_16;
    v2 = (struct s_142723bd0_32 *)this->f0x30_64;
    if (v1 != 0) {
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + (v5 << 3);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= (uint32_t)a2 ? v5 : ~v5 + v3;
            v4 = (struct s_142723bd0_32 *)(v7 < (uint32_t)a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == (uint32_t)a2) {
            return;
        }
    }
    this->f0x28_8 = 0;
    if (v1 != this->f0x3a_16) {
        v8 = v1;
        v9 = v2;
    } else {
        v10 = (uint64_t)v1 << 3;
        v9 = (struct s_142723bd0_32 *)sub_144d9c140(4, v10 + 128);
        memcpy(v9, v2, v10);
        if (v9 != NULL) {
            v11 = ((char *)((void *)v9)) + v10;
            v12 = ((char *)(v11)) + 4;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
            v13 = ((char *)(v11)) + 6;
            *(uint16_u *)v13 = *(uint16_u *)v13 & 0x8000;
        }
        v14 = ((char *)((void *)v9)) + v10;
        v15 = ((char *)(v14)) + 12;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
        v16 = ((char *)(v14)) + 14;
        *(uint16_u *)v16 = *(uint16_u *)v16 & 0x8000;
        v17 = ((char *)(v14)) + 20;
        *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
        v18 = ((char *)(v14)) + 22;
        *(uint16_u *)v18 = *(uint16_u *)v18 & 0x8000;
        v19 = ((char *)(v14)) + 28;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 1;
        v20 = ((char *)(v14)) + 30;
        *(uint16_u *)v20 = *(uint16_u *)v20 & 0x8000;
        v21 = ((char *)(v14)) + 36;
        *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
        v22 = ((char *)(v14)) + 38;
        *(uint16_u *)v22 = *(uint16_u *)v22 & 0x8000;
        v23 = ((char *)(v14)) + 44;
        *(uint8_t *)v23 = *(uint8_t *)v23 | 1;
        v24 = ((char *)(v14)) + 46;
        *(uint16_u *)v24 = *(uint16_u *)v24 & 0x8000;
        v25 = ((char *)(v14)) + 52;
        *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
        v26 = ((char *)(v14)) + 54;
        *(uint16_u *)v26 = *(uint16_u *)v26 & 0x8000;
        v27 = ((char *)(v14)) + 60;
        *(uint8_t *)v27 = *(uint8_t *)v27 | 1;
        v28 = ((char *)(v14)) + 62;
        *(uint16_u *)v28 = *(uint16_u *)v28 & 0x8000;
        v29 = ((char *)(v14)) + 68;
        *(uint8_t *)v29 = *(uint8_t *)v29 | 1;
        v30 = ((char *)(v14)) + 70;
        *(uint16_u *)v30 = *(uint16_u *)v30 & 0x8000;
        v31 = ((char *)(v14)) + 76;
        *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
        v32 = ((char *)(v14)) + 78;
        *(uint16_u *)v32 = *(uint16_u *)v32 & 0x8000;
        v33 = ((char *)(v14)) + 84;
        *(uint8_t *)v33 = *(uint8_t *)v33 | 1;
        v34 = ((char *)(v14)) + 86;
        *(uint16_u *)v34 = *(uint16_u *)v34 & 0x8000;
        v35 = ((char *)(v14)) + 92;
        *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
        v36 = ((char *)(v14)) + 94;
        *(uint16_u *)v36 = *(uint16_u *)v36 & 0x8000;
        v37 = ((char *)(v14)) + 100;
        *(uint8_t *)v37 = *(uint8_t *)v37 | 1;
        v38 = ((char *)(v14)) + 102;
        *(uint16_u *)v38 = *(uint16_u *)v38 & 0x8000;
        v39 = ((char *)(v14)) + 108;
        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
        v40 = ((char *)(v14)) + 110;
        *(uint16_u *)v40 = *(uint16_u *)v40 & 0x8000;
        v41 = ((char *)(v14)) + 116;
        *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
        v42 = ((char *)(v14)) + 118;
        *(uint16_u *)v42 = *(uint16_u *)v42 & 0x8000;
        v43 = ((char *)(v14)) + 124;
        *(uint8_t *)v43 = *(uint8_t *)v43 | 1;
        v44 = ((char *)(v14)) + 126;
        *(uint16_u *)v44 = *(uint16_u *)v44 & 0x8000;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v1 + 16;
        this->f0x30_64 = (uint64_t)v9;
        v8 = this->f0x38_16;
        a2 = (uint32_t)a2;
    }
    this->f0x38_16 = v8 + 1;
    v45 = ((char *)((void *)v9)) + ((uint64_t)(uint16_t)v8 << 3);
    *(uint32_u *)v45 = a2;
    *(uint32_u *)(((char *)(v45)) + 4) = 254;
    if (this->f0x28_8 == 0) {
        v46 = this->f0x38_16;
        if (v46 != 0) {
            v47 = (struct s_142723bd0_32 *)this->f0x30_64;
            sub_141d4f830(v47, ((struct s_141402fa0_32 *)(((char *)((void *)v47)) + ((uint64_t)v46 << 3))), v46);
        }
        this->f0x28_8 = 1;
    }
    return;
}
