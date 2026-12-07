#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420afe40.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/camera/camera_1439884f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_1420afe40(uint32_t a1)
{
    struct s_1420afe40_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1420afe40_32 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_1439884f0(*(uint32_u *)v1->f0x1a0_64);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}
