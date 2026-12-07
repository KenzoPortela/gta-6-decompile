#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

uint64_t sub_141ff0c80(struct s_14546d520_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401e85d0(a1);
    v2 = (uint32_t)1156 >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((uint32_t)v1 < 11));
}
