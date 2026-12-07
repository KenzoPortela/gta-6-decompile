#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a32a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_145097740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455a32a0(struct s_1455a32a0_0 *a1, struct s_145097b00_0 *a2, struct s_1455a32a0_2 *a3)
{
    uint64_t v1;
    struct s_1455a32a0_34 *v2;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(!((v1 >> 34) & 1)), 0)) {
        sub_145097b00(a2);
        v1 = a1->f0x8_64 | 0x400000000;
        a1->f0x8_64 = v1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = a1->f0x8_64;
        v2 = (struct s_1455a32a0_34 *)a3->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = (struct s_1455a32a0_34 *)a3->f0x18_64;
    }
    sub_145097ae0(v2->f0x20_64, a3->f0x44_32, a3->f0x40_32, v1 & 0xfffffffbffffffff); return;
}
