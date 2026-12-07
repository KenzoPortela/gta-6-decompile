#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f41c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_1444f41c0(struct s_1444f41c0_0 *a1)
{
    struct s_1444f41c0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1444f41c0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x10_8 & 8) >> 3;
        }
    }
    return 0;
}
