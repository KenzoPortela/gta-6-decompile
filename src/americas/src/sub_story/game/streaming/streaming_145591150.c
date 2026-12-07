#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145591150.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"

uint64_t sub_145591150(void *a1, void *a2, struct s_144da75c0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 24);
    if (v1 != (uint64_t)sub_144da75c0) {
        return ((fn_t)v1)(a1, a2, a3, sub_144da75c0);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144da75c0)(a1, a2, a3, 192);
}
