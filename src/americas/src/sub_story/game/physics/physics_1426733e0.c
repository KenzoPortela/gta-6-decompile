#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426733e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1426733e0(void *a1, void *a2, float a3)
{
    struct s_1450cb0e0_0 *v1;
    uint8_t local_58[79];

    *(uint128_t *)&local_58[32] = 0;
    *(uint32_u *)&local_58[57] = 0;
    *(uint16_u *)&local_58[61] = 0;
    *(uint8_t *)&local_58[63] = 1;
    *(uint32_u *)&local_58[64] = 0;
    *(uint8_t *)&local_58[68] = 0;
    *(uint32_u *)&local_58[69] = 0x1010101;
    *(uint16_u *)&local_58[73] = 257;
    *(uint32_u *)&local_58[75] = 0;
    *(uint8_t *)&local_58[56] = 1;
    *(uint8_t *)&local_58[58] = 1;
    *(uint128_t *)local_58 = *(uint128_t *)a1;
    *(uint128_t *)&local_58[16] = *(uint128_t *)a2;
    *(float_u *)&local_58[52] = a3;
    *(uint32_u *)&local_58[48] = 1;
    ((void (*)(FD_ANYARGS))sub_141c2afe0)(local_58, 1, __noarg);
    v1 = *(ptr_u *)&local_58[40];
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_58[40]);
    }
    return;
}
