#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426732b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1426732b0(struct s_145302dc0_1 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_68[79];

    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[48] = 0;
    *(uint32_u *)&local_68[57] = 0;
    *(uint16_u *)&local_68[61] = 0;
    *(uint8_t *)&local_68[63] = 1;
    *(uint32_u *)&local_68[64] = 0;
    *(uint8_t *)&local_68[68] = 0;
    *(uint32_u *)&local_68[69] = 0x1010101;
    *(uint16_u *)&local_68[73] = 257;
    *(uint32_u *)&local_68[75] = 0;
    *(uint8_t *)&local_68[56] = a2 ^ 1;
    *(uint8_t *)&local_68[58] = 1;
    sub_145302dc0(&local_68[40], a1);
    *(uint8_t *)&local_68[63] = a3;
    *(uint32_u *)&local_68[48] = 3;
    sub_141c2afe0(local_68, a4);
    v1 = *(ptr_u *)&local_68[40];
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_68[40]);
    }
    return;
}
