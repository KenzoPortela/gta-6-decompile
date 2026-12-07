#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f868d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14254a450.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f868d0(struct s_141f868d0_0 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_1455b9fd0_0 *v1;
    struct s_141f868d0_34 *v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if ((a1->f0x69_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_1455b9fd0_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        return;
    }
    local_19 = 255;
    sub_1409e5a90(v1, 0x8b2a365b, sub_14254a0d0, a2, &local_19);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_1b = 6;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_1b = 6;
    }
    local_1a = 2;
    sub_140b715d0(v1, 0x382b20ba, sub_14254a450, a2, &local_1b, &local_1a);
    a1->f0x69_8 = a1->f0x69_8 | 8;
    return;
}
