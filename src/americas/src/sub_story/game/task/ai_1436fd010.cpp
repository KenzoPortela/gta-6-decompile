#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464d0b70::vf106()
{
    struct s_1436fd010_32 *v1;
    struct s_1436fd010_33 *v2;

    v1 = (struct s_1436fd010_32 *)this->f0x980_64;
    if (v1 != NULL) {
        if ((v1->f0x20_8 & 8) != 0) {
            return 0x332724d4;
        }
    }
    v2 = (struct s_1436fd010_33 *)sub_1450735b0(this->f0xf0_64, ((struct s_140100bd0_0 *)(this->f0x1e0_64)));
    if (v2 == NULL) {
        return 0;
    }
    return v2->f0x18_32;
}
