#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"

struct s_1409ef5a0_0 *sub_1409ef5a0(struct s_1409ef5a0_0 *a1, struct s_1409ef5a0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)a1 + 24)))->ctor(((struct s_1409ef5e0_1 *)(((char *)((void *)a2)) + 24)));
    return a1;
}
