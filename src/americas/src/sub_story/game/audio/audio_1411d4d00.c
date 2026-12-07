#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d4d00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"

int32_t sub_1411d4d00(struct s_1411d4d00_0 *a1)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x10_32;
    local_18 = *(uint128_t *)a1;
    if ((uint8_t)sub_1402c1080(&local_18, v1) == 0) {
        return 0;
    }
    return sub_1402c1290(*(uint64_u *)&g_14a9e88c0, a1);
}
