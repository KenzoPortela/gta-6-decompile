#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

int8_t sub_14116f000(struct s_14116f000_0 *a1)
{
    struct s_14116f000_32 *v1;

    if (a1 != NULL && a1->f0x30_8 == 2 && (uint8_t)(a1->f0xfa_8 - 15) >= 250) {
        v1 = (struct s_14116f000_32 *)sub_144ff6d00(a1->f0x9c_32);
        if (v1 != NULL) {
            return v1->f0x18_32 != -1;
        }
    }
    return 0;
}
