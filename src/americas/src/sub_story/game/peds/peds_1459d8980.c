#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d8980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd440.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/audio/audio_141cba9a0.h"
#include "americas/src/sub_story/game/peds/peds_141faf9a0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"

void sub_1459d8980(void *a1)
{
    struct s_1459d89b0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1459d89b0_0 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_1459d89b0(v1); return;
}

void sub_1459d89b0(struct s_1459d89b0_0 *a1)
{
    struct s_1459d89b0_33 *v1;
    struct s_1413b1110_0 *v2;
    struct s_1459d89b0_34 *v3;
    struct s_141cba9a0_0 *v4;
    struct s_1459d89b0_35 *v5;

    v1 = *(ptr_u *)(a1->f0x28_64 + 72);
    if (v1 == NULL || v1->f0x18_64 == 0) {
        return;
    }
    v2 = (struct s_1413b1110_0 *)a1->f0x38_64;
    v3 = (struct s_1459d89b0_34 *)sub_144fdec90(v2);
    if (v3 != NULL) {
        v4 = (struct s_141cba9a0_0 *)sub_140cdd440(v3->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_141cba9a0(v4) == 0) goto L_b7;
            v2 = (struct s_1413b1110_0 *)a1->f0x38_64;
        }
    }
    sub_1459d8a40(v2, a1->f0x40_64);
L_b7:
    v5 = (struct s_1459d89b0_35 *)a1->f0x40_64;
    if (v5 != NULL && v5->f0xb0_64 != 0) {
        sub_141faf9a0(v5);
        sub_140e93490(a1); return;
    }
    return;
}

void sub_1459d8a40(struct s_1413b1110_0 *a1, struct s_1413b17e0_0 *a2)
{
    if (a1 != NULL) {
        sub_1413b1110(a1); return;
    }
    if (a2 == NULL) {
        return;
    }
    sub_1413b17e0(a2); return;
}
