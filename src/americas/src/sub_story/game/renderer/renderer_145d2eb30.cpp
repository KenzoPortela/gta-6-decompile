#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2eb30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_144cac430.h"

int8_t class_14671d8f0::vf2(struct s_140242850_1 *a2)
{
    uint32_t v1;
    struct s_145d2eb30_32 *v2;
    uint64_t v3;
    uint64_t local_10;

    v1 = this->f0x18_32;
    if (v1 != 0) {
        sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_10, v1, 1, 0);
        v2 = (struct s_145d2eb30_32 *)local_10;
        if (v2 != NULL) {
            v3 = VCALL(v2, 6)(v2);
            if ((uint32_t)v3 == 2) {
                return (v2->f0x438_8 & 4) >> 2;
            }
        }
    }
    return 0;
}
