#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a95900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_141a95900(struct s_141a95900_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_141a95900_32 *v1;
    uint32_t v2, v3;
    struct s_141a95900_33 *v4;

    v1 = (struct s_141a95900_32 *)sub_144dd7540(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (a3 != -1) {
        v2 = a3;
    } else {
        v3 = v1->f0x5f0_32;
        if (v3 == -1) {
            return 0;
        }
        v2 = v3;
    }
    v4 = (struct s_141a95900_33 *)sub_14096f9f0(a1, v2);
    if (v4 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v4->f0x8_64 + 24) & 1) == 0 && (v4->f0x58_32 & 0x40000) == 0) {
        if (sub_144f1bf10(a1->f0x9c_32) != 0) {
            return sub_144ec0400(a1, (uint32_t)(int16_t)v4->f0x64_16, a4, 1);
        }
    }
    return 0;
}
