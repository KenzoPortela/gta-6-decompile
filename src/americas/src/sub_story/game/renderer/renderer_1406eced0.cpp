#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406eced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecfd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_1465eecc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1406eced0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1406eced0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (void *)sub_1450e1520(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1406ecfd0(&local_24, v2, 0);
            v3 = sub_1406ecf60(local_24, this->f0x14_32);
            v4 = ((uint64_t)&local_24 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
            sub_1406ecfd0(&local_28, v2, 1);
            if ((uint8_t)sub_1406ecf60(local_28, this->f0x14_32) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
