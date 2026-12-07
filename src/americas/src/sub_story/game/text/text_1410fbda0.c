#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbda0.h"

void sub_1410fbda0(void *a1, uint16_t a2, void *a3, int32_t a4)
{
    int32_t v1;

    v1 = a2;
    memcpy(a3, a1, (uint64_t)(uint32_t)(a4 < v1 ? a4 : v1) << 4); return;
}
