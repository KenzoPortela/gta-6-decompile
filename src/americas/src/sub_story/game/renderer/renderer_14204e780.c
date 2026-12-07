#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e780.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea940.h"

void sub_14204e780(struct s_140fea940_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = a2;
    *(uint32_u *)&local_10[8] = 1;
    sub_140fea940(a1, local_10, a3, 0, 0);
    return;
}
