#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f8dc00.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_144f8dc40.h"
#include "americas/src/sub_story/game/network/network_144f8dc50.h"

int32_t sub_144f8dc00(struct s_144f8dc50_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2);
    }
    return sub_144f8dc40(a1, a2, v1);
}
