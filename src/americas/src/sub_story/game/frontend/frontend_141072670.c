#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141072670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/script/script_141072730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1454f0170.h"

int32_t sub_141072670(struct s_1454f0170_0 *a1, struct s_141072730_2 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1454f0170(a1, a2);
    if ((uint8_t)sub_140006170((uint32_t)v1) != 0) {
        sub_1410726b0(a1, (uint32_t)v1, a3);
    }
    return v1;
}

void sub_1410726b0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a2 & 0x3fffff;
    if (v1 <= 515 && a2 != 0) {
        v2 = a1 + (uint64_t)v1 * 24;
        if (*(uint32_u *)(v2 + 16) == a2) {
            sub_140004b40(&g_1478ac188);
            *(uint32_u *)(v2 + 20) = a3 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(&g_1478ac188); return;
        }
    }
    return;
}
