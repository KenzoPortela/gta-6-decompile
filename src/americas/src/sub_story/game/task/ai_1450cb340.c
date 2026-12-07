#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450cb340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb3e0.h"

int8_t sub_1450cb340(void *a1, struct s_144eb41a0_0 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_1450cb3e0(a2, local_58);
    v1 = a1 + 64;
    local_68 = *(uint128_t *)local_58;
    v2 = sub_144ed86f0(v1, &local_68);
    if ((uint8_t)v2 == 0) {
        local_78 = *(uint128_t *)&local_58[16];
        v2 = sub_144ed86f0(v1, &local_78);
        if ((uint8_t)v2 == 0) {
            local_88 = *(uint128_t *)&local_58[32];
            v2 = sub_144ed86f0(v1, &local_88);
            if ((uint8_t)v2 == 0) {
                local_98 = *(uint128_t *)&local_58[48];
                v3 = sub_144ed86f0(v1, &local_98);
                return v3;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
