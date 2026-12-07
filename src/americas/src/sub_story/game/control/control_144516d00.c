#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/camera/camera_1440f73f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_144516d00(uint8_t a1, void *a2)
{
    struct s_144516d00_32 *v1;
    struct s_144516d00_33 *v2;
    struct s_144516d00_34 *v3;
    uint32_t v4;
    uint32_t local_14;

    v1 = (struct s_144516d00_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144516d00_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144516d00_34 *)v2->f0x10b0_64;
    if (v3 != NULL && v3->f0xf80_64 != 0) {
        sub_1440f73f0(v3->f0x1038_64, &local_14);
        v4 = local_14;
        if (v4 != 0) {
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    return 0;
}
