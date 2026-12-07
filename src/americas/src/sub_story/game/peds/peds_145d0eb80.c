#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d0eb80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

int8_t sub_145d0eb80(struct s_145d0eb80_0 *a1)
{
    if ((uint8_t)sub_1405607d0(a1->f0x8_64 & 0xfffffffffffffff0, 0) != 0) {
        return sub_144e3fa30(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    }
    return 1;
}
