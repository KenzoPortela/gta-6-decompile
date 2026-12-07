#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ecb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecb0f0.h"

uint64_t sub_144ecb0c0(void *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 24);
    if (v1 == (uint64_t)sub_144da75c0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144da75c0)(a1, a2, a3, 192);
    }
    if (v1 == (uint64_t)sub_144ecb0f0) {
        return sub_144ecb0f0(a1);
    }
    return ((fn_t)v1)(a1, a2, a3, sub_144ecb0f0);
}
