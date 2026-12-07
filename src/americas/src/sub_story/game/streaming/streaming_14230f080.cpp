#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ed00.h"

void sub_14230f080(struct s_14230f080_0 *a1)
{
    uint64_t v1;
    uint8_t local_10[16];

    v1 = a1->f0x110_64;
    *(uint64_u *)&local_10[8] = v1;
    *(ptr_u *)local_10 = (void *)&g_1461afb30;
    sub_145a0ed00(v1, v1 >> 32, ((struct s_141b19f00_1 *)(local_10)));
    return;
}

void class_1461afb30::vf8(struct s_140003fc0_36 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_146317210;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x0_64 = (uint64_t)&g_1461afb30;
    }
    return;
}
