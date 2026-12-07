#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144d9fae0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/audio/audio_145f0b930.h"

uint64_t sub_144d9fae0(void *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_144d9fb20_0 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 152);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_145f0b930), 0)) {
        v2 = (struct s_144d9fb20_0 *)((fn_t)v1)(a1, a2, sub_145f0b930);
        a2 = (uint32_t)a2;
    } else {
        v2 = a1 + 256;
    }
    return sub_144d9fb20(v2, (uint32_t)a2 << 1, 0);
}
