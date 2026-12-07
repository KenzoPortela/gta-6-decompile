#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14212a9b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bc70.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14212a9b0(struct s_14001bc70_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_144df8cc0(*(uint64_u *)(sub_144dfd5e0(a1) + 16), a2, 22) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144df0170)(a1, 0, 22);
        if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 601) == 1) {
            if ((uint8_t)sub_144df8330(a1, 1) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14001bc70)(a1, 1); return;
            }
        }
    }
    return;
}
