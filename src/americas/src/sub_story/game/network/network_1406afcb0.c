#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1406afcb0(struct s_1406afcb0_0 *a1, struct s_1406afcb0_1 *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = sub_1406afd10(a2->f0x9c_32);
        if (v3 != 0) {
            sub_140445690(v3, local_28);
            v1 = *(uint64_u *)local_28;
            v2 = *(uint64_u *)&local_28[8];
        } else {
            v1 = 0;
            v2 = 0;
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = (uint32_t)(v1 >> 32);
    a1->f0x8_32 = v2;
    a1->f0xc_32 = (uint32_t)(v2 >> 32);
    return;
}

uint64_t sub_1406afd10(uint32_t a1)
{
    struct s_1406afd10_32 *v1;

    v1 = (struct s_1406afd10_32 *)sub_144e23c00(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_14012d970(v1->f0x48_32);
    }
    return 0;
}
