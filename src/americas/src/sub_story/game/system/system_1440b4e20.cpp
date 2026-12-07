#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1440b4e20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/system/system_14193b390.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/audio/audio_1440b4d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440b4e20(struct s_1440b4e20_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v13;
    uint64_t v2, v3, v5, v7, v9, v10, v14, v17;
    void *v4, *v18;
    struct class_1465a45b8 *v8;
    struct class_1465a45b8 *v11, *v12, *v15;
    struct s_14193b390_1 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x34_32;
    v2 = a2;
    if (v1 >= a2) {
        if (v1 > a2) {
            v3 = v2 * 112;
            v4 = (void *)(a1->f0x38_64 + v3);
            v5 = (uint64_t)v1 * 112 - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 112;
                v5 = v5 - 112;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x30_32 >= a2) {
            v6 = v1;
        } else {
            sub_1440b5050(((struct s_1440b5050_0 *)(((char *)((void *)a1)) + 48)), a2);
            v6 = a1->f0x34_32;
        }
        if (v6 != a2) {
            v7 = (uint64_t)v6 * 112;
            v8 = (struct class_1465a45b8 *)(a1->f0x38_64 + v7);
            v9 = v2 * 112 - v7;
            do {
                if (v8 != NULL) {
                    v8->f0x28_32 = 0;
                    *(v256_u *)(((char *)((void *)v8)) + 8) = v256(0, 0, 0, 0);
                    v8->vt = ((struct class_1465a45b8_vtbl *)((void *)&g_1465a45b8));
                    *(uint128_u *)(((char *)((void *)v8)) + 48) = 0;
                    sub_1440b13b0(((struct s_1440b13b0_0 *)(((char *)((void *)v8)) + 64)));
                }
                v8 = ((struct class_1465a45b8 *)(((char *)((void *)v8)) + 112));
                v9 = v9 - 112;
            } while (v9 != 0);
        }
    }
    a1->f0x34_32 = a2;
    if (a1->f0x30_32 <= a2) {
        return;
    }
    if (a2 == 0) {
        v10 = a1->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x38_64 = 0;
        v2 = 0;
    } else {
        v11 = (struct class_1465a45b8 *)sub_144d9c140(16, v2 * 112);
        v12 = (struct class_1465a45b8 *)a1->f0x38_64;
        v13 = a1->f0x34_32;
        if (v13 != 0) {
            v14 = (uint64_t)v13 * 112;
            local_60 = (uint64_t)&a1->f0x30_32;
            local_70 = v13;
            local_68 = (uint64_t)v11;
            v15 = v11;
            v16 = ((struct s_1418d0340_0 *)(((char *)((void *)v12)) + 64));
            v17 = v14;
            do {
                if (v15 != NULL) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)v15))->ctor();
                    v18 = ((char *)((void *)v15)) + 64;
                    v15->vt = ((struct class_1465a45b8_vtbl *)((void *)&g_1465a45b8));
                    *(uint128_u *)(((char *)((void *)v15)) + 48) = 0;
                    sub_1440b13b0(((struct s_1440b13b0_0 *)(v18)));
                    sub_14193b390(((struct s_1418d0340_0 *)(v18)), v16);
                }
                v15 = ((struct class_1465a45b8 *)(((char *)((void *)v15)) + 112));
                v16 = ((struct s_1418d0340_0 *)(((char *)((void *)v16)) + 112));
                v17 = v17 - 112;
            } while (v17 != 0);
            do {
                v12->vt->vf0_deleting_dtor(v12, 0);
                v12 = ((struct class_1465a45b8 *)(((char *)((void *)v12)) + 112));
                v14 = v14 - 112;
            } while (v14 != 0);
            v12 = (struct class_1465a45b8 *)a1->f0x38_64;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x38_64 = (uint64_t)v11;
    }
    a1->f0x30_32 = v2;
    return;
}

void sub_1440b4ff0(struct s_1440b4ff0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    return;
}

