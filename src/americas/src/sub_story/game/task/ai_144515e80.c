#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515e80.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"

int8_t sub_144515e80(uint32_t a1)
{
    struct s_144515e80_32 *v1;
    struct s_144515e80_33 *v2;
    struct s_144515e80_34 *v3;
    uint64_t v4;

    v1 = (struct s_144515e80_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144515e80_33 *)v1->f0x1f0_64;
    if (v2 != NULL) {
        v3 = (struct s_144515e80_34 *)v2->f0xc40_64;
        if (v3 != NULL) {
            v4 = VCALL(v3, 0)(v3, 0x5f392dd0);
            if ((uint8_t)v4 != 0) {
                return v3->f0x24_f32 > 0.0f;
            }
        }
    }
    return 0;
}
