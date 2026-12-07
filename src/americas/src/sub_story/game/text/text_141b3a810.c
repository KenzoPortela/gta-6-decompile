#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b3a810.h"
#include "americas/src/sub_story/game/text/text_1458ca8c0.h"

void sub_141b3a810(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != -1) {
        sub_1458ca8c0(v1);
        *(uint32_u *)a1 = 0xffffffff;
    }
    return;
}
