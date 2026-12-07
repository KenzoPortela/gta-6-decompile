#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201b7b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"

int32_t class_1463fcbc0::vf35()
{
    struct s_14201b7b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14201b7b0_32 *)sub_141802bc0(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
    if (v1 == NULL || (v1->f0x59c_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
