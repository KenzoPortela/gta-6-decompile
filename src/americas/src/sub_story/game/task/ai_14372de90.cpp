#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372de90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_14372de00.h"

int8_t class_1464efeb0::vf4(struct s_14372de90_1 *a2)
{
    struct s_14372de90_32 *v1;

    v1 = (struct s_14372de90_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x168_32 == this->f0x10_32) {
            return 1;
        }
    }
    return 0;
}
