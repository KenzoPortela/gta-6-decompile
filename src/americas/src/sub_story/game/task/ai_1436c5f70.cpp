#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c5f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14649a570__vf163(uint64_t a1, uint32_t a2, uint32_t a3, struct s_1436c5f70_3 *a4)
{
    uint32_t v1;
    struct s_1436c5f70_32 *v2;
    struct s_1436c5f70_33 *v3;
    struct s_141743130_1 *v4;
    struct s_1436c5f70_34 *v5;

    v1 = a4->f0x9c_32;
    v2 = (struct s_1436c5f70_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1436c5f70_33 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141743130_1 *)v3->f0xe0_64;
    if (v4 != NULL) {
        if ((uint8_t)sub_14506d5a0(v1) != 0) {
            v5 = (struct s_1436c5f70_34 *)sub_140871a00();
            if (v5 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v5))->ctor(v4, a3, 0, 0, 0xffffffff);
                v5->f0xc4_32 = a2;
                v5->f0xec_8 = 1;
                sub_140871790(a4->f0x9c_32, v5); return;
            }
        }
    }
    return;
}
