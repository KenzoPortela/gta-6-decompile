#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141704980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

void *sub_141704980(void *a1, void *a2)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)a2;
    return (void *)sub_1417049a0(a1, &local_4);
}

uint64_t sub_1417049a0(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)a2;
    local_38 = 0;
    local_28 = v1;
    if ((uint8_t)sub_144fdb170(&local_28, &local_38) != 0) {
        sub_140004b40(&g_14a9e7c50);
        if (*(uint8_t *)(a1 + 0x6f78) == 1) {
            v2 = a1 + 3200;
            local_48 = *(uint32_u *)a2;
            if ((uint8_t)sub_1424cf180(v2, &local_48) != 0) {
                sub_144d9dab0(&g_14a9e7c50);
                return (uint64_t)v2;
            }
        }
        if (*(uint8_t *)(a1 + 0xd278) == 1) {
            v2 = a1 + 0x6f80;
            local_58 = *(uint32_u *)a2;
            if ((uint8_t)sub_1424cf180(v2, &local_58) != 0) {
                sub_144d9dab0(&g_14a9e7c50);
                return (uint64_t)v2;
            }
        }
        if (*(uint8_t *)(a1 + 0x13578) == 1) {
            v2 = a1 + 0xd280;
            local_68 = *(uint32_u *)a2;
            if ((uint8_t)sub_1424cf180(v2, &local_68) != 0) {
                sub_144d9dab0(&g_14a9e7c50);
                return (uint64_t)v2;
            }
        }
        if (*(uint8_t *)(a1 + 0x19878) == 1) {
            v2 = a1 + 0x13580;
            local_78 = *(uint32_u *)a2;
            if ((uint8_t)sub_1424cf180(v2, &local_78) != 0) {
                sub_144d9dab0(&g_14a9e7c50);
                return (uint64_t)v2;
            }
        }
        v2 = NULL;
        sub_144d9dab0(&g_14a9e7c50);
        return (uint64_t)v2;
    }
    return 0;
}
