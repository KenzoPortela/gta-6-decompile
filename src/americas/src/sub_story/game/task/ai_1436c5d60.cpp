#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c5d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_143693a10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14649c960::vf63(struct s_140001440_32 *a2)
{
    struct s_1436c5d60_32 *v1;
    uint32_t v2;
    struct s_1436c5d60_33 *v3;
    struct s_1436c5d60_34 *v4;
    struct s_1436c5d60_35 *v5;

    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_1436c5d60_32 *)sub_140871a00();
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x980_32;
    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v1))->ctor(((struct s_1400016d0_33 *)(sub_144f200a0(this->f0x58_32))), v2, 0, 0, 0xffffffff);
    v3 = (struct s_1436c5d60_33 *)sub_144da6540(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1436c5d60_34 *)v3->f0x1098_64;
        if (v4 != NULL) {
            v5 = (struct s_1436c5d60_35 *)sub_1412f64e0(v4->f0xd8_32, ((void *)(v4->f0xe0_64)), 84);
            if (v5 != NULL) {
                v1->f0xc4_32 = v5->f0x2c_32;
            }
        }
    }
    v1->f0xec_8 = 1;
    sub_140871790(a2->f0x9c_32, v1); return;
}
