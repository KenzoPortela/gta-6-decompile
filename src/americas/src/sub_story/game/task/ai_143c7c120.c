#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c120.h"

void sub_143c7c120(struct s_143c7c120_0 *a1, float a2)
{
    float v1, v2;

    if (0.5f > a2) {
        return;
    }
    if (!(0.8f > a2)) {
        if (!(1.9f > a2)) {
            v1 = a1->f0x1ad8_f32;
            if (!(4.0f > a2)) {
                v2 = v1 + 2.0f;
            } else {
                v2 = v1 + 1.0f;
            }
        } else {
            v2 = a1->f0x1ad8_f32 + 0.5f;
        }
    } else {
        v2 = a1->f0x1ad8_f32 + 0.25f;
    }
    a1->f0x1ad8_f32 = v2;
    return;
}
