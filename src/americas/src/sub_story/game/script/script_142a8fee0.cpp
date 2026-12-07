#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142a8fee0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/script/script_142989230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_14631ebf0::vf1()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_142a8fee0_32 *v7, *v8;

    v1 = this->f0x40_32;
    v2 = this->f0x48_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        this->f0x48_32 = 0;
        return ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->vf1();
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)this->f0x38_64;
        v6 = v3 << 3;
        v7 = ((struct s_142a8fee0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_142a8fee0_32 *)v7->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)this->f0x38_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    this->f0x48_32 = 0;
    return ((struct class_14631eb30 *)((struct class_14631eb30 *)this))->vf1();
}

uint64_t class_14631eb30::vf1()
{
    this->f0x30_8 = 0;
    this->f0x28_64 = 0;
    return ((struct class_14631fbe0 *)((struct class_14631fbe0 *)this))->vf1();
}
