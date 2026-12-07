#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b95e00.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_141b95ed0.h"
#include "americas/src/sub_story/game/peds/peds_14446ca50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"

int32_t sub_141b95e00(uint64_t a1)
{
    struct s_141b95e00_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_141b95e00_33 *v6;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_1c;

    local_2c = 0x3fffff;
    v1 = (struct s_141b95e00_32 *)sub_1400bf810(a1, &local_2c, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = local_2c;
    if ((v2 & 0x3fffff) == 0x3fffff) {
        return 0;
    }
    v3 = (uint32_t)v1->f0x99_8 & 7;
    if (v3 != 6) {
        if (v3 != 5) {
            sub_144f43730(v1->f0x5c_32, &local_1c);
            v4 = sub_14446ca50(local_1c);
        } else {
            v5 = sub_144f16110(v2);
            local_30 = 0x3fffff;
            local_28 = 0;
            if ((uint8_t)sub_141b95ed0(v1->f0x3c8_16, &local_30, &local_28) == 0) {
                return v5;
            }
            v6 = (struct s_141b95e00_33 *)sub_1400bf810(local_28, &local_30, 0);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            v4 = sub_141b95e00(v6->f0x60_64);
        }
    } else {
        v4 = sub_144f16110(v2);
    }
    return v4;
}
