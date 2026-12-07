#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144feb5e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

int32_t sub_144feb5e0(struct s_144feb630_0 *a1)
{
    uint64_t v1;
    struct s_144feb5e0_32 *v2;
    struct s_144feb5e0_33 *v3;
    uint32_t v4;

    v1 = sub_144feb630(a1, 0);
    v2 = *(ptr_u *)&g_14ab83d78;
    v3 = (struct s_144feb5e0_33 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, (uint16_t)v1);
    if (v3 == NULL) {
        v4 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xa8d9022d, (uint32_t)v1)   == 0) {
        v4 = 0;
    } else {
        v4 = v3->f0xd8_32;
    }
    return v4;
}
