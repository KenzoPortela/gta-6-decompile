#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f16780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146621370::vf4(struct s_140096f50_129 *a2)
{
    struct s_140f16780_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_140f16810_0 *v4;
    uint32_t v5, v6;
    uint32_t local_14;

    v1 = (struct s_140f16780_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v2 = (void *)a2->f0xa0_64;
    if (v2 == NULL) {
        if (v1 == NULL) {
            return 0;
        }
        v3 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
        if (v3 == 0) {
            return 0;
        }
        v4 = (struct s_140f16810_0 *)(v3 + 1928);
    } else {
        v4 = ((struct s_140886070_0 *)(*(ptr_u *)v2));
        if (v4 == NULL) {
            return 0;
        }
    }
    sub_140f16810(v4, &local_14);
    v5 = local_14;
    if ((~v5 & this->f0x14_32) != 0 || (v6 = this->f0x18_32, ((v6 != 0) & ((v6 & v5) == 0)) != 0)) {
        return 0;
    }
    return (this->f0x1c_32 & v5) == 0;
}

void sub_140f16810(struct s_140f16810_0 *a1, void *a2)
{
    uint32_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)a2;
    } else {
        v1 = 0;
    }
    *(uint32_u *)a2 = v1 | a1->f0x114_32 | a1->f0x118_32;
    return;
}
