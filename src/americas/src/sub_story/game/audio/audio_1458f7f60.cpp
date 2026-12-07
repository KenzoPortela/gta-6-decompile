#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2020.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/physics/physics_141c67ec0.h"
#include "americas/src/sub_story/game/audio/audio_1442eb4d0.h"
#include "americas/src/sub_story/game/audio/audio_1442eb5b0.h"
#include "americas/src/sub_story/game/peds/peds_14433ef40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807fa0.h"
#include "americas/src/sub_story/game/audio/audio_145816540.h"

struct class_1465cabe0 *class_1465ce900::vf4(uint64_t a2)
{
    struct class_1465cabe0 *v1;
    uint64_t v2;

    v1 = (struct class_1465cabe0 *)sub_141af2020();
    if (v1 != NULL) {
        ((struct class_1465cabe0 *)(v1))->ctor_2(a2);
    }
    if (this->f0x10_64 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_1458f7fd0(v1, ((struct class_1462f7170 *)(this->f0x8_64)), ((struct s_141c67ec0_0 *)(((char *)((void *)this)) + 16)), v2, this->f0x28_64);
            return v1;
        }
    }
    sub_14433fbf0(v1, ((struct class_1462f7170 *)(this->f0x8_64)));
    return v1;
}

void sub_1458f7fd0(struct class_1465cabe0 *a1, struct s_1458f8080_1 *a2, struct s_1458f7fd0_2 *a3, uint64_t a4, uint64_t a5)
{
    sub_141c67ec0(((struct s_141c67ec0_0 *)(((char *)((void *)a1)) + 56)), a4, ((struct s_140003fc0_36 *)(a5)));
    sub_141c67ec0(((struct s_141c67ec0_0 *)(((char *)((void *)a1)) + 40)), a3->f0x0_64, ((struct s_140003fc0_36 *)(a3->f0x8_64)));
    sub_1458f8080(a1, a2); return;
}

struct class_1465cabe0 *class_1465cabe0::ctor_2(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_1465cabe0_vtbl *)((void *)&g_1465cabe0));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = 0;
    sub_141317f00(((char *)((void *)this)) + 72);
    this->f0x60_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x68_8 = (this->f0x68_8 & 0xf8) | 4;
    this->f0x69_8 = 0;
    return this;
}

void sub_1458f8080(struct class_1465cabe0 *a1, struct s_1458f8080_1 *a2)
{
    struct s_1458f8080_32 *v1;
    struct s_1458f8080_33 *v2, *v11;
    void *v3;
    uint32_t v4, v7, v8, v13, v16, v17;
    uint64_t v5, v9, v14, v18;
    struct s_1458f8080_35 *v6;
    struct s_1455b9fd0_0 *v10;
    uint128_t v12;
    struct s_1458f8080_36 *v15;
    uint8_t v19;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1458f8080_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1458f82e0(a1, ((struct s_1458f82e0_1 *)(a2)));
    v1->f0x6e80_64 = (uint64_t)a1;
    v2 = (struct s_1458f8080_33 *)a1->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)a1)) + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
            v4 = v2->f0x328_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 != NULL) {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                        v8 = v6->f0x30_32;
                        if ((v7 & v8) == v8 && v6->f0x0_64 != 0) {
                            local_38 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                            sub_141b40fc0(v4, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_48)), &local_38);
                            goto L_b5;
                        }
                    }
                }
            }
            local_48 = *(uint128_t *)(((char *)((void *)v2)) + 368);
        L_b5:
            *(uint128_t *)v3 = local_48;
        }
    }
    v9 = sub_144e6ea40(a2->f0x9c_32);
    if (v9 != 0) {
        v10 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v9)));
        local_59 = 255;
        sub_140d454d0(v10, 0x372d92, ((uint64_t)(sub_1442eb5b0)), a1, ((uint64_t)(&local_59)));
    }
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x28_64 + 64) != 0), 1)) {
        return;
    }
    v11 = (struct s_1458f8080_33 *)a1->f0x38_64;
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x224_32;
    v13 = v11->f0x328_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 != NULL) {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                v17 = v15->f0x30_32;
                if ((v16 & v17) == v17 && v15->f0x0_64 != 0) {
                    local_38 = *(uint128_t *)(((char *)((void *)v11)) + 368);
                    sub_141b40fc0(v13, v11->f0x330_64, ((struct s_140005a50_0 *)(&local_58)), &local_38);
                    goto L_b18;
                }
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)((void *)v11)) + 368);
L_b18:
    v18 = sub_14433fd60(a1, a2, &local_58, v12);
    v19 = a1->f0x68_8;
    a1->f0x68_8 = (v19 & 0xfb) | ((((v19 & 4) >> 2) & (uint8_t)v18) << 2);
    return;
}

void sub_1458f82e0(struct class_1465cabe0 *a1, struct s_1458f82e0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint16_t v3;
    uint64_t v5;

    if (__builtin_expect(!!(a1->f0x20_64 != 0), 0)) {
        return;
    }
    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_149aa3250;
        a1->f0x20_64 = (uint64_t)v1;
        return;
    }
    v2 = *(uint32_u *)(a2->f0x20_64 + 632);
    if (v2 == 0) {
        v1 = *(ptr_u *)&g_149aa3250;
        a1->f0x20_64 = (uint64_t)v1;
        return;
    }
    v3 = *(uint16_u *)&g_149aa3248;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149aa3240;
        v5 = 0;
        do {
            v1 = *(ptr_u *)(((char *)(v4)) + (v5 << 3));
            if (*(uint32_u *)v1 == v2) {
                a1->f0x20_64 = (uint64_t)v1;
                return;
            }
            v5 = v5 + 1;
        } while (v3 != v5);
    }
    v1 = *(ptr_u *)&g_149aa3250;
    a1->f0x20_64 = (uint64_t)v1;
    return;
}
