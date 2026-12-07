#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423ce670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1423ce670_16 *sub_1423ce670(void)
{
    struct s_1423ce670_16 *v1;
    uint128_t v2;

    v1 = (struct s_1423ce670_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v2);
        *(v256_u *)((void *)v1 + 28) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x3c_16 = v2;
        v1->f0x3e_16 = 0;
    }
    return v1;
}
