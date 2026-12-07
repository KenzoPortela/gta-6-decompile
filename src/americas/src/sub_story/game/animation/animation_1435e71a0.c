#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e71a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_1435e71f0.h"

int8_t sub_1435e71a0(struct s_1435e7250_1 *a1, struct s_1435e71a0_1 *a2)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)a2->f0x8_64;
    local_28 = *(uint128_u *)a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 22))(v1, &local_28)   != 0) {
        sub_1435e71f0(*(uint64_u *)&g_14a9e88c0, a1, a2->f0x4_32);
    }
    return 1;
}
