#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141561490.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"

void sub_141561490(struct s_141561490_0 *a1)
{
    struct s_141561490_32 *v1;
    uint32_t v2;

    v1 = (struct s_141561490_32 *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x1f8_64 = 0;
    }
    a1->f0x68_64 = 0;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 384) = 0;
    a1->f0x1e1_8 = a1->f0x1e1_8 & 0xdf;
    return;
}
