#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c7fd00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/task/ai_141903fa0.h"
#include "americas/src/sub_story/game/network/network_141a972f0.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acace0.h"
#include "americas/src/sub_story/game/frontend/frontend_142128250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/camera/camera_14304c060.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

struct class_1467019a0 *sub_144c7fd00(uint64_t a1)
{
    struct class_1467019a0 *v1;

    v1 = (struct class_1467019a0 *)sub_144f97130(296);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467019a0_vtbl *)((void *)&g_1467019a0));
    v1->f0x98_64 = 16;
    v1->f0x120_64 = 0;
    ((struct class_1467019a0 *)(v1))->sub_144c802b0();
    return v1;
}

void class_1467019a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6cb0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_1467019a0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v16, *v17, *v21, *v30, *v31;
    struct s_144c7fda0_32 *v2;
    uint32_t v3, v6, v14, v18, v28;
    uint64_t v4, v5, v9, v10, v11, v12, v15, v19, v20, v23, v24, v25, v26, v29, v32;
    struct class_1463b0070 *v7;
    struct s_144c7fda0_34 *v8;
    bool v13, v27;
    struct s_144c7fda0_35 *v22;
    struct class_1463bd850 *v33;
    uint8_t local_e8[32];
    uint64_t local_c8;
    uint8_t local_c0[16];

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), local_c0);
    v2 = ((struct s_14023f840_35 *)(*(ptr_u *)local_c0));
    if (v2 == NULL) {
        return;
    }
    if (sub_144eae890(v2->f0x110_32) == 0) {
        return;
    }
    *(uint32_u *)local_c0 = 16;
    v3 = this->f0x9c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct class_1463b0070 *)sub_144c80150(((struct s_144c80150_0 *)(*(uint64_u *)(((char *)((void *)this)) + v5 + 160))));
        if (v7 != NULL) {
            *(ptr_u *)(local_e8 + ((uint64_t)v6 << 3) + 48) = v7;
            v6 = v6 + 1;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    *(uint32_u *)&local_c0[4] = v6;
    if (v6 == 0) {
        return;
    }
    local_c8 = 0;
    if (v6 != 1 || (*(uint8_t *)(this->f0x8_64 + 56) & 2) != 0) {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0xfffffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0xffffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                sub_141abcea0(((struct s_141abcea0_0 *)(v17)));
                v18 = *(uint32_u *)&local_c0[4];
                if (v18 != 0) {
                    v19 = (uint64_t)v18 << 3;
                    v20 = 0;
                    do {
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v17)), ((void *)(*(uint64_u *)(local_e8 + v20 + 48))), 1);
                        v20 = v20 + 8;
                    } while (v19 != v20);
                }
                v21 = ((char *)(v17)) + 204;
                *(uint32_u *)v21 = (*(uint32_u *)v21 & 0xfffffffc) | ((*(uint32_u *)(this->f0x8_64 + 56) >> 1) & 1);
                v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v23 = v22->f0x20_64;
                for (;;) {
                    if ((uint32_t)v23 == 0x1fffe) break;
                    v24 = (uint64_t)(uint32_t)v23 << 2;
                    v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                    v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                    v27 = v23 == v26;
                    if (v23 == v26) {
                        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                        v29 = v22->f0x28_64 + v24;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                        v30 = (void *)v22->f0x0_64;
                        if (v30 == NULL) break;
                        v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                        if (v22->f0x18_64 != 0) {
                            sub_14004c030(v22, v31);
                        }
                        ((struct class_1463bd850 *)((struct class_1463bd850 *)v31))->ctor_2(v17);
                        local_c8 = (uint64_t)v31;
                        sub_1454d6430(((char *)((void *)this)) + 288, ((struct class_1463ca1c0 *)(v31)));
                        v32 = local_c8;
                        goto L_b31;
                    }
                    v23 = v27 ? v23 : v26;
                }
                __trap("bp");
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    v32 = *(uint64_u *)&local_c0[8];
    local_c8 = v32;
L_b31:
    if (v32 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 75))(v2, &local_c8, *(uint8_t *)(this->f0x8_64 + 56) & 1)   == 0) {
            v33 = (struct class_1463bd850 *)local_c8;
            if (v33 != NULL) {
                v33->vt->vf0_deleting_dtor(v33, 1);
            }
        }
    }
    return;
}

void class_1467019a0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c800f0_33 *v1;
    uint64_t v2;

    if (a3 != 0) {
        return;
    }
    if ((*(uint8_t *)(this->f0x8_64 + 56) & 2) != 0) {
        v1 = (struct s_144c800f0_33 *)this->f0x120_64;
        if (v1 != NULL) {
            sub_14304c060(v1->f0x168_64, v1->f0x170_32);
        }
    }
    v2 = this->f0x88_64;
    if (!((v2 >> 18) & 1)) {
        this->f0x88_64 = v2 | 0x2000000;
    }
    return;
}

struct class_1463b0070 *sub_144c80150(struct s_144c80150_0 *a1)
{
    uint32_t v1, v9;
    struct s_144c80150_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v10;
    bool v8;
    void *v11;
    struct class_1463b0070 *v12;
    float v13;
    uint8_t local_28[16];

    v1 = *(uint32_u *)(a1->f0x8_64 + 12);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = (((uint8_t)v1 & 0x40) == 0 ? (v1 & 1) << 8 : 512) + (uint64_t)(((v1 & 0x20) << 19) | ((v1 & 4) >> 2 << 19)) + 8;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((struct class_1463b0070 *)(((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_1463b0070 *)(v12))->ctor(v3, ((struct class_1463b5c60 *)(a1->f0x20_64)));
            a1->f0x20_64 = 0;
            v13 = *(float_u *)(a1->f0x8_64 + 56);
            if (v13 > 0.0f) {
                *(float_u *)local_28 = v13;
                *(uint64_u *)&local_28[8] = 0x500000000;
                sub_1409c7a60(((struct s_140341340_1 *)(local_28)), v13);
                *(uint32_u *)(((char *)((void *)v12)) + 1532) = *(uint32_u *)local_28;
                *(uint32_u *)(((char *)((void *)v12)) + 1536) = 0x3f000000;
                *(uint64_u *)(((char *)((void *)v12)) + 1540) = *(uint64_u *)&local_28[8];
            }
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_144c80290(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, 1); return;
}

void class_1467019a0::sub_144c802b0()
{
    struct s_144c802b0_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_144c802b0_32 *)this->f0x8_64;
    if (v1->f0x44_32 != 0) {
        v2 = this->f0x9c_32;
        v3 = 0;
        v4 = 0;
        while (v2 != this->f0x98_32) {
            v5 = (void *)(v1->f0x48_64 + v3);
            v6 = VCALL(v5, 1)(v5);
            v7 = this->f0x9c_32;
            v4 = v4 + 1;
            v8 = v7 + 1;
            this->f0x9c_32 = v8;
            *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 3) + 160) = v6;
            v1 = (struct s_144c802b0_32 *)this->f0x8_64;
            if (v4 >= v1->f0x44_32) break;
            v2 = v8;
            v3 = v3 + 64;
        }
    }
    return;
}
