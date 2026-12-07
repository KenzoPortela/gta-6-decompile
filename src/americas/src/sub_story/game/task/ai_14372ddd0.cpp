#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372ddd0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14372dd80.h"

int8_t class_1464eff10::vf4(struct s_14372ddd0_1 *a2)
{
    struct s_14372ddd0_32 *v1;

    v1 = (struct s_14372ddd0_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x164_32 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
