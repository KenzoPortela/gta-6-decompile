#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51fc0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"

uint64_t sub_145d51fc0(void *a1, struct s_145d51fc0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14074bdc0(*(uint8_t *)(a1 + 8), a2);
    if ((int32_t)v1 > 81) {
        if ((uint32_t)v1 != 82) {
            return v1;
        }
        v2 = 0;
    } else if ((uint32_t)v1 != 81) {
        if ((uint32_t)v1 != 64 && (uint32_t)v1 != 72) {
            return v1;
        }
        v2 = 0;
    } else {
        v2 = a2->f0x22_8;
    }
    *(uint8_t *)(a1 + 56) = v2;
    return v1;
}
