#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_144edd020(void *a1)
{
    struct s_1401d89d0_1 *v1;
    struct s_144edd020_32 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return 2;
    }
    v2 = (struct s_144edd020_32 *)sub_1401d89d0(a1 + 128, v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dd11b0(v2->f0x9c_32) != 0) {
            if (sub_144f3ec20(*(uint64_u *)a1, 0) == (uint64_t)v2) {
                return 0;
            }
            if (sub_144f3ec20(*(uint64_u *)a1, 1) == (uint64_t)v2) {
                return 1;
            }
        }
    }
    return 2;
}
