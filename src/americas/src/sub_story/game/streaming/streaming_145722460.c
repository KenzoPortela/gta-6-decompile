#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722460.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"

void sub_145722460(uint32_t a1, uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v4, v6;
    uint128_t v3;
    struct s_140d735a0_16 *v5;
    uint128_t local_78;

    if (a2 != 0) {
        v1 = a7;
        v2 = a6;
        v3 = a5;
        v4 = a2 - 1;
        for (;;) {
            local_78 = *(uint128_t *)a3;
            v5 = (struct s_140d735a0_16 *)sub_140d735a0(a1, &local_78, a4, v3, v2, v1, 0);
            v6 = v4 - 1;
            if (v5 == NULL || v4 == 0) {
                break;
            } else {
                v4 = v6;
            }
        }
    }
    return;
}
