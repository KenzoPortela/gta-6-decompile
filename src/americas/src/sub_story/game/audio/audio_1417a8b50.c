#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a8b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"

int32_t class_146651560__vf191(uint64_t a1, struct s_1417a8b50_1 *a2)
{
    uint64_t v1;
    struct s_1417a8b50_32 *v2;
    struct s_1417a8b50_33 *v3;
    void *v4;

    v1 = sub_144f3a1d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_1417a8b50_32 *)sub_145097680(v1 + 5136, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1417a8b50_33 *)sub_1450976f0(v2->f0x20_64, v2->f0x70_64);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (__builtin_expect(!!((*(uint8_t *)(v4 + 866) & 0x20) != 0), 0)) {
            return 1;
        }
        return (uint32_t)((*(uint8_t *)(v4 + 859) & 0x10) >> 4);
    }
    return 0;
}
