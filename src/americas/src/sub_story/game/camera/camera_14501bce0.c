#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bd10.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t sub_14501bce0(struct s_14501bd10_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    uint128_t v1;

    ((uint64_t (*)(FD_ANYARGS))sub_14501bd10)(a1, a2, a4,   &v1);
    return sub_1452d29a0(v1, a3);
}
