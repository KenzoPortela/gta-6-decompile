#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e5a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int8_t sub_1437e5a30(uint64_t a1, void *a2)
{
    uint32_t local_c;

    sub_144f16940(a2, &local_c);
    return (~local_c & 0xfffffff) != 0;
}
