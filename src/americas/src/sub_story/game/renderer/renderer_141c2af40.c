#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2af40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141c2af40(uint64_t a1, void *a2)
{
    struct s_145302dc0_1 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_68[79];

    v1 = (struct s_145302dc0_1 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
    if (v1 != NULL) {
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
        *(uint8_t *)&local_68[56] = 1;
        sub_145302dc0(&local_68[40], v1);
        *(uint32_u *)&local_68[48] = 3;
        *(uint8_t *)&local_68[58] = 1;
        *(uint16_u *)&local_68[62] = 1;
        sub_141c2afe0(local_68, 1);
        v2 = *(ptr_u *)&local_68[40];
        if (v2 != NULL) {
            sub_1450cb0e0(v2, &local_68[40]);
        }
    }
    return;
}
