#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144287d00.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/animation/animation_1420bb700.h"
#include "americas/src/sub_story/game/animation/animation_144284480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465c3a40::vf5()
{
    uint64_t rax;
    struct s_144287d00_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_144287d00_33 *v9, *v10;

    v1 = (struct s_144287d00_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (((v3 != 0) & v4) != 1) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_144287d00_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_144287d00_33 *)v9->f0x30_64;
            ((struct class_1465c32d0 *)((struct class_1465c32d0 *)((uint64_t)v9 + 8)))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
            v7 = v7 - 1;
            v9 = v10;
        } while (v9 != NULL);
        v5 = (void *)v1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v8) = 0;
        v6 = v6 + 1;
    } while (v6 < v2 && v7 != 0);
    v1->f0x10_32 = 0;
    return (uint64_t)v5;
}
