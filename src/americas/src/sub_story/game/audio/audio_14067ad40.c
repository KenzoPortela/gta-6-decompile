#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067ad40.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f832e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144f83350.h"

int32_t sub_14067ad40(struct s_14067ad40_0 *a1)
{
    struct s_14067ad40_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_14067ad40_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 == 3), 0)) {
        v3 = 16;
    } else {
        v4 = sub_144f83350(v1, 0);
        v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144f832e0)(v2, 0)   * (uint32_t)v4;
    }
    return v3;
}
