#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t sub_14044f2b0(struct s_14044f2b0_0 *a1)
{
    void *v1;
    struct s_14044f2b0_33 *v2;
    uint8_t v3;

    if (*(uint8_t *)(a1->f0x280_64 + 52) == 1) {
        v1 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   != 0) {
            v2 = (struct s_14044f2b0_33 *)sub_145073c10();
            v3 = 1;
            if (*(uint32_u *)&g_14a958358 - v2->f0xa74_32 >= *(uint32_u *)(a1->f0x280_64 + 56)) {
                return v3;
            }
        }
    }
    return 0;
}
