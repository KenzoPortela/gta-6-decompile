#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dda370.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

uint64_t sub_144dda370(void *a1)
{
    return sub_144dda390(a1 + 24);
}

uint64_t sub_144dda380(void *a1)
{
    return sub_144dda3e0(a1 + 24);
}

uint64_t sub_144dda390(struct s_144dda390_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x24_8 != 1) {
        return 0;
    }
    if (a1->f0x10_64 != 0) {
        v1 = a1->f0x20_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x10_64;
            }
        }
    }
    return 0;
}

uint64_t sub_144dda3e0(struct s_144dda3e0_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x24_8 != 1) {
        return 0;
    }
    if (a1->f0x8_64 != 0) {
        v1 = a1->f0x1c_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_14a92e7d8, &local_c, v1);
            if ((uint8_t)sub_144e51f40(local_c) != 0) {
                return a1->f0x8_64;
            }
        }
    }
    return 0;
}
