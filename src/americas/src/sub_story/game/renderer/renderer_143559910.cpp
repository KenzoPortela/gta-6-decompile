#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143559910.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457a7180.h"

uint64_t class_146471cd0::vf5()
{
    uint64_t rax;
    struct s_143559910_32 *v1;
    uint32_t v2, v3, v7;
    uint8_t v4;
    void *v5;
    uint64_t v6, v8;
    struct s_143559910_33 *v9, *v10;

    v1 = (struct s_143559910_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x10_32;
    v4 = v2 != 0;
    if (__builtin_expect(!!(((v3 != 0) & v4) != 1), 0)) {
        v5 = (void *)((rax & 0xffffffffffffff00) | v4);
        v1->f0x10_32 = 0;
        return (uint64_t)v5;
    }
    v6 = 0;
    v7 = v3;
    do {
        v5 = (void *)v1->f0x0_64;
        v8 = v6 << 3;
        v9 = ((struct s_143559910_33 *)(*(ptr_u *)(((char *)(v5)) + v8)));
        if (v9 == NULL) goto continue_b5;
        do {
            v10 = (struct s_143559910_33 *)v9->f0x28_64;
            sub_1457a7180(v9->f0x10_64, v9->f0x1a_16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48);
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
