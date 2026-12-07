#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143866140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_143866140(uint32_t a1)
{
    struct s_143866140_32 *v1;
    struct s_143866140_33 *v2;
    uint64_t v3;

    v1 = (struct s_143866140_32 *)sub_144dc3fe0(a1);
    if (v1 != NULL) {
        v2 = (struct s_143866140_33 *)v1->f0x40_64;
        if (v2 != NULL) {
            v3 = sub_144eb3750(v2->f0x9c_32);
            return v3 != 0;
        }
    }
    return 0;
}
