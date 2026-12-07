#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeea70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141aeea70(struct s_141aeea70_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_141aeea70_34 *v4;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)(v1 + 400);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            local_1c = 0xffffffff;
            if (v4->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            local_1c = 0xffffffff;
        }
        local_14 = 1;
        local_18 = a2;
        v2 = (void *)sub_141aeeb20(v3, &local_18, &local_14, &local_1c);
    }
    return v2;
}
