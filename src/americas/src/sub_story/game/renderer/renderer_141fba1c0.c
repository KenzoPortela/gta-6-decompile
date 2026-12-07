#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba1c0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"

void sub_141fba1c0(void *a1, void *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_1400e8c30(a1 + 4);
    }
    *(uint8_t *)a1 = 1;
    sub_1400e8f70(a1 + 4, *(uint32_u *)a2); return;
}
