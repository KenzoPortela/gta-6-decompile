#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca08d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eff30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145ca08d0_16 *sub_145ca08d0(void)
{
    struct s_145ca08d0_16 *v1;
    uint128_t v2;

    v1 = (struct s_145ca08d0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x10_8 = 1;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
    }
    return v1;
}
