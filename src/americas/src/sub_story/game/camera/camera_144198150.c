#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144198150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_1465b0210__vf4(void)
{
    struct s_144198150_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144198150_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_144da10f0(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = sub_144e92640(v2 + 848, 137);
            if ((uint32_t)v3 != -1) {
                return 1;
            }
        }
    }
    return 0;
}
