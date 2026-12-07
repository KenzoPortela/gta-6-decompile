#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_140a0e620(struct s_140a0e620_0 *a1)
{
    if (a1->f0x110_32 == 0) {
        return 0;
    }
    return sub_145311e80((void *)a1 + 128);
}
