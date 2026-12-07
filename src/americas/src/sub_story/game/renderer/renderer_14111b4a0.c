#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4a0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4e0.h"

void sub_14111b4a0(struct s_140a5c2e0_1 *a1, uint64_t a2)
{
    uint8_t local_30[32];

    *(uint32_u *)local_30 = (uint32_t)sub_14111b4e0(a1);
    *(ptr_u *)&local_30[8] = local_30;
    *(uint32_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[24] = a2;
    sub_140a5c2e0(local_30, a1);
    return;
}
