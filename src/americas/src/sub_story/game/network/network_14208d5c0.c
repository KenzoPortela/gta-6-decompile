#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"

int8_t sub_14208d5c0(uint64_t a1)
{
    struct s_14208d5c0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14208d5c0_32 *)sub_144e63d10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_1450021f0(v1->f0x234_32, v1->f0xb30_32);
        v2 = v3 != 0;
    }
    return v2;
}
