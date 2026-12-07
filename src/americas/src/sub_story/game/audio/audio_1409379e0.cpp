#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140093240.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_140137c80.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_1404de1f0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e360.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_1409379e0(struct s_1409379f0_0 *a1, struct s_1409379f0_1 *a2)
{
    return ((uint64_t)(sub_1409379f0(a1, a2)));
}

struct class_146677670 *sub_1409379f0(struct s_1409379f0_0 *a1, struct s_1409379f0_1 *a2)
{
    struct s_1409379f0_32 *v1;
    struct s_1409379f0_33 *v2;
    struct class_146677670 *v3;
    uint8_t v4, v6, v9;
    void *v5, *v14;
    struct s_1409379f0_34 *v7;
    uint64_t v8, v10, v11;
    struct s_1404c3150_0 *v12;
    uint32_t v13;
    uint8_t local_4c[9];

    v1 = (struct s_1409379f0_32 *)sub_140937c60(a1->f0x8_32);
    v2 = (struct s_1409379f0_33 *)a2->f0x0_64;
    v3 = (struct class_146677670 *)sub_1403d28c0(((struct s_140062d40_0 *)(v2->f0xa0_64)));
    if (v3 != NULL) {
        ((struct class_14668b620 *)((struct class_14668b620 *)v3))->ctor_2(v2);
        v3->vt = ((struct class_146677670_vtbl *)((void *)&g_146677670));
    }
    sub_144ff2000(((struct class_146676580 *)(v3)), ((void *)(a2->f0x8_64)));
    sub_140937b90(v3, a2->f0x20_64, a2->f0x8_64);
    v4 = 1;
    v5 = *(ptr_u *)(a2->f0x0_64 + 152);
    v6 = *(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192);
    if (v6 != 255) {
        v7 = ((struct s_1409379f0_34 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)v6 << 3) + 16)));
        if (v7 != NULL) {
            v8 = sub_140937c20(((struct s_140937c20_0 *)(v7->f0x20_64)));
            v9 = v7->f0x90_8;
            v10 = sub_144f62bf0(((void *)(v7->f0x30_64)));
            *(uint32_u *)local_4c = v8;
            *(uint32_u *)&local_4c[4] = v10;
            *(uint8_t *)&local_4c[8] = v9 & 1;
            v11 = v1->f0x38_64;
            if (v11 != 0) {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(local_4c)   != 0), 0)) {
                    v12 = (struct s_1404c3150_0 *)((fn_t)v1->f0x50_64)();
                    if (v12 != NULL) {
                        sub_140937d40(v12, v3, a1);
                        sub_1404c3030(((struct class_14668b620 *)(v3)), v12);
                    }
                    sub_140937e50(a1, ((struct s_140937e50_1 *)(a2)), v3);
                    v4 = 0;
                }
            }
        }
    }
    v13 = 0;
    for (;;) {
        if (v13 >= (uint32_t)sub_144ed4b00(v1->f0x18_16, v1->f0x5c_32)) break;
        if (*(uint32_u *)(((char *)(sub_140937cd0(v1, v13))) + 4) <= 1) {
            v14 = ((char *)((void *)a1)) + ((int64_t)(int32_t)v13 << 2);
            sub_144ff2930(((struct class_146676680 *)(v3)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)(v14)) + *(int32_u *)(((char *)(v14)) + 12) + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
        }
        v13 = v13 + 1;
    }
    if (v4 != 0) {
        sub_1404c2f90(v3, 0);
    }
    return v3;
}

int8_t sub_140937b80(void *a1)
{
    return *(uint8_t *)a1 & 1;
}

void sub_140937b90(struct class_146677670 *a1, uint64_t a2, uint64_t a3)
{
    sub_140937bc0(a1);
    a1->f0x40_64 = a2;
    a1->f0x48_64 = a3;
    a1->f0x60_8 = (a1->f0x60_8 & 0xf3) | 4;
    return;
}

void sub_140937bc0(struct class_146677670 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_8 = (a1->f0x60_8 & 0xcc) | 3;
    return;
}

struct class_14668b620 *class_14668b620::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 33, 3);
    this->vt = ((struct class_14668b620_vtbl *)((void *)&g_14668b620));
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    return this;
}

int32_t sub_140937c20(struct s_140937c20_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x70_16 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x68_64 + (v1 << 3));
            v2 = v2 | ((uint32_t)1 << (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   & 0x1f));
            v1 = v1 + 1;
            if (v1 >= a1->f0x70_16) {
                return v2;
            }
        }
    }
    return 0;
}

