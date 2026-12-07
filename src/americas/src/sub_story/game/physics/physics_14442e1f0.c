#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e1f0.h"
#include "americas/src/sub_story/game/system/system_140016fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_142318b90.h"

int8_t class_1462f2ed0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140016fb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142318b90(v1);
    }
    return 1;
}
