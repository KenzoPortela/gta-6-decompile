#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/renderer/renderer_142983d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142983f50.h"

void *sub_140058310(struct s_140058310_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3;
    struct s_140058310_33 *v4;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 536)))(*(uint64_u *)&g_14a92da40)   == 0) {
        v1 = NULL;
    } else {
        v2 = a6;
        v3 = a5;
        v4 = (struct s_140058310_33 *)sub_1407b9250(&g_14a9246f0, a2);
        if (v4 == NULL) {
            v5 = a2;
        } else {
            v6 = v4->f0x4_32;
            v5 = v6 != 0 ? v6 : a2;
        }
        sub_142983d10(&local_5c, v5);
        v7 = local_5c;
        *(uint128_t *)local_58 = *(uint128_u *)a1;
        *(uint64_u *)&local_58[16] = a1->f0x10_64;
        v1 = (void *)sub_142983f50(local_58, v7, a3, a4, v3, v2);
    }
    return v1;
}
