#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9700.h"
#include "americas/src/sub_story/game/renderer/renderer_140810b30.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void sub_141fa9700(void *a1, uint8_t a2)
{
    void *v1, *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1 + ((uint64_t)a2 << 2);
    if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
        v2 = v1 + 12;
        sub_144f16940(v2, &local_24);
        if ((~local_24 & 0xfffffff) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_148fe3da8, &local_28, *(uint32_u *)v1);
            sub_144fefc40(v2, local_28, (__clobbered_r8 & 0xffffffffffff0000) | 32); return;
        }
    }
    return;
}
