#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"

struct s_145a7ce20_16 *sub_145a7ce20(struct s_145a7ce20_0 *a1, struct s_140bdbfb0_2 *a2, uint32_t a3)
{
    struct s_145a7ce20_16 *v1;
    uint128_t v2;

    v1 = (struct s_145a7ce20_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, ((uint64_t)a3 << 3) + 80, a1->f0x0_8,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x10_32 = 6;
        v1->f0x18_32 = a3 + 1;
        sub_140bdbfb0((void *)v1 + 40, v1, a2);
    }
    return v1;
}
