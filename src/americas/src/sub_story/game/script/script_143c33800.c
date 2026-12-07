#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

int32_t sub_143c33800(struct s_140493a30_0 *a1, uint8_t a2)
{
    struct s_143c33800_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143c33800_32 *)sub_140493a30(a1, 0, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140f4a770(v1->f0xaca8_8, v1->f0xb25c_32);
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return v2;
}
