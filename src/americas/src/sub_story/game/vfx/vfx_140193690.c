#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140193690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

uint64_t sub_140193690(uint64_t a1)
{
    struct s_1450718c0_0 *v1;
    struct s_142233e40_0 *v2;

    v1 = (struct s_1450718c0_0 *)sub_144eb3750(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = (struct s_142233e40_0 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            return sub_142233e40(v2);
        }
    }
    return 0;
}
