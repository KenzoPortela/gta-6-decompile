#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14282f140.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14036d3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14282f140(struct s_14282f140_0 *a1, uint32_t a2)
{
    struct s_14282f140_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0xac8_8 & 2) != 0) {
        v1 = (struct s_14282f140_32 *)sub_144dd7540(a2);
        if (v1 != NULL) {
            v2 = sub_14036d3f0(v1->f0x14_32);
            v3 = 1;
            if ((uint8_t)v2 != 0) {
                return v3;
            }
        }
    }
    return 0;
}
