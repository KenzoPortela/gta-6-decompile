#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140882080.h"

void *sub_140882080(struct s_140882080_0 *a1)
{
    uint32_t v1;

    v1 = (int8_t)a1->f0x10_8;
    return (void *)(a1->f0x4_32 > v1 ? (uint64_t)v1 * 384 + a1->f0x8_64 : 0);
}
