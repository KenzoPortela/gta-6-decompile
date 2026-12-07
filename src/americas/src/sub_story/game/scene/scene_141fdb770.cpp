#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb770.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89300.h"

void class_1463786a0::sub_141fdb770(struct s_1403c7ca0_33 *a2)
{
    struct s_140c89300_0 *v1;
    struct s_140627ca0_0 *v2;

    v1 = (struct s_140c89300_0 *)a2->f0x6e68_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c89300(v1, 0xe68a4a98);
    sub_140c89300(v1, 0xe2e72487);
    sub_140c89300(v1, 0x759b8fb3);
    sub_140c89300(v1, 0xe257dec2);
    if (this->f0x17c2_8 == 1) {
        v2 = (struct s_140627ca0_0 *)this->f0x17b8_64;
        if (v2 != NULL) {
            sub_140627ca0(v2);
        }
        this->f0x17c2_8 = 0;
    }
    return;
}