void *sub_140937c60(int32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_140937c60_32 *v5;
    int32_t v6;

    if (a1 <= 43) {
        return *(ptr_u *)(*(uint64_u *)&g_149febac8 + ((uint64_t)(uint32_t)a1 << 3));
    }
    v1 = *(uint16_u *)&g_149febad0;
    if (__builtin_expect(!!(v1 < 45), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149febac8;
    v3 = (uint64_t)v1 - 45;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3) + 352)));
        v6 = v5->f0x60_32;
        if (v6 == a1) break;
        if (v6 > a1) {
            return NULL;
        }
        if (v3 == v4) {
            v5 = NULL;
            break;
        }
        v4 = v4 + 1;
    }
    return (void *)v5;
}

int8_t sub_140937cc0(void *a1)
{
    return (*(uint8_t *)a1 & 6) != 0;
}

void *sub_140937cd0(struct s_140937cd0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v5;
    struct s_140937cd0_0 *v3;

    v1 = a1->f0x5c_32;
    for (;;) {
        if (v1 == -1) {
            v2 = a2;
            break;
        }
        v3 = ((struct s_1409379f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149febac8 + ((uint64_t)v1 << 3))));
        if (v3 == NULL) {
            v2 = a2;
            break;
        }
        v4 = v3->f0x5c_32;
        v5 = (uint32_t)sub_144ed4b00(v3->f0x18_16, v4);
        v2 = (uint32_t)a2 - v5;
        if ((uint32_t)a2 >= v5) break;
        a1 = v3;
        v1 = v4;
        a2 = (uint32_t)a2;
    }
    return (void *)(((uint64_t)v2 << 3) + a1->f0x10_64);
}

void sub_140937d40(struct s_140937d40_0 *a1, struct class_146677670 *a2, void *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)a3;
    sub_140937de0(a1); return;
}

uint64_t sub_140937d50(void)
{
    if (*(uint64_u *)&g_149fedb60 != 0) {
        return ((uint64_t)(sub_140937d70()));
    }
    return 0;
}

struct s_140937da0_0 *sub_140937d70(void)
{
    struct s_140937da0_0 *v1;

    v1 = (struct s_140937da0_0 *)sub_144f97130(48);
    if (v1 != NULL) {
        sub_140937da0(v1);
    }
    return v1;
}

struct s_140937da0_0 *sub_140937da0(struct s_140937da0_0 *a1)
{
    sub_140937dc0(a1, 0);
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    return a1;
}

void *sub_140937dc0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2;
    *(uint128_u *)(((char *)(a1)) + 8) = 0;
    *(uint128_u *)(((char *)(a1)) + 18) = 0;
    return a1;
}

void sub_140937de0(struct s_140937de0_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_140937e30_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140937e30_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            sub_140937e20(v3, ((struct s_140001830_35 *)(a1))); return;
        }
    }
    return;
}

void sub_140937e20(struct s_140937e30_0 *a1, struct s_140937e30_1 *a2)
{
    sub_140937e30(a1, a2); return;
}

void sub_140937e30(struct s_140937e30_0 *a1, struct s_140937e30_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x70_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a2->f0x10_64 = v1;
    }
    a1->f0x70_64 = (uint64_t)a2;
    return;
}

