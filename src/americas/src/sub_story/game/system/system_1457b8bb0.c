#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457b8bb0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_1457b8bb0(struct class_14662b830 *a1, uint32_t a2)
{
    void *v1, *v2;

    if (a1->f0xe0_32 != a2) {
        a1->f0xe0_32 = a2;
        v1 = (void *)a1->f0x40_64;
        if (sub_144dd9c90(VCALL(v1, 44)(v1), 0x1324c9da) == 0) {
            v2 = (void *)sub_1452cda10(a1->f0x40_64);
            VCALL(v2, 7)(v2, 4, a1->f0xe0_32 != 3); return;
        }
    }
    return;
}
