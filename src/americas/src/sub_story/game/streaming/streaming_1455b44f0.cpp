#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b44f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"

int8_t class_146546250::vf3(struct s_1405cc050_32 *a2)
{
    struct s_1455b44f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1455b44f0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 1;
    } else {
        v2 = v1->f0x80_f32 > a2->f0x80_f32;
    }
    return v2;
}
