#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

struct s_1449a6cd0_16 *sub_1449a6cd0(struct s_1449a6cd0_0 *a1)
{
    struct s_1449a6cd0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1449a6cd0_16 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x10_32 = v2 | 8;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                return ((fn_t)v1->f0x30_64)((void *)v1 + 24, 3);
            }
        }
    }
    return v1;
}
