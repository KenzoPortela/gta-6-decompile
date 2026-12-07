#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d6f0.h"
#include "americas/src/sub_story/game/physics/physics_140c12c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145848ec0.h"

void sub_141b1d6f0(struct s_141b1d6f0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint128_t local_18;

    if (a1->f0x30_16 == 0) {
        local_18 = 0;
        sub_140c12c50(&local_18);
        if (a1->f0x32_16 != 0) {
            v1 = 0;
        } else {
            sub_145848ec0((void *)a1 + 40);
            v1 = a1->f0x30_16;
        }
        v2 = (void *)a1->f0x28_64;
        a1->f0x30_16 = v1 + 1;
        *(uint128_u *)(v2 + ((uint32_t)(uint16_t)v1 << 4)) = local_18;
    }
    if (a1->f0x20_16 != 0) {
        return;
    }
    local_18 = 0;
    sub_140c12c50(&local_18);
    if (a1->f0x22_16 != 0) {
        v3 = 0;
    } else {
        sub_145848ec0((void *)a1 + 24);
        v3 = a1->f0x20_16;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v3 + 1;
    *(uint128_u *)(v4 + ((uint32_t)(uint16_t)v3 << 4)) = local_18;
    return;
}
