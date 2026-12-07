#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b40e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_1451b4120.h"
#include "americas/src/sub_story/game/peds/peds_1451b4150.h"

int32_t sub_1451b40e0(void)
{
    uint64_t v1, v2;
    uint64_t local_18;
    uint8_t local_10[16];

    v1 = sub_1451b4150(&local_18);
    if (local_18 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        sub_1451b4120(local_10);
        v2 = sub_144da3550(*(uint64_u *)&local_10[8]);
    }
    return v2;
}
