#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f200.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6df0.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/script/script_14293ece0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145c601d0.h"

void class_146195668::sub_145a3f200(uint64_t a2, uint64_t a3)
{
    struct s_145c601d0_0 *v1, *v4;
    struct class_146301540 *v2, *v6, *v7;
    struct class_1463012d0 *v3, *v5;

    v1 = (struct s_145c601d0_0 *)this->f0x2b0_64;
    if (v1 != NULL) {
        sub_14293ee00(((struct class_146301540 *)(this->f0x2a8_64)), v1);
        v2 = (struct class_146301540 *)this->f0x2a8_64;
        if (v2 != NULL) {
            v2->vt->vf2(v2);
        }
        v3 = (struct class_1463012d0 *)this->f0x2a0_64;
        if (v3 != NULL) {
            v3->vt->vf2(v3);
        }
        v4 = (struct s_145c601d0_0 *)this->f0x2b0_64;
        a3 = (uint32_t)a3;
        if (v4 != NULL && this->f0x2b8_8 == 1) {
            sub_145c601d0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
        }
    }
    this->f0x2b0_64 = a2;
    this->f0x2b8_8 = a3;
    if (a2 == 0) {
        return;
    }
    v5 = (struct class_1463012d0 *)this->f0x2a0_64;
    if (v5 != NULL) {
        v5->vt->vf1(v5);
        a2 = this->f0x2b0_64;
    }
    v6 = (struct class_146301540 *)this->f0x2a8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v6->vt->vf1(v6);
        v7 = (struct class_146301540 *)this->f0x2a8_64;
        a2 = this->f0x2b0_64;
    }
    sub_141ce6df0(v7, a2); return;
}
