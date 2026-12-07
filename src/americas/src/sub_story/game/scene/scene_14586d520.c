#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

int8_t sub_14586d520(struct s_14586d520_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0xb34_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return 0;
        }
        v2 = 2;
    } else {
        v2 = 1;
    }
    a1->f0xb34_8 = v2;
    return 1;
}
