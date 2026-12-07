#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_1406d6e90(struct s_1406d6e90_0 *a1, void *a2, struct s_1406d6e90_2 *a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    bool v4;
    struct s_1406d6e90_0 *v5;
    uint32_t v6;

    v1 = 0;
    for (;;) {
        v2 = sub_1406d6f20(((void *)(a1->f0x10_64)));
        v3 = v2;
        v4 = (uint8_t)v2 != 0;
        if (__builtin_expect(!!(v4), 0)) {
            sub_140a21bd0(a1);
            sub_1406d6fd0(((struct s_1406d6fd0_0 *)(a1)), ((struct s_140001440_32 *)(a3->f0x8_64)));
        }
        v5 = (struct s_1406d6e90_0 *)a1->f0x18_64;
        if (v5 == NULL) break;
        v6 = a1->f0x24_32;
        if (__builtin_expect(!!(v6 != 1), 0)) {
            if (__builtin_expect(!!(v6 != 2), 1)) {
                if (v6 != 0) break;
            } else if (!v4) {
                v3 = 0;
                break;
            }
        } else if (v4) {
            v3 = 1;
            break;
        }
        a1 = v5;
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)v2);
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v3) & 1);
}

uint64_t sub_1406d6f20(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 4)(a1);
}

uint64_t class_146533390::vf4()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = ((uint64_t)v1 << 3) - 8;
        v2 = (void *)this->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            v6 = VCALL(v5, 4)(v5);
            if ((uint8_t)v6 == 0) {
                return v6;
            }
            if (v3 == v4) {
                return v6;
            }
            v4 = v4 + 8;
        }
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int8_t sub_1406d6f90(struct s_1406d6f90_0 *a1)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   ^ 1;
    return v2;
}

int32_t class_146533870__vf4(uint64_t a1, struct s_1406d6fb0_1 *a2)
{
    struct s_1406d6fb0_32 *v1;

    v1 = (struct s_1406d6fb0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_144e238f0(v1->f0x9c_32);
}

void sub_1406d6fd0(struct s_1406d6fd0_0 *a1, struct s_1406d6fd0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a1->f0x20_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (int64_t)v2 << 2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a2)) + v4 + 124) == v1) {
                return;
            }
            v4 = v4 + 4;
        } while (v3 != v4);
        if (v2 == 8) {
            return;
        }
    }
    a2->f0x9c_32 = v2 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + v3 + 124) = a1->f0x8_32;
    return;
}
