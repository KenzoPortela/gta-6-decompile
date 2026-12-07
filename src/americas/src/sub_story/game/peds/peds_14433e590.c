#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433e590.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_14433e590(uint32_t a1, uint64_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_1442d7cb0(a1, sub_144e6e9f0(a2));
}
