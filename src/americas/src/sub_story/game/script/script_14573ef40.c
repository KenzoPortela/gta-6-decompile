#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573ef40.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"

int8_t sub_14573ef40(struct s_14573ef40_0 *a1, struct s_14573ef40_1 *a2)
{
    float v1, v2;
    uint8_t v3;

    v1 = a1->f0x2c_f32;
    if (v1 != 0.0f) {
        v2 = a2->f0x2c_f32;
        if (__builtin_expect(!!(v2 > v1), 0)) {
            v3 = 1;
        } else {
            v3 = v2 == 0.0f;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
