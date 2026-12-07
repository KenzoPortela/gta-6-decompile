#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bdf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecd10.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9bd80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_14552acc0.h"

void sub_144a9bdf0(struct s_144a9bdf0_0 *a1, uint8_t a2, uint8_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_144a9bdf0_32 *v3;
    struct s_14552acc0_0 *v4;
    uint8_t v5;
    struct s_1424f7270_0 *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9bdf0_32 *)sub_140d35050(local_58);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14552acc0_0 *)sub_14515d910(v3->f0x9c_32);
    v5 = v3->f0xfa_8;
    if ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v5) - 7) > 1) {
        if (v4 == NULL || v5 > 6) {
            return;
        }
    } else if (v4 == NULL) {
        return;
    }
    v6 = (struct s_1424f7270_0 *)sub_14552acc0(v4, *(uint32_u *)(g_1466cea50 + ((uint64_t)a2 << 2)));
    if (v6 != NULL) {
        local_38 = 0;
        local_48 = 0;
        sub_1424f7300(v6, 0, a4, &local_48, &local_38, 4, 1);
        if (a3 != 0) {
            sub_1424f7270(v6, 0); return;
        }
    }
    return;
}
