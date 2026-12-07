#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f420.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void *sub_141f6f420(void *a1)
{
    if (*(uint8_t *)a1 == 1) {
        sub_1450498a0(a1 + 4);
    }
    *(uint8_t *)a1 = 0;
    return a1;
}
