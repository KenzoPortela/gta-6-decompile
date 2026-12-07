#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/task/ai_141ab9b10.h"

void *sub_145827520(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_141ab9b10(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
