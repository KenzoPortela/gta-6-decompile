#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14043ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int8_t sub_14043ff80(struct s_14043ff80_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x8_64;
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    return 1;
}
