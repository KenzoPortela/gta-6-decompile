#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1424b7830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void *sub_1424b7830(struct s_1418d9770_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_118[132];

    sub_1418d8d50(local_118, a2, 10);
    *(uint32_u *)&local_118[100] = 0xbf800000;
    *(uint8_t *)&local_118[82] = 1;
    *(uint32_u *)&local_118[128] = a3;
    *(uint8_t *)&local_118[73] = 0;
    *(uint64_u *)&local_118[32] = 0;
    *(uint16_u *)&local_118[90] = 257;
    return (void *)sub_1418d9770(a1, local_118);
}

void *sub_1424b7890(struct s_1418d9770_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1;
    struct s_1418d8de0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint32_t local_4c;
    uint8_t local_48[29];

    sub_14182f040(&local_4c, a1, a2, a4, a5, a6);
    v1 = local_4c;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1418d8de0_0 *)sub_1424b7830(a1, v1, a3);
        if ((((uint8_t)a4 ^ 1) | (v2 == NULL)) == 0) {
            sub_1418d8de0(v2, 0, a7);
            *(uint128_u *)&local_48[13] = 0;
            *(uint128_t *)local_48 = 0;
            sub_1418d8ef0(v2, a1, local_48);
            v3 = *(ptr_u *)&local_48[16];
            if (v3 != NULL) {
                sub_1450cb0e0(v3, &local_48[16]);
            }
        }
    }
    return (void *)v2;
}
