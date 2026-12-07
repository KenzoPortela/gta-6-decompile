#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a25d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1416a25d0(void *a1, struct s_1416a25d0_1 *a2, struct s_14096d100_1 *a3, void *a4, uint8_t a5)
{
    struct s_1416a25d0_32 *v1;
    struct s_1416a2660_0 *v2;
    uint32_t v3, v4;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = (struct s_1416a25d0_32 *)sub_144eb3780(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1416a2660_0 *)sub_144db62a0(v1->f0x8_64);
            if (v2 != NULL) {
                v3 = (uint32_t)a5 << 1;
                local_48 = u128(0x3f80000000000000, 0x0);
                v4 = (uint32_t)sub_1416a2660(v2, a1);
                sub_14096d100(a2, a3, a4, &local_48, v4, v3);
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1416a2660(struct s_1416a2660_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x83c_8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 - 48;
    v3 = 0;
    for (;;) {
        v2 = v2 + 56;
        if (v2 == a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return 0xffffffff;
        }
    }
    return v3;
}
