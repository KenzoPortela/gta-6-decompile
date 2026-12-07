#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144781e60.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"

int16_t sub_144781e60(struct s_144781ee0_0 *a1, struct s_14122d4f0_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_c;

    v1 = a5;
    local_c = 0;
    v2 = sub_1408b8a30(a1, a3, v1, &local_c);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    return sub_14122d4f0(a2, local_c);
}
