#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6260.h"
#include "americas/src/sub_story/game/scene/scene_14003a430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b6260_16 *sub_1447b6260(void)
{
    struct s_1447b6260_16 *v1;
    uint128_t v2;

    v1 = (struct s_1447b6260_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        __unknown("unlifted vcvtps2ph",   0.0,   &v2);
        v1->f0xc_16 = v2;
        v1->f0xe_16 = 0;
    }
    return v1;
}
