#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144287d90.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/animation/animation_1420bb700.h"
#include "americas/src/sub_story/game/animation/animation_144284480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1465c39d0::vf6(void *a2)
{
    struct s_144287d90_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_144287d90_33 *v5, *v6, *v7;

    v1 = (struct s_144287d90_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3));
    v5 = ((struct s_144287d90_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5;
    while (v3 != v6->f0x0_32) {
        v6 = (struct s_144287d90_33 *)v6->f0x30_64;
        if (v6 == NULL) {
            return 0;
        }
    }
    if (v3 != v5->f0x0_32) {
        for (;;) {
            v7 = (struct s_144287d90_33 *)v5->f0x30_64;
            if (v7 == NULL) {
                return 1;
            }
            if (v3 != v7->f0x0_32) {
                v5 = v7;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 48;
        v5 = v7;
    }
    *(uint64_u *)v4 = v5->f0x30_64;
    ((struct class_1465c32d0 *)((struct class_1465c32d0 *)((uint64_t)v5 + 8)))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56,   &v5);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return 1;
}
