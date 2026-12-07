#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141700820.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_14196c0a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"

uint64_t sub_141700820(struct s_141700820_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_14196c5b0_0 *v1;
    struct s_144e2ab30_2 *v2;
    uint8_t local_48[40];

    v1 = (struct s_14196c5b0_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        return sub_14196c5b0(v1, a2, a3, a4);
    }
    v2 = (struct s_144e2ab30_2 *)a1->f0x8_64;
    if ((uint8_t)sub_144e2aae0(v2) != 0) {
        sub_144e2ab00(local_48, a1->f0x0_64, v2);
        sub_14196c5b0(local_48, a2, a3, __noarg);
        return sub_144e2aa90(local_48);
    }
    return sub_144fb4f10(a1->f0x0_64, a2, a3);
}
