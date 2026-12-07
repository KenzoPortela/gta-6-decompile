#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"

void *sub_1410fe9d0(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_14055a9a0(a1 + 168);
    if (v1 != 0) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 14)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}
