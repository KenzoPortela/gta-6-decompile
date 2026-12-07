#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144486d90.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/scene/scene_145bbc030.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef91f0.h"

void sub_144486d90(struct s_141b258c0_1 *a1, void *a2, uint32_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[50];

    v1 = a6;
    v2 = a5;
    local_78 = *(uint128_t *)a2;
    sub_145ef91f0(local_68, &local_78, a4);
    *(uint8_t *)&local_68[34] = v2;
    *(uint8_t *)&local_68[32] = v2;
    *(uint16_u *)&local_68[24] = (uint16_t)sub_1404a56a0(a3);
    *(uint8_t *)&local_68[46] = 1;
    *(uint8_t *)&local_68[49] = v1;
    local_80 = 0;
    if ((uint8_t)sub_145bbc030(local_68, &local_80) == 0) {
        *(uint128_u *)a1 = 0;
    } else {
        sub_141b258c0(*(uint64_u *)(local_80 + 16), a1);
    }
    return;
}
