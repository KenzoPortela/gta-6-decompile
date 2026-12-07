#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db72d0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

int8_t sub_141db72d0(struct s_141db72d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a1->f0x208_64;
    v2 = a1->f0x0_8;
    if (__builtin_expect(!!((v2 & 1) != 0), 0)) {
        a1->f0x0_8 = v2 & 0xfe;
        a1->f0x208_64 = v1 & 0xffffffffffffff7f;
    }
    return (uint8_t)v1 >> 7;
}
