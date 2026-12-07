#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144482a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int8_t sub_144482a10(uint64_t a1, uint32_t a2)
{
    struct s_144482a10_32 *v1;
    struct s_144482a10_33 *v2;
    struct s_144482a10_34 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_144482a10_33 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14ab83d78;
        v4 = sub_144f1ba00(v3->f0xc_32, v3->f0x10_64, v2->f0x4c_16);
        if (v4 != 0) {
            v5 = *(uint32_u *)(v4 + ((uint64_t)(a2 >> 5) << 2) + 40);
            return (v5 >> (a2 & 0x1f)) & 1;
        }
    }
    return 0;
}
