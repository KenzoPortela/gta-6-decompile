#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142141ce0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"

int8_t sub_142141ce0(struct s_142141ce0_0 *a1)
{
    uint8_t v1;
    struct s_142141ce0_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140f0f500(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_142141ce0_32 *)a1->f0x10_64;
        v1 = v2->f0x5_8;
    }
    return v1;
}
