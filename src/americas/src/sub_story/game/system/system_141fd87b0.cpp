#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd87b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_141fd87b0(struct s_141fd87b0_0 *a1)
{
    void *v1;
    struct s_141fd87b0_32 *v2;

    if (a1->f0x58d_8 == 0) {
        return;
    }
    a1->f0x58d_8 = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1416d5420(a1, 0, 0, 0);
    v2 = (struct s_141fd87b0_32 *)sub_144e63d10(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL) {
        v2->f0x237_8 = v2->f0x237_8 & 0xef;
    }
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf40(0, 0, 0); return;
}
