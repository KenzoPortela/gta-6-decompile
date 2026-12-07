#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141af4540.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

int32_t sub_141af4540(uint32_t a1, uint32_t a2)
{
    if (*(uint64_u *)(g_14a924b70 + ((uint64_t)a1 << 3)) == 0) {
        return 0;
    }
    return ((int32_t (*)(FD_ANYARGS))sub_1408e8930)(a2, 0, 112);
}
