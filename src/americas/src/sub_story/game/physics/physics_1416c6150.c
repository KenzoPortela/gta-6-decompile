#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c6150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

void sub_1416c6150(struct s_1416c6150_0 *a1, struct s_1416c61d0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v2 + 156)) != 0) {
        sub_14031ebd0(v2, 0x4435);
    }
    sub_1416c61d0(a1, a2, 0xffffffff);
    a1->f0xb0c_32 = a3;
    a1->f0xab0_16 = a4;
    if (v1 >= 0) {
        a1->f0xab2_16 = v1;
    }
    return;
}
