#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142e8b850.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

int8_t sub_142e8b850(struct s_142e8b850_0 *a1, void *a2)
{
    struct s_142e8b850_32 *v1;
    void *v2;
    uint128_t v3;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_142e8b850_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        sub_140625bb0(v1, local_48);
        v2 = (void *)v1->f0x98_64;
        sub_1408d2aa0(v2, &local_68, local_48);
        v3 = local_68;
        sub_1408d2a90(v1, local_58);
        sub_1408d2aa0(v2, &local_68, local_58);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)(a2 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a2, local_68)) & 7) == 0) {
            return 1;
        }
    }
    return 0;
}
