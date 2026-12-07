#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144734090.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

int8_t sub_144734090(struct s_144734090_0 *a1, struct s_144734090_1 *a2, void *a3)
{
    struct s_144734090_32 *v1;
    uint32_t v2;
    struct s_144734090_33 *v3;
    uint64_t v4;
    uint8_t v5;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_144734090_32 *)sub_144f3a1d0(a1->f0x9c_32);
    v2 = a2->f0x88_32;
    if (((v1 == NULL) | ((uint8_t)sub_1414658b0(a2->f0x58_32, v2) ^ 1)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d140b0(v1->f0x8_64) == 0) {
        return 0;
    }
    v3 = (struct s_144734090_33 *)sub_144fcdfb0(v2);
    v4 = sub_1451ad2b0(v3->f0x2a78_32);
    if (v4 != 0) {
        v5 = 1;
        if (v3->f0x2b58_32 != 1 || (v3->f0xaca8_8 & 1) != 0) {
            return v5;
        }
        *(uint32_u *)a3 = 1;
        return v5;
    }
    return 0;
}
