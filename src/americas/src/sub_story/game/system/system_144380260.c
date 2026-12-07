#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144380260.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"

uint64_t sub_144380260(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1401b4170(a2, a3);
    return ((uint64_t (*)(FD_ANYARGS))sub_144deca10)(a1, (uint32_t)v1);
}
