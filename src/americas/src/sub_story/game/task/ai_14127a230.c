#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127a230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"

void sub_14127a230(void *a1, struct s_14127a230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_10[12];

    if (a3 == -1) {
        v1 = 0;
    } else {
        v1 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v1;
    *(uint32_u *)&local_10[8] = a3;
    sub_141848680(a1, local_10, a4);
    return;
}
