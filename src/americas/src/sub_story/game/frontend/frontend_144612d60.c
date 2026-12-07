#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144612d60.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_146649f90__vf4(void)
{
    struct s_144612d60_32 *v1;
    struct s_144612d60_33 *v2;
    uint64_t v3;

    v1 = (struct s_144612d60_32 *)sub_145073c10();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144612d60_33 *)v1->f0x238_64;
    if (v2 != NULL) {
        v3 = VCALL(v2, 1)(v2, 0x1f13c983);
        if ((uint8_t)v3 != 0 && v2->f0x5e85_8 == 1) {
            return (v2->f0x5eb0_8 & 4) >> 2;
        }
    }
    return 0;
}
