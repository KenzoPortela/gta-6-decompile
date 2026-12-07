#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cafbd0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_145cafbd0(struct s_14099bac0_0 *a1, void *a2, uint8_t a3)
{
    uint8_t local_18[20];

    *(uint128_t *)local_18 = *(uint128_u *)a2;
    *(uint32_u *)&local_18[16] = 0;
    sub_14099bac0(a1, local_18, a3);
    return;
}
