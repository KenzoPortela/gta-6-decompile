#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

int8_t class_14664b4f0__vf4(void)
{
    struct s_14460f220_32 *v1;
    struct s_14460f220_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_14460f220_32 *)sub_14510c5f0();
    if ((v1->f0x8c_8 & 0x10) != 0) {
        v2 = (struct s_14460f220_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = v2->f0x9c_32;
            v4 = sub_14528e7f0(v3);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
            v5 = sub_14525ef70(v3);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}
