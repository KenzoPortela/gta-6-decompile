#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_145daace0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_145daace0_32 *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_145daace0_32 *)sub_140d36970(&local_28);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        if (a3 == 0) {
            local_48 = 0;
        } else {
            local_38 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_38, &local_48);
        }
        v2 = (struct s_145daace0_32 *)sub_14037dc10(a2, v1->f0x9c_32, 0x1ffff, &local_48);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
