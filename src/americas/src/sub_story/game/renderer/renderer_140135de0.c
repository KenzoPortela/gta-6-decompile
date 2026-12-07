#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140135de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012c150.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_140135de0(struct s_140c96470_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140135de0_33 *v2;
    struct s_140135de0_34 *v3;
    uint64_t local_30;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return sub_14012c150(__noarg, a2);
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return sub_14012c150(__noarg, a2);
    }
    if ((v2->f0x154_8 & 1) == 0) {
        return sub_14012c150(__noarg, a2);
    }
    v3 = (struct s_140135de0_34 *)v2->f0x48_64;
    if (v3 != NULL) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1451986d0)(v2, &local_30, 28);
            if ((uint8_t)sub_140c96470(a1, v3, v2, local_30, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40), 0) == 0) {
                return 0;
            }
        }
    }
    return sub_14012c150(__noarg, a2);
}
