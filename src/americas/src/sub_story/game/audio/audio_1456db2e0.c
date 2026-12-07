#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456db2e0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145272990.h"

void *sub_1456db2e0(struct s_1456db2e0_0 *a1, uint8_t a2)
{
    struct s_1456db2e0_32 *v1;
    struct s_1456db2e0_34 *v2;
    uint32_t v3;
    uint8_t local_68[64];

    if (*(uint64_u *)&g_149e26a18 != 0) {
        if (*(uint64_u *)&g_149e26a28 != 0) {
            if (*(uint64_u *)&g_149e26a38 != 0) {
                if (*(uint64_u *)&g_149e26a48 != 0) {
                    return NULL;
                }
                v1 = (struct s_1456db2e0_32 *)&g_149e26a48;
            } else {
                v1 = (struct s_1456db2e0_32 *)&g_149e26a38;
            }
        } else {
            v1 = (struct s_1456db2e0_32 *)&g_149e26a28;
        }
    } else {
        v1 = (struct s_1456db2e0_32 *)&g_149e26a18;
    }
    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v2 = (struct s_1456db2e0_34 *)a1->f0x0_64;
    v3 = v2->f0x7cc_32;
    sub_14180e2b0(v2, *(uint32_u *)(*(uint64_u *)&g_149e2a8e0 + 2004), 1, 0, (uint16_t)((uint32_t)1 << (a2 & 0x1f)), 0xffff);
    sub_145272990(a1->f0x0_64, v3, local_68);
    sub_1408440c0(a1);
    v1->f0x0_64 = (uint64_t)a1;
    v1->f0x8_32 = v3;
    v1->f0xc_32 = 0xc2c80000;
    return (void *)v1;
}
