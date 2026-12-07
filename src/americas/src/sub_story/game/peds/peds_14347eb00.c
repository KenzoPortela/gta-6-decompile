#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14347eb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t sub_14347eb00(struct s_14347eb00_0 *a1, uint32_t a2)
{
    struct s_14347eb00_32 *v1;
    struct s_1440f7b60_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_14347eb00_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1440f7b60_0 *)v1->f0x10b8_64;
            if (v2 != NULL) {
                return sub_1440f7b60(v2, *(uint32_u *)&g_14a02e1d4, a2);
            }
        }
    }
    return 0;
}
