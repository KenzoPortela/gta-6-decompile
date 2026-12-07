#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143742230.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

int8_t class_1465efa40::vf4(struct s_14002fbc0_0 *a2)
{
    struct s_143742230_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_143742230_32 *)sub_1451f5350(a2->f0xc0_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x44_32;
        v2 = v3 == this->f0x10_32;
    }
    return v2;
}
