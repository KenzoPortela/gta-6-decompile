#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"

void sub_144e700f0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_144e70150(a2) == 0) {
        sub_144e70190(&local_14, a2);
        v1 = local_14;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)(*(uint64_u *)&g_148fdce30 + 8), a1, v1);
            return;
        }
    }
    *(uint32_u *)a1 = 0xfffffff;
    return;
}
