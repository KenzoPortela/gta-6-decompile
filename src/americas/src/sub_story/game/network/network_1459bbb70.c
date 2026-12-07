#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bbb70.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_1459bbb70(uint32_t a1)
{
    struct s_1459bbb70_32 *v1;
    uint8_t v2;

    v1 = (struct s_1459bbb70_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x10_8 & 3) == 0), 1)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
