#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int32_t sub_1456d8720(uint32_t a1, uint32_t a2)
{
    struct s_1456d8720_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_144ffa120_0 *v4;
    struct s_1456d8720_33 *v5;

    v1 = (struct s_1456d8720_32 *)sub_144f3a220(a1);
    if (v1 == NULL) {
        v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v2;
    }
    v3 = sub_144dd0bd0(a2);
    if (v3 != 0) {
        v4 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_1456d8720_33 *)sub_144ffa120(v4, v3);
            if (v5 != NULL) {
                return v5->f0xb4_32;
            }
        }
    }
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v2;
}
