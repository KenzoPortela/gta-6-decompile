#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int8_t class_1461d94a0__vf16(struct class_1461d94a0 *self)
{
    struct s_140055560_32 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_140055560_32 *)self->f0x3e8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145123680(v1) != 0) {
        if ((uint8_t)sub_1451235f0(v1) != 0) {
            v2 = (void *)sub_14506c3d0(v1->f0x9c_32);
            if (v2 != NULL) {
                ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(v2,   &v3);
                return !(as_f32((uint32_t)v3) > *(float_u *)(g_149e2f1a8 + ((uint64_t)*(uint8_t *)&g_149e2f1b4 << 2)));
            }
        }
    }
    return 0;
}