void sub_1440b5050(struct s_1440b5050_0 *a1, uint32_t a2)
{
    struct class_1465a45b8 *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v7, v9;
    struct s_14193b390_1 *v6;
    void *v8;
    uint32_t local_64;
    uint64_t local_60;

    v1 = (struct class_1465a45b8 *)sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct class_1465a45b8 *)a1->f0x8_64;
        local_64 = a2;
        v4 = (uint64_t)v2 * 112;
        local_60 = (uint64_t)v1;
        v5 = v1;
        v6 = ((struct s_1418d0340_0 *)(((char *)((void *)v3)) + 64));
        v7 = v4;
        do {
            if (v5 != NULL) {
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v5))->ctor();
                v8 = ((char *)((void *)v5)) + 64;
                v5->vt = ((struct class_1465a45b8_vtbl *)((void *)&g_1465a45b8));
                *(uint128_u *)(((char *)((void *)v5)) + 48) = 0;
                sub_1440b13b0(((struct s_1440b13b0_0 *)(v8)));
                sub_14193b390(((struct s_1418d0340_0 *)(v8)), v6);
            }
            v5 = ((struct class_1465a45b8 *)(((char *)((void *)v5)) + 112));
            v6 = ((struct s_1418d0340_0 *)(((char *)((void *)v6)) + 112));
            v7 = v7 - 112;
        } while (v7 != 0);
        do {
            v3->vt->vf0_deleting_dtor(v3, 0);
            v3 = ((struct class_1465a45b8 *)(((char *)((void *)v3)) + 112));
            v4 = v4 - 112;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

struct class_1465a45b8 *class_1465a45b8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a45b8_vtbl *)((void *)&g_1465a45b8));
    this->f0x50_32 = 0x1ffff;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_1465a45a0::vf1(uint32_t a2)
{
    uint32_t v1;
    struct s_1440b13b0_0 *v2;
    uint64_t v3, v5, v7;
    void *v4;
    struct class_1465a45b8 *v6;

    v1 = this->f0x34_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            v2 = (struct s_1440b13b0_0 *)(uint64_t)v1;
        } else {
            v3 = (uint64_t)a2 * 112;
            v4 = (void *)(this->f0x38_64 + v3);
            v5 = (uint64_t)v1 * 112 - v3;
            do {
                v2 = (struct s_1440b13b0_0 *)VCALL(v4, 0)(v4, 0);
                v4 = ((char *)(v4)) + 112;
                v5 = v5 - 112;
            } while (v5 != 0);
        }
    } else {
        if (this->f0x30_32 >= a2) {
            v2 = (struct s_1440b13b0_0 *)(uint64_t)v1;
        } else {
            sub_1440b5050(((struct s_1440b5050_0 *)(((char *)((void *)this)) + 48)), a2);
            v2 = (struct s_1440b13b0_0 *)(uint64_t)this->f0x34_32;
        }
        if ((uint32_t)(uint64_t)v2 == a2) {
            this->f0x34_32 = a2;
            return (uint64_t)v2;
        }
        v2 = (struct s_1440b13b0_0 *)((uint64_t)(uint32_t)(uint64_t)v2 * 112);
        v6 = ((struct class_1465a45b8 *)(((char *)((void *)v2)) + this->f0x38_64));
        v7 = (uint64_t)a2 * 112 - (uint64_t)v2;
        do {
            if (v6 != NULL) {
                v6->f0x28_32 = 0;
                *(v256_u *)(((char *)((void *)v6)) + 8) = v256(0, 0, 0, 0);
                v6->vt = ((struct class_1465a45b8_vtbl *)((void *)&g_1465a45b8));
                *(uint128_u *)(((char *)((void *)v6)) + 48) = 0;
                v2 = (struct s_1440b13b0_0 *)sub_1440b13b0(((struct s_1440b13b0_0 *)(((char *)((void *)v6)) + 64)));
            }
            v6 = ((struct class_1465a45b8 *)(((char *)((void *)v6)) + 112));
            v7 = v7 - 112;
        } while (v7 != 0);
    }
    this->f0x34_32 = a2;
    return (uint64_t)v2;
}
