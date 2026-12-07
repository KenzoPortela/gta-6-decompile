#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c2b680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0620.h"

uint64_t class_14634c5d0::vf4(struct s_142c2b680_1 *a2)
{
    struct s_142c2b680_32 *v1;

    v1 = (struct s_142c2b680_32 *)a2->f0xb8_64;
    if (v1 != NULL) {
        v1 = (struct s_142c2b680_32 *)v1->f0x8_64;
        *(uint32_u *)(((char *)((void *)v1)) + (uint64_t)this->f0x8_32 * 24 + 64) = 0xffffffff;
    }
    return (uint64_t)v1;
}
