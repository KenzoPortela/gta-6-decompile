#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cc890.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077fb0.h"
#include "americas/src/sub_story/game/physics/physics_1450787d0.h"

void *sub_1420cc890(void *a1, uint32_t a2, struct s_145078c50_0 *a3, struct s_144da64b0_0 *a4)
{
    uint64_t v1;
    struct s_1420cc890_32 *v2;
    uint128_t local_28;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 6) + 48;
    if ((v_fcmp_une32x4(u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = NULL;
    } else {
        local_28 = *(uint128_t *)v1;
        v2 = (struct s_1420cc890_32 *)sub_145078c50(a3, 1, 0xffffffff, &local_28);
        v2->f0x20_8 = (uint8_t)sub_145077fb0(a4);
    }
    return (void *)v2;
}
