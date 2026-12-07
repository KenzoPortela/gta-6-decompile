#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312b70.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/system/system_141176e90.h"

void sub_143312b70(struct s_143312b70_0 *a1, struct s_143312b70_1 *a2)
{
    uint8_t v1;
    float v2;

    v1 = a2->f0x28_8;
    if ((v1 & 2) == 0) {
        a1->f0x20_32 = 0;
        return;
    }
    if ((v1 & 1) == 0) {
        return;
    }
    v2 = a1->f0x20_f32 + a2->f0x20_f32;
    a1->f0x20_f32 = v2;
    sub_141176e90((void *)a1 + 16, v2); return;
}
