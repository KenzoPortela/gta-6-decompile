#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14572d9e0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"

int8_t sub_14572d9e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    bool v4;
    uint8_t v5;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = sub_14004bd60(*(uint32_u *)(*(uint64_u *)(a2 + v2) + 188));
            v4 = as_f32((uint32_t)v3) > 0.0f;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
