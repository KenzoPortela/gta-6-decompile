#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593be00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58060.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14593be00(void *a1, uint32_t a2, float a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    uint128_t local_338;
    uint8_t local_328[32];
    uint64_t local_308;
    uint64_t local_300;
    uint8_t local_2f8[38];
    uint64_t local_2b8;
    uint8_t local_298[168];
    uint8_t local_1e0[400];

    v1 = a6;
    v2 = a5;
    local_338 = *(uint128_t *)a1;
    sub_141c58060(local_328, a2, &local_338);
    *(float_u *)&local_2f8[12] = a3;
    *(uint8_t *)&local_2f8[36] = a4;
    *(uint8_t *)&local_2f8[37] = v2;
    *(uint32_u *)&local_2f8[24] = v1;
    *(uint8_t *)&local_298[167] = 1;
    if (a2 == 13) {
        sub_140216c50(local_1e0, 0xb903927);
        sub_140887c30(local_298, local_1e0);
        *(uint32_u *)&local_1e0[388] = 0;
        v3 = *(uint64_u *)&local_1e0[392];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)&local_1e0[384] = 0;
        *(uint64_u *)&local_1e0[392] = 0;
        *(uint32_u *)&local_1e0[356] = 0;
        v4 = *(uint64_u *)&local_1e0[360];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_141c581a0(local_328, 1, 6);
    *(uint64_u *)&local_298[52] = 8;
    v5 = (struct s_1450cb0e0_0 *)local_2b8;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_2b8);
    }
    local_2b8 = 0;
    v6 = *(ptr_u *)local_2f8;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, local_2f8);
    }
    *(uint64_u *)local_2f8 = 0;
    v7 = (struct s_1450cb0e0_0 *)local_300;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, &local_300);
    }
    local_300 = 0;
    v8 = (struct s_1450cb0e0_0 *)local_308;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_308);
    }
    return;
}
