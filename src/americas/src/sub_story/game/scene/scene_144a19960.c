#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a19960.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/network/network_141632f60.h"
#include "americas/src/sub_story/game/network/network_141633150.h"
#include "americas/src/sub_story/game/scene/scene_145e87c50.h"

void sub_144a19960(uint64_t a1, uint128_t a2, uint128_t a3)
{
    struct s_144a19960_32 *v1;
    int32_t v2;
    struct s_144a19960_33 *v3;
    uint64_t v4;

    v1 = (struct s_144a19960_32 *)sub_141633150(a1);
    if (v1 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a2); return;
    }
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a2); return;
    }
    v3 = (struct s_144a19960_33 *)v1->f0x8_64;
    if (as_f32((uint32_t)a2) > v3->f0x0_f32) {
        return;
    }
    if (as_f32((uint32_t)a2) > v3->f0x4_f32) {
        sub_141633070(v3, __noarg, a3); return;
    }
    if (v2 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a2); return;
    }
    v3 = (void *)v3 + 16;
    v4 = (int64_t)v2 - 1;
    while (!(as_f32((uint32_t)a2) > v3->f0x4_f32)) {
        if (v4 == 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a2); return;
        }
        v3 = (void *)v3 + 16;
        v4 = v4 - 1;
    }
    sub_141633070(v3, __noarg, a3); return;
}
