#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408813d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_1408813d0(struct s_1408813d0_0 *a1)
{
    struct s_1408813d0_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1408813d0_32 *)sub_144eda820(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x368_32;
            return ((v2 & 0x10002) != 0) & !((v2 >> 20) & 1);
        }
    }
    return 0;
}
