#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145765690.h"

void *sub_145765690(void *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xc261b563)   != 0 ? a1 : NULL;
    }
    return v1;
}
