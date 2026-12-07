#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b57970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b57a10.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

uint64_t class_14636b720::vf64(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_1436d6c50_0 *v3;

    sub_141b57a10(((void *)(this->f0x8_64)));
    v1 = this->vt->vf67(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x20_64;
    if (v2 == 0) {
        return v1;
    }
    if (a3 == 2) {
        return sub_1436d7260(((struct s_142ee00f0_0 *)(*(uint64_u *)&g_14a9b3e18)), 2, v2);
    }
    if (a3 == 4) {
        v3 = ((struct s_1436d6c50_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0xaa942331;
    } else {
        if (a3 != 3) {
            return v1;
        }
        sub_1436d6c50(((struct s_1436d6c50_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772, v2);
        v3 = ((struct s_1436d6c50_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = 0x23b7ea1b;
        v2 = this->f0x20_64;
    }
    return sub_1436d6c50(v3, v4, v2);
}
