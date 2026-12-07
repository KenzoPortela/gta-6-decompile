#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587d640.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/network/network_141b84020.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"

__regs_t sub_14587d640(struct s_144781ee0_0 *a1, struct s_14587d640_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_141b84020_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_141b84020_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 == NULL) {
        v3 = a3;
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1408b8a30)(a1, a3, v1, &local_c,   &xmm0);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_141b84020(v2, local_c));
        }
    }
    return __regs(  v3,   xmm0);
}