void sub_140937e50(struct s_140937e50_0 *a1, struct s_140937e50_1 *a2, struct s_140937e50_2 *a3)
{
    struct s_140937e50_32 *v1, *v3;
    struct s_140937e50_33 *v2;
    void *v4, *v13, *v14, *v24, *v29, *v32;
    uint32_t v5, v7, v8, v9, v11, v12, v16, v20, v21, v26, v27, v30;
    uint16_t v6;
    struct s_140937e50_34 *v10;
    uint128_t v15;
    struct class_14669ff80 *v17;
    struct class_14633d7c0 *v18;
    struct s_140937e50_39 *v19;
    struct s_140937e50_35 *v22;
    uint64_t v23, v25;
    struct s_140937e50_36 *v28;
    uint8_t v31;
    uint8_t local_f8[80];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];

    v1 = (struct s_140937e50_32 *)sub_140937c60(a1->f0x8_32);
    v2 = (struct s_140937e50_33 *)((fn_t)v1->f0x40_64)();
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_1404c2f90(a3, 0); return;
    }
    sub_144953470(v2, a3);
    *(uint64_u *)&local_f8[64] = *(uint64_u *)&g_149febac8;
    v3 = v1;
    v4 = ((char *)((void *)a1)) + 12;
    v5 = 0;
    for (;;) {
        v6 = v3->f0x18_16;
        if (v6 == 0) {
            v7 = 0;
        } else {
            *(ptr_u *)&local_f8[72] = v4;
            *(uint32_u *)&local_f8[60] = v5;
            v8 = 0;
            v9 = v6;
            v7 = 0;
            for (;;) {
                v10 = (struct s_140937e50_34 *)((void * (*)(FD_ANYARGS))sub_140937cd0)(v3, v8, 255);
                v7 = v7 + (v10->f0x4_32 != 2);
                v11 = v8 + 1;
                if (__builtin_expect(!!(v9 != v11), 0)) {
                    v8 = v11;
                    v9 = v9;
                } else {
                    v5 = *(uint32_u *)&local_f8[60];
                    v4 = *(ptr_u *)&local_f8[72];
                    break;
                }
            }
        }
        v12 = v3->f0x5c_32;
        if (v12 == -1) break;
        v3 = ((struct s_1409379f0_32 *)(*(ptr_u *)(*(uint64_u *)&local_f8[64] + ((uint64_t)v12 << 3))));
        if (v3 == NULL) break;
        v5 = v5 + v7;
    }
    v13 = ((char *)(v4)) + ((uint64_t)(v7 + v5) << 2);
    v14 = ((char *)(v13)) + 16;
    local_a0 = (uint64_t)v14;
    v15 = *(uint128_u *)v13;
    local_a8 = 0;
    *(uint128_t *)local_98 = v15;
    v16 = *(uint32_u *)local_98 & 3;
    if (__builtin_expect(!!(v16 == 1), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abce100 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
            if (*(uint8_t *)&g_14abce100 == 0) {
                v17 = (struct class_14669ff80 *)sub_144f97130(32);
                if (v17 == NULL) {
                    v18 = NULL;
                } else {
                    *(v256_u *)v17 = v256(0, 0, 0, 0);
                    v17->f0x8_8 = 1;
                    v17->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
                    v18 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v18 != NULL) {
                        v18->f0x8_64 = 0x100000001;
                        v18->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v18->f0x10_64 = (uint64_t)v17;
                    }
                }
                v19 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v19, 1)(v19);
                        v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                        if (v21 == 1) {
                            VCALL(v19, 2)(v19);
                        }
                    }
                }
                *(ptr_u *)&g_14abce128 = v17;
                *(ptr_u *)&g_14abce130 = v18;
                *(uint8_t *)&g_14abce100 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
        }
        v22 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abce128));
        v23 = sub_140b24510(((void *)(v22->f0x10_64)), v22->f0x18_16, *(uint32_u *)v14, *(uint32_u *)(((char *)(v13)) + 20));
    } else {
        if (__builtin_expect(!!(v16 != 2), 1)) {
            sub_1404c2f90(a3, 0); return;
        }
        sub_140b24830(((struct s_14003bdc0_0 *)(a2->f0x88_64)), *(uint32_u *)v14, &local_a8);
        v23 = local_a8;
    }
    if (v23 == 0) {
        sub_1404c2f90(a3, 0); return;
    }
    v24 = *(ptr_u *)&g_149febac8;
    v25 = 0;
    for (;;) {
        *(ptr_u *)(local_f8 + (v25 << 3) + 112) = v1;
        v26 = v1->f0x5c_32;
        if (v26 == -1) break;
        v1 = ((struct s_1409379f0_32 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)v26 << 3))));
        if (v1 != NULL) {
            v25 = v25 + 1;
        } else {
            break;
        }
    }
    v27 = 0;
    for (;;) {
        v28 = ((struct s_140937e50_36 *)(*(ptr_u *)(local_f8 + ((uint64_t)(uint32_t)v25 << 3) + 112)));
        sub_145476200(v28, a3, a2, &local_a0, ((uint64_t)(local_98)), v27);
        v27 = v27 + v28->f0x8_32;
        if (__builtin_expect(!!((int32_t)(v25 + 1) > 1), 0)) {
            v25 = v25 - 1;
        } else {
            break;
        }
    }
    sub_140093240(v2);
    v29 = ((char *)((void *)v2)) + 16;
    v30 = 0;
    v31 = 1;
    for (;;) {
        if (v30 >= (uint32_t)sub_144ed4b00(v28->f0x18_16, v28->f0x5c_32)) break;
        if (*(uint32_u *)(((char *)(sub_140937cd0(((struct s_1409379f0_32 *)(VCALL(v2, 16)(v2))), v30))) + 4) == 0) goto continue_b24;
        v32 = ((char *)(v29)) + ((int64_t)(int32_t)v30 << 4);
        if (*(uint32_u *)(((char *)(v32)) + 8) != 0) {
            v31 = v31 & (uint8_t)sub_14108e360(((struct s_14001b020_1 *)(v32)), ((struct s_14108e360_1 *)(v2)), *(uint8_t *)(a3->f0x38_64 + 210));
        }
    continue_b24:
        v30 = v30 + 1;
    }
    if ((v31 & 1) != 0) {
        return;
    }
    sub_1404c2f90(a3, 0); return;
}
