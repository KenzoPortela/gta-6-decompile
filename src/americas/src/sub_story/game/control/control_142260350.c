#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142260350.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/control/control_140e77590.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"

uint64_t sub_142260350(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142260350_32 *v1;
    uint8_t v2, v4;
    uint16_t v3;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = (struct s_142260350_32 *)sub_1456ca000(a1, a2, a3);
    if (v1 != NULL) {
        v2 = v1->f0xd2_8;
        v3 = v1->f0xd0_16;
        v4 = v2 != 0;
        if (((v3 != 0) & v4) != 1) {
            v1 = (struct s_142260350_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
        } else {
            *(uint16_u *)local_28 = v3;
            *(uint8_t *)&local_28[2] = v2;
            *(uint8_t *)&local_28[3] = 0;
            sub_140e77590(&g_14ab77b90, local_28, 0);
            *(uint16_u *)local_24 = v3;
            *(uint8_t *)&local_24[2] = v2;
            *(uint8_t *)&local_24[3] = 0;
            v1 = (struct s_142260350_32 *)sub_14198c8a0(&g_14ab77b90, local_24, 0);
        }
    }
    return (uint64_t)v1;
}
