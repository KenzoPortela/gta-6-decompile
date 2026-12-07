#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"

uint64_t class_146364760::vf19(struct s_14194bf10_1 *a2)
{
    struct s_14194bf30_0 *v1;

    v1 = (struct s_14194bf30_0 *)a2->f0x108_64;
    if (v1 == NULL) {
        return   (uint64_t)this;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14194bf30)(v1, this->f0x8_32, this->f0xc_8)));
}

void sub_14194bf30(struct s_14194bf30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a2 | a1->f0x12e8_32;
    } else {
        v1 = ~a2 & a1->f0x12e8_32;
    }
    a1->f0x12e8_32 = v1;
    return;
}
