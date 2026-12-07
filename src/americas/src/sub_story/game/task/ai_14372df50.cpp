#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372df50.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/task/ai_14372dec0.h"

int8_t class_1464efe50::vf4(struct s_14372df50_1 *a2)
{
    struct s_14372df50_32 *v1;

    v1 = (struct s_14372df50_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x16c_32 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
