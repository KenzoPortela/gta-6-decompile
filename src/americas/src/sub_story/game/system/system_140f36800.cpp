#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

uint64_t class_14669e990::vf2(struct s_140f36800_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v7, v10;
    struct s_140f36800_32 *v2, *v5;
    struct s_140f36800_1 *v4, *v13;
    uint64_t v8, v9, v11;
    void *v12;

    if (__builtin_expect(!!(this->f0x28_64 != (uint64_t)a2), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_140f36800_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        }
        v4 = (struct s_140f36800_1 *)this->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_140f36800_32 *)v4->f0x18_64;
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        this->f0x28_64 = (uint64_t)a2;
    }
    v8 = (uint64_t)a2->f0x78_16 + 16;
    v9 = ((uint64_t)(sub_144dd5cf0(v8, 16)));
    this->f0x30_64 = v9;
    v10 = (uint32_t)v9 & 0x1f;
    v11 = v10 == 0 ? (uint64_t)v10 : 32 - (uint64_t)v10;
    v12 = (void *)(v8 < v11 ? 0 : (v8 - v11 < 32 ? 0 : v9 + v11));
    this->f0x20_64 = (uint64_t)v12;
    if (a3 != 0) {
        v9 = sub_140f36930(v12, *(uint16_u *)(this->f0x28_64 + 122));
    }
    if (a4 == 0) {
        return v9;
    }
    v13 = (struct s_140f36800_1 *)this->f0x28_64;
    return sub_140f36940(((void *)(this->f0x20_64)), v13->f0x78_16, v13->f0x7a_16);
}

uint64_t sub_140f36930(void *a1, uint64_t a2)
{
    return ((uint64_t)(memset(a1, (a2 & 0xffffffffffffff00) | 255, (uint16_t)a2)));
}

uint64_t sub_140f36940(void *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a3;
    v2 = a2 - v1;
    v3 = ((char *)(a1)) + v1;
    if (__builtin_expect(!!((uint32_t)v2 == 16), 1)) {
        *(uint128_u *)v3 = 0;
        return v2;
    }
    if ((uint32_t)v2 == 8) {
        *(uint64_u *)v3 = 0;
        return v2;
    }
    if ((uint32_t)v2 != 4) {
        return ((uint64_t)(memset(v3, 0, (uint32_t)v2)));
    }
    *(uint32_u *)v3 = 0;
    return v2;
}

uint64_t class_14668c160::vf3()
{
    uint64_t v1, v5;
    struct s_140f36980_32 *v2;
    struct s_140f36980_33 *v3;
    uint32_t v4, v6;

    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_64 = 0;
    this->f0x20_64 = 0;
    v2 = (struct s_140f36980_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_140f36980_33 *)v2->f0x18_64;
    v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (v4 == 1) {
        v5 = VCALL(v2, 0)(v2, 1);
    } else {
        v5 = 0;
    }
    if (v3 != NULL) {
        v6 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v5 = VCALL(v3, 0)(v3, 1);
        }
    }
    this->f0x28_64 = 0;
    return v5;
}

uint64_t class_14668c160::vf2(struct s_140f369f0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v7, v10;
    struct s_140f369f0_32 *v2, *v5;
    struct s_140f369f0_1 *v4, *v13;
    uint64_t v8, v9, v11;
    void *v12;

    if (__builtin_expect(!!(this->f0x28_64 != (uint64_t)a2), 0)) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v2 = (struct s_140f369f0_32 *)a2->f0x18_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        }
        v4 = (struct s_140f369f0_1 *)this->f0x28_64;
        if (v4 != NULL) {
            v5 = (struct s_140f369f0_32 *)v4->f0x18_64;
            v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        this->f0x28_64 = (uint64_t)a2;
    }
    v8 = (uint64_t)a2->f0x78_16 + 16;
    v9 = sub_144d9c140(16, v8);
    this->f0x30_64 = v9;
    v10 = (uint32_t)v9 & 0x1f;
    v11 = v10 == 0 ? (uint64_t)v10 : 32 - (uint64_t)v10;
    v12 = (void *)(v8 < v11 ? 0 : (v8 - v11 < 32 ? 0 : v9 + v11));
    this->f0x20_64 = (uint64_t)v12;
    if (a3 != 0) {
        v9 = sub_140f36930(v12, *(uint16_u *)(this->f0x28_64 + 122));
    }
    if (a4 == 0) {
        return v9;
    }
    v13 = (struct s_140f369f0_1 *)this->f0x28_64;
    return sub_140f36940(((void *)(this->f0x20_64)), v13->f0x78_16, v13->f0x7a_16);
}
