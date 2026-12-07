#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cd7980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

uint64_t class_14635f030__vf19(uint64_t a1, struct s_142cd7980_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    uint16_t v6;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000)) {
        v5 = *(ptr_u *)v1;
        if (v5 != NULL) {
            v1 = (void *)sub_144f013e0(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
            v6 = *(uint16_u *)(v1 + 1440);
            if (((uint8_t)v6 & 0x20) == 0) {
                *(uint16_u *)(v1 + 1440) = v6 | 0x20;
            }
        }
    }
    return (uint64_t)v1;
}
