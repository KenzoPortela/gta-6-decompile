#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052f760.h"

struct s_14052f760_0 *sub_14052f760(struct s_14052f760_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = a3;
    a1->f0x20_32 = v4;
    a1->f0x24_8 = v2;
    a1->f0x25_8 = 0;
    a1->f0x26_8 = v3;
    a1->f0x27_8 = 0;
    return a1;
}
