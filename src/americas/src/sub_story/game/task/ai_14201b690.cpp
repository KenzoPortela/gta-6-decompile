#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b690.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"

int32_t class_1463fba30::vf35()
{
    struct s_14201b690_32 *v1;
    uint32_t v2;

    v1 = (struct s_14201b690_32 *)sub_14050c810(((struct s_140321750_0 *)(this->f0x20_64)), this->f0x68_32);
    if (v1 == NULL || (v1->f0x59c_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = 4;
    }
    return v2;
}
