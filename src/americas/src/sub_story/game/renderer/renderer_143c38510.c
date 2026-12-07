#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c38510.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"

void sub_143c38510(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t local_18;

    local_18 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, 2, 3), a1, 0, 1, 4, 4);
    sub_142feb480(&local_18, a3);
    return;
}
