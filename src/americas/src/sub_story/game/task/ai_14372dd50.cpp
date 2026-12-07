#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372dd50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14372dd00.h"

int8_t class_1464eff70::vf4(struct s_14372dd50_1 *a2)
{
    struct s_14372dd50_32 *v1;

    v1 = (struct s_14372dd50_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x170_32 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
