#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a529f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_145a529f0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_145a52a20(&local_18, 1.0f);
    return;
}

void sub_145a52a20(struct s_145a52a20_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_145a52a20_32 *v3;
    uint8_t v4;
    struct s_140767e60_0 *v5;
    void *v6;
    struct s_145a52a20_33 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145a52a20_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xfa_8;
    if ((uint32_t)((uint64_t)v4 - 5) <= 1 || v4 == 1) {
        v5 = (struct s_140767e60_0 *)sub_1450572a0(v3->f0x9c_32);
        if (v5 != NULL) {
            sub_140767e60(v5, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32));
        }
        sub_145a52af0(v3);
        v6 = (void *)sub_14506c3d0(v3->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145a52a20_33 *)sub_144dd9c70(VCALL(v6, 44)(v6), 0x99896358);
            if (v7 != NULL) {
                v7->f0x133c_8 = v7->f0x133c_8 | 2;
            }
        }
    }
    return;
}

void sub_145a52af0(struct s_144ec35b0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_144ec35b0(a1, 37, 1); return;
}
