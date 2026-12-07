#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5620.h"
#include "americas/src/sub_story/game/animation/animation_1426f47d0.h"

int8_t sub_1426f5620(struct s_1426f5620_0 *a1, struct s_1426f5620_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x10_32 == a1->f0x10_32), 0)) {
        return eq1_256(or256(xor256(*(v256_u *)((void *)a2 + 160), *(v256_u *)((void *)a1 + 160)), xor256(zext256_64(a2->f0xc0_64), zext256_64(a1->f0xc0_64))), v256(0, 0, 0, 0));
    }
    return 0;
}
