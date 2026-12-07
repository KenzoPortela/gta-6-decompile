#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454126f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_1454126e0.h"

int8_t class_1463936d8::vf0(struct s_14005bce0_47 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = a2->f0x50_64;
    v2 = ((uint64_t)(sub_1454126e0(((void *)(v1)), a3)));
    v3 = this->f0x10_64;
    if (__builtin_expect(!!((*(uint64_u *)v2 & v3) != 0), 0)) {
        v4 = 1;
    } else {
        v5 = ((uint64_t)(sub_1454126e0(((void *)(v1)), a4)));
        v4 = (*(uint64_u *)v5 & v3) == 0;
    }
    return v4;
}
