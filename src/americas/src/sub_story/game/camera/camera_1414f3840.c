#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414f3840.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"

void sub_1414f3840(struct s_1414f3840_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1->f0x1c_32 == 3) {
            return;
        }
        v1 = 1;
    } else {
        v1 = 3;
    }
    a1->f0x1c_32 = v1;
    sub_140ee8e30(a1); return;
}
