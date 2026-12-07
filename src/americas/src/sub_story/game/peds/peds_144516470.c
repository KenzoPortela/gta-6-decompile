#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144516470.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"

int32_t sub_144516470(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    uint32_t local_38;
    uint32_t local_34;

    v1 = 1;
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return (v1 & 1) != 0 ? (uint32_t)0x5524a1b5 : 0xb849cc12;
    }
    v2 = sub_1400bf810(a1, 0, 0);
    if (v2 == 0) {
        return (v1 & 1) != 0 ? (uint32_t)0x5524a1b5 : 0xb849cc12;
    }
    if ((*(uint8_t *)(v2 + 153) & 7) == 6) {
        v1 = (*(uint8_t *)(v2 + 660) >> 2) ^ 1;
    }
    local_34 = 0;
    v3 = (void *)sub_14161fd90();
    if (((v3 == NULL) | ((uint8_t)sub_1428459d0(a1, a2, a3, &local_34) ^ 1)) == 0) {
        v4 = local_34;
        if ((uint8_t)sub_14161fd80(v3, v4, 0) != 0) {
            return v4;
        }
    }
    local_38 = 0;
    if ((uint8_t)sub_1428459b0(a1, a2, a3, &local_38) != 0) {
        return local_38;
    }
    return (v1 & 1) != 0 ? (uint32_t)0x5524a1b5 : 0xb849cc12;
}
