#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8b970.h"
#include "americas/src/sub_story/game/audio/audio_14259f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"

int32_t sub_141f8b970(uint32_t a1, void *a2, int32_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_144ee8680(a1) == 0), 0)) {
        sub_14259f7c0(*(uint32_u *)(a2 + ((int64_t)a3 << 2)), &local_14);
        v1 = local_14;
    } else {
        v1 = *(uint32_u *)(a2 + ((int64_t)a3 << 2));
    }
    return v1 >> 29;
}
