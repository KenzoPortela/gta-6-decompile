#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"

void sub_143c29dc0(uint32_t a1)
{
    uint8_t local_38[40];

    *(uint32_u *)&local_38[36] = 0xffffffff;
    *(uint8_t *)local_38 = 4;
    *(uint32_u *)&local_38[16] = a1;
    sub_141785bf0(local_38);
    return;
}
