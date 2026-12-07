#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d67820.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/network/network_142096ab0.h"

void sub_143d67820(struct s_143d67820_0 *a1, uint32_t a2)
{
    if ((int32_t)a2 < 0 || a1->f0x5f4_32 <= a2) {
        return;
    }
    sub_142096ab0((void *)a1 + ((uint64_t)a2 << 4) + 1528); return;
}
