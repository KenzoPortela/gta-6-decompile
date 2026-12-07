#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14631ebf0::vf9(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v6;
    uint8_t v4;
    uint64_t v5, v7;
    struct s_1405dc9c0_32 *v8, *v9;

    v1 = (void *)((struct class_14631eb30 *)((struct class_14631eb30 *)this))->vf9(a2);
    if (__builtin_expect(!!(a2 != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = this->f0x40_32;
    v3 = this->f0x48_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v1 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        this->f0x48_32 = 0;
        return (uint64_t)v1;
    }
    v5 = 0;
    v6 = v3;
    do {
        v1 = (void *)this->f0x38_64;
        v7 = v5 << 3;
        v8 = ((struct s_1405dc9c0_32 *)(*(ptr_u *)(((char *)(v1)) + v7)));
        if (v8 == NULL) goto continue_b7;
        do {
            v9 = (struct s_1405dc9c0_32 *)v8->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v1 = (void *)this->f0x38_64;
    continue_b7:
        *(uint64_u *)(((char *)(v1)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v2 && v6 != 0);
    this->f0x48_32 = 0;
    return (uint64_t)v1;
}

int32_t class_14631eb30::vf9(uint32_t a2)
{
    return ((struct class_14631fbe0 *)((struct class_14631fbe0 *)this))->vf9(a2);
}

int32_t class_14631fbe0::vf9(uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 3;
        this->f0x20_32 = v1;
        return v1;
    }
    if (a2 == 3) {
        v1 = 1;
    } else {
        if (a2 != 2) {
            return 3;
        }
        v1 = 0;
    }
    this->f0x20_32 = v1;
    return v1;
}
