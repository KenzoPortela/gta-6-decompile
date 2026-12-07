#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144518940.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/scene/scene_141331700.h"
#include "americas/src/sub_story/game/audio/audio_1429ea680.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

int32_t sub_144518940(void *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    struct s_144518940_32 *v1;
    struct s_144518940_33 *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_38;

    v1 = (struct s_144518940_32 *)sub_1408bc530(a2);
    local_38 = *(uint128_u *)a1;
    v2 = (struct s_144518940_33 *)sub_1429ea680(&local_38);
    if (v1 == NULL || v2 == NULL) {
        v3 = 0;
    } else {
        v4 = 256 - v1->f0x2c_32;
        if ((a5 & ~a4) == 0) {
            v3 = sub_142c06fc0(v2->f0x2c_32, v2->f0x30_64, v1, v4, a3, a4);
        } else {
            *(uint8_t *)&g_149e257f8 = 1;
            v3 = sub_142c06fc0(v2->f0x2c_32, v2->f0x30_64, v1, v4, a3, a4);
            *(uint8_t *)&g_149e257f8 = 0;
        }
    }
    return v3;
}
