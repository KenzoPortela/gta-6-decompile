#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426bd2a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea820.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f53310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t sub_1426bd2a0(struct s_1426bd2a0_0 *a1)
{
    struct s_1426bd2a0_33 *v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1426bd2a0_33 *)sub_141460980(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1426bd2a0_33 *)sub_144fce000(v1->f0x14_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1426bd2a0_33 *)sub_140f371e0(*(uint32_u *)((void *)v1 + 136));
    if (v1 == NULL || *(uint32_u *)((void *)v1 + 0x2b58) != 1) {
        return (uint64_t)v1;
    }
    if (a1->f0x10_8 == 0) {
        sub_141fea820(v1);
    }
    if (a1->f0x11_8 == 1) {
        local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_48, local_28);
        sub_142f51960(v1, a1->f0x0_64, local_28);
        local_58 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_58, local_38);
        v1 = (struct s_1426bd2a0_33 *)sub_142f53310(v1, local_38);
    }
    return (uint64_t)v1;
}
