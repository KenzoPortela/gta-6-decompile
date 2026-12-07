#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427a4dd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

int32_t sub_1427a4dd0(uint16_t a1, uint32_t a2)
{
    struct s_1427a4dd0_32 *v1;

    v1 = (struct s_1427a4dd0_32 *)sub_1406d2a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1427a4e10(v1->f0x0_64, v1->f0x8_16, 0xe3da9c8b, a2);
}

int8_t sub_1427a4e10(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1427a4e10_32 *v1;
    uint8_t v2;
    void *v3, *v6;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_1427a4e10_32 *)sub_14278eeb0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x8_64;
        v4 = v1->f0x4_32;
        v5 = (uint64_t)v4 << 2;
        v6 = v3 + v5;
        if (v4 == 0) {
            return v3 != v6;
        }
        do {
            if (*(uint32_u *)v3 == a4) {
                return v3 != v6;
            }
            v3 = v3 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
        v3 = v6;
        v2 = v3 != v6;
    }
    return v2;
}
