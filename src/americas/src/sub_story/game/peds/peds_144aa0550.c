#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0550.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140de4e50.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_144aa0550(struct s_144aa0550_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144aa0550_32 *v3;
    uint32_t v4;
    struct s_144aa0550_33 *v5;
    struct s_144aa0550_34 *v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0550_32 *)sub_140d35050(local_38);
    if (v3 == NULL || v3->f0xfa_8 != 1) {
        return;
    }
    v4 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    v5 = (struct s_144aa0550_33 *)sub_144ec2d10(v3->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x128_32 = v4;
    }
    if (a3 != 0) {
        v6 = (struct s_144aa0550_34 *)sub_145057780(v3->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x334_32 = v4;
        }
    }
    return;
}
