#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0e230.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_145d0e230(struct s_145d0e230_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_145d0e230_32 *v3;

    if (a1->f0x58d_8 == 0) {
        a1->f0x58d_8 = a4;
        v1 = a1->f0x8_64;
        sub_1416d5420(a1, 1, 0, 0);
        if (a2 != 0) {
            v2 = (void *)(v1 & 0xfffffffffffffff0);
            ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf41(0, 0, 4);
            v3 = (struct s_145d0e230_32 *)sub_144e63d10(*(uint32_u *)(((char *)(v2)) + 156));
            if (v3 != NULL) {
                v3->f0x237_8 = v3->f0x237_8 | 0x10;
            }
        }
    }
    return;
}
