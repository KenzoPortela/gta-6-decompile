#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141086c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/system/system_1454f2440.h"

uint64_t sub_141086c90(void *a1, uint64_t a2, uint32_t a3, struct class_14651e1c0 *a4)
{
    struct s_141086c90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141086c90_33 *v10;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc) << 1)) != 0xffff) {
        if (*(uint64_u *)*(uint64_u *)&g_14abbeee8 != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab258));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_14651e1c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_14651e1c0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab258));
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_141086dc0(struct s_141086dc0_0 *a1, uint64_t a2, struct s_141086dc0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_14651e1c0 *)((struct class_14651e1c0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

uint64_t class_14651e1c0::vf1()
{
    return sub_1454f2440(this);
}

void sub_141086e20(struct s_141086e20_0 *a1, uint64_t a2)
{
    struct s_141086e20_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141086e20_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 100) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 792)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab258));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_14651e1c0 *class_14651e1c0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_14651e1c0_vtbl *)((void *)&g_14651e1c0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 8;
    sub_141086ee0(((struct s_141086ee0_0 *)(((char *)((void *)this)) + 72)));
    sub_141086f20(((struct s_141086f20_0 *)(((char *)((void *)this)) + 144)));
    this->f0xf8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    return this;
}

struct s_141086ee0_0 *sub_141086ee0(struct s_141086ee0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    sub_1410870d0(a1);
    return a1;
}

struct s_141086f20_0 *sub_141086f20(struct s_141086f20_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x10_64 = 127;
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    sub_141086f60(a1);
    return a1;
}

void sub_141086f60(struct s_141086f60_0 *a1)
{
    uint32_t v1, v2, v13, v15, v17;
    bool v3, v14, v19, v23;
    uint64_t v4, v6, v8, v10, v12;
    void *v5, *v9;
    struct s_141086f60_32 *v7;
    struct s_141086f60_33 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x28_64;
            if (v4 != 0) {
                v5 = ((char *)((void *)a1)) + 32;
                do {
                    v6 = a1->f0x18_64 + 56;
                    a1->f0x18_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = 0;
                    v7 = (struct s_141086f60_32 *)a1->f0x18_64;
                    *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 64) = 0;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a1->f0x28_64 = 0;
            }
            v8 = a1->f0x40_64;
            if (v8 != 0) {
                v9 = ((char *)((void *)a1)) + 56;
                do {
                    v10 = a1->f0x30_64 + 72;
                    a1->f0x30_64 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    v11 = (struct s_141086f60_33 *)a1->f0x30_64;
                    *(uint64_u *)(v11 == NULL ? (uint64_t)v9 : (uint64_t)v11 + 80) = 0;
                    v8 = v8 - 1;
                } while (v8 != 0);
                a1->f0x40_64 = 0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(a1))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x10_64;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = a1->f0x10_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x10_64;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_1410870d0(struct s_1410870d0_0 *a1)
{
    uint32_t v1, v2, v13, v15, v17;
    bool v3, v14, v19, v23;
    uint64_t v4, v6, v8, v10, v12;
    void *v5, *v9;
    struct s_1410870d0_32 *v7;
    struct s_1410870d0_33 *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x28_64;
            if (v4 != 0) {
                v5 = ((char *)((void *)a1)) + 32;
                do {
                    v6 = a1->f0x18_64 + 80;
                    a1->f0x18_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = 0;
                    v7 = (struct s_1410870d0_32 *)a1->f0x18_64;
                    *(uint64_u *)(v7 == NULL ? (uint64_t)v5 : (uint64_t)v7 + 88) = 0;
                    v4 = v4 - 1;
                } while (v4 != 0);
                a1->f0x28_64 = 0;
            }
            v8 = a1->f0x40_64;
            if (v8 != 0) {
                v9 = ((char *)((void *)a1)) + 56;
                do {
                    v10 = a1->f0x30_64 + 96;
                    a1->f0x30_64 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    v11 = (struct s_1410870d0_33 *)a1->f0x30_64;
                    *(uint64_u *)(v11 == NULL ? (uint64_t)v9 : (uint64_t)v11 + 104) = 0;
                    v8 = v8 - 1;
                } while (v8 != 0);
                a1->f0x40_64 = 0;
            }
            sub_140465670(((struct s_14002cd70_36 *)(a1))); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x10_64;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = a1->f0x10_64;
                } else {
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x10_64;
        do {
            local_38 = v21;
            for (; v21 <= 4294967295; v21 = local_38) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_38 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}
