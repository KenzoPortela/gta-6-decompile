#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad580.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1443ad600.h"

int32_t sub_1443ad580(struct s_1443ad580_0 *a1, void *a2, struct s_1443ad580_2 *a3)
{
    uint32_t v1;

    if ((uint32_t)lstrcmpW(a1->f0x20_64, a2) != 0) {
        return 0;
    }
    v1 = a3->f0x10_32;
    if (v1 != 4 && v1 != 3) {
        return 0;
    }
    if (*(uint128_u *)a3 != u128(0x16edcaaa40de4a81, 0x473efd24624f56de)) {
        if (*(uint128_u *)a3 != u128(0x686c3caeacd0858d, 0x4c4c2e503d6e1656)) {
            if (*(uint128_u *)a3 != u128(0x93eeda52253ff8b7, 0x4480aa63a45429a4)) {
                return 0;
            }
        }
    }
    sub_1443ad600((uint64_t)a1 + 0xfffffffffffc31e0);
    return 0;
}
