#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dec240.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140825a90.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/system/system_144dec2a0.h"

int8_t sub_144dec240(struct s_144dec240_0 *a1, void *a2, uint128_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    if ((uint8_t)sub_144d9db40(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x18_64;
        if (v2 != 1) {
            v3 = v2 + (uint64_t)a1;
            v4 = (void *)(v3 + 24);
            if (v3 == -24) {
                return 0 & (uint8_t)(uint64_t)a2;
            }
            v5 = sub_144dec2a0(v4, a2, a3);
            v1 = 1;
            a2 = (void *)(uint64_t)(uint32_t)v5;
            return v1 & (uint8_t)(uint64_t)a2;
        }
        v1 = 0;
    }
    return v1 & (uint8_t)(uint64_t)a2;
}
