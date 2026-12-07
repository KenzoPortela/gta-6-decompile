#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b630.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"

int8_t class_14647a810::vf10(void *a2, void *a3, struct s_140e56030_3 *a4)
{
    uint64_t v1;
    uint8_t local_48[64];

    v1 = this->sub_140e561a0(local_48, a3, a4);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)&local_48[48];
    }
    return v1;
}
