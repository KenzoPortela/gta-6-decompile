#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaa660.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_144eaa660(struct s_144eaa660_0 *a1)
{
    struct s_144eaa660_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint8_t v6;
    uint32_t local_54;
    uint8_t local_50[12];
    uint64_t local_40;
    uint8_t local_38[24];

    if (a1 != NULL) {
        a1->f0x2_8 = 0;
        a1->f0x0_16 = 0;
    }
    *(uint32_u *)&g_149dd7c94 = 0;
    *(uint32_u *)&g_149dd7ca0 = 0;
    *(uint128_u *)&g_149dd7ca8 = 0;
    sub_140065740(local_38);
    local_40 = (uint64_t)&g_149dd7bc8;
    sub_145350ed0(&local_40, local_50);
    v1 = *(ptr_u *)local_50;
    v2 = *(uint32_u *)&local_50[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_54);
        sub_140064f50(a1, local_54, local_38);
        sub_144eaa760(local_50);
        v4 = *(uint32_u *)&local_50[8];
        v1 = *(ptr_u *)local_50;
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v4 != -1);
        if (v1 == NULL) {
            v6 = v5;
        } else {
            v6 = 1;
        }
        v3 = v4;
    } while (v6 != 0);
    return;
}
