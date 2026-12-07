#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

struct s_1412c54d0_0 *sub_1412c54d0(struct s_1412c54d0_0 *a1)
{
    struct s_1412c54d0_32 *v1;

    v1 = (struct s_1412c54d0_32 *)sub_140830a60(a1->f0x9c_32);
    if (v1 == NULL) {
        return a1;
    }
    return sub_1412c5510(v1->f0x8_64, v1->f0xb0_32);
}

uint64_t sub_1412c5510(uint64_t a1, uint32_t a2)
{
    if ((uint8_t)sub_1412c5540(a1) != 0) {
        return sub_140830ac0(a2);
    }
    return sub_140830a50(a1);
}

uint64_t sub_1412c5540(uint64_t a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_14006d3e0)(*(uint64_u *)(sub_144e2a320(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 8));
}
