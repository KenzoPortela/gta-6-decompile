#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142062610.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2070.h"

uint64_t sub_142062610(uint32_t a1)
{
    struct s_142062610_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_142062610_32 *)sub_1410f2070(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (int32_t)(v1->f0xd0_32 << 7) >> 25;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3 == 36) | (v3 == 33));
    }
    return v2;
}
