#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443e2680.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_14154b250.h"
#include "americas/src/sub_story/game/audio/audio_14154e7b0.h"
#include "americas/src/sub_story/game/audio/audio_14154e7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_1443e2680(struct s_1443e2680_0 *a1, struct s_1443e2680_1 *a2, uint32_t a3)
{
    struct s_14154b250_1 *v1;
    struct s_14154e7e0_0 *v2;
    bool v3;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x3c8_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x3c8_64 = (uint64_t)a2;
    v1 = (struct s_14154b250_1 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14154e7e0_0 *)sub_144e7e0f0(sub_144ddb100(0), a3, 23);
    v3 = v2 == NULL;
    if (!v3) {
        sub_14154e7b0(a1, v2);
    }
    if (((a3 != 0) & v3) != 0 || a1->f0x340_64 == 0) {
        a1->f0x36c_8 = a1->f0x36c_8 | 2;
    }
    sub_14154b250(a1, v1); return;
}
