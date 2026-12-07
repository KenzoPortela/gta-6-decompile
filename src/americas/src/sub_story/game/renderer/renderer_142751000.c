#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143bea560.h"
#include "americas/src/sub_story/game/renderer/renderer_145002610.h"

uint64_t sub_142751000(struct s_142751000_0 *a1, struct s_142751000_1 *a2)
{
    struct s_143bea6b0_0 *v1;

    if (a2->f0xc_32 != 0) {
        v1 = (struct s_143bea6b0_0 *)sub_14179bba0(a1->f0x9c_32);
        if (v1 != NULL) goto L_b4;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 50, 1, 1, 1, 1, 5);
    }
    v1 = (struct s_143bea6b0_0 *)sub_14179bba0(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
L_b4:
    sub_143bea6a0(v1, a2);
    v1 = (struct s_143bea6b0_0 *)sub_143bea6b0(v1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    return sub_140156650(a1->f0x9c_32);
}

void sub_1427510a0(struct s_1427510a0_0 *a1)
{
    uint128_t local_28;

    if ((uint8_t)sub_145002610(a1->f0x9c_32) != 0) {
        local_28 = 0;
        sub_142751000(a1, &local_28);
        sub_140161950(&local_28);
    }
    return;
}
