#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cc1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658fe50 *sub_1423cc1b0(struct class_14658fe50 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = a1->f0xc4_32 - 1;
                a1->f0xc4_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = (void *)a1->f0xc8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v5 = a1->f0xb0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&a1->f0xb0_64 = 0;
    ((struct class_14658fe50 *)(a1))->ctor_4();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}
