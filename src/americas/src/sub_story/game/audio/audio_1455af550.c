#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af550.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"

void sub_1455af550(struct s_1455af550_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 0x12350;
    if (__builtin_expect(!!(*(uint128_u *)a2 != *(uint128_u *)v1), 0)) {
        *(uint128_u *)v1 = *(uint128_u *)a2;
        a1->f0x12520_64 = ((uint32_t)(*(uint128_u *)v1 != *(uint128_u *)((void *)a1 + 0x123d0)) << 28) | (a1->f0x12520_64 & 0xffffffffefffffff);
        return;
    }
    return;
}
