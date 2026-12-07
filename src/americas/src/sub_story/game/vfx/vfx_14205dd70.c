#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dd70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"

int32_t sub_14205dd70(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144eb3780(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1450e5570(v1 + 64);
}
