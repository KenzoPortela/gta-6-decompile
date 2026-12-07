#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143025d50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"

void sub_143025d50(struct s_143025d50_0 *a1)
{
    struct s_143025d50_33 *v1;
    uint32_t v2;

    if (a1->f0x7e0_8 == 0) {
        a1->f0x7e0_8 = 1;
    }
    VCALL(a1, 5)(a1);
    v1 = (struct s_143025d50_33 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_14116a9e0(v1, 0);
    sub_14116a090(v1, 0);
    v2 = v1->f0x18_32;
    if ((v2 >> 9) & 1) {
        v1->f0x18_32 = v2 & 0xfffffdff;
        if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
            ((fn_t)v1->f0x38_64)((void *)v1 + 32, 9);
        }
    }
    sub_140881aa0(v1); return;
}
