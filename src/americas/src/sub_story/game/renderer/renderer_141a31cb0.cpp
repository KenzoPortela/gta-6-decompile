#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31cb0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"

int8_t class_14665cbc0::vf32(uint64_t a2, struct s_141a31cd0_2 *a3, void *a4)
{
    if ((int8_t)this->f0x130_8 > -1) {
        return sub_141a31cd0(this, a2, a3, a4);
    }
    return sub_141a31d90((uint32_t)a2, a3, a4);
}

int8_t sub_141a31cd0(struct class_14665cbc0 *a1, uint32_t a2, struct s_141a31cd0_2 *a3, void *a4)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    struct s_141a31cd0_32 *v2;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        rax = VCALL(a3, 30)(a3);
        v1 = a3->f0x10_32;
        if ((uint8_t)rax == 0) {
            if (v1 == 295) {
                if (a3->f0xc4_8 != 0) {
                    return 1;
                }
            } else if (v1 == 72) {
                if (a2 == 1) {
                    return 1;
                }
                v2 = (struct s_141a31cd0_32 *)a3->f0xe0_64;
                if (v2 != NULL) {
                    v3 = v2->f0xd0_32 << 21;
                    return (v3 == 0x2b800000) | (v3 == 0x1a00000);
                }
            }
        } else {
            if (__builtin_expect(!!(v1 != 32), 0)) {
                if (v1 != 33) {
                    return 1;
                }
                v4 = a1->f0xd0_32 & 0x1fc0000;
                if (v4 != 0x100000) {
                    rax = v4;
                    return 1;
                }
            }
            *(uint32_u *)a4 = 1;
        }
    } else if (a2 == 1) {
        return 1;
    }
    return 0;
}

int8_t sub_141a31d90(uint32_t a1, struct s_141a31d90_1 *a2, void *a3)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v7;
    struct s_141a31d90_32 *v3;
    uint8_t v5;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        v1 = a2->f0x10_32;
        if (v1 == 32) {
            if ((a2->f0xe8_8 & 4) != 0) {
                return 1;
            }
            *(uint32_u *)a3 = 1;
            return 0;
        }
        v2 = sub_141a31e40(a2);
        if ((uint8_t)v2 != 0) {
            *(uint32_u *)a3 = 3;
            return 0;
        }
        if (v1 != 45) {
            return 1;
        }
        v3 = (struct s_141a31d90_32 *)a2->f0xb0_64;
        if (v3 != NULL) {
            v4 = v3->f0xd0_32;
            v5 = 1;
            if ((v4 & 0x7ff) == 7) {
                return v5;
            }
            v6 = (int32_t)(v4 << 21) >> 21;
            if (v6 == 13 || v6 == 348) {
                return v5;
            }
        }
        v2 = VCALL(a2, 31)(a2);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        return 1;
    }
    v7 = sub_141a31e40(a2);
    if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
        return 1;
    }
    *(uint32_u *)a3 = 3;
    return 0;
}

int8_t sub_141a31e40(struct s_141a31e40_0 *a1)
{
    struct s_141a31e40_32 *v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x10_32 != 45), 1)) {
        return 0;
    }
    v1 = (struct s_141a31e40_32 *)a1->f0xb0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd0_32;
    v3 = 1;
    if ((v2 & 0x7ff) == 366) {
        return v3;
    }
    if ((int32_t)(v2 << 21) >> 21 == 207 && (int8_t)v1->f0x7bd_8 <= -1) {
        return v3;
    }
    return 0;
}
