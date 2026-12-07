#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451eae0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_141620050.h"
#include "americas/src/sub_story/game/weapons/weapons_141d83340.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145979a40.h"
#include "americas/src/sub_story/game/system/system_145eb1860.h"

void sub_14451eae0(struct s_14451eae0_0 *a1)
{
    struct s_145eb1860_0 *v1;
    struct s_14259ed20_0 *v2;

    sub_145979ac0(a1);
    v1 = (struct s_145eb1860_0 *)a1->f0xa0_64;
    if (v1 != NULL) {
        sub_145eb1860(v1, 0);
        a1->f0xa0_64 = 0;
    }
    v2 = (struct s_14259ed20_0 *)a1->f0xf0_64;
    if (v2 != NULL) {
        sub_14259ed20((void *)v2 + 568);
        sub_14259ed20((void *)v2 + 552);
        sub_14259ed20((void *)v2 + 536);
        sub_14259ed20((void *)v2 + 520);
        sub_14259ed20((void *)v2 + 504);
        sub_14259ed20((void *)v2 + 488);
        sub_14259ed20((void *)v2 + 472);
        sub_14259ed20((void *)v2 + 456);
        sub_14259ed20((void *)v2 + 440);
        sub_14259ed20((void *)v2 + 424);
        sub_14259ed20((void *)v2 + 408);
        sub_14259ed20((void *)v2 + 392);
        sub_14259ed20((void *)v2 + 376);
        sub_14259ed20((void *)v2 + 360);
        sub_14259ed20((void *)v2 + 344);
        sub_14259ed20((void *)v2 + 328);
        sub_14259ed20((void *)v2 + 312);
        sub_14259ed20((void *)v2 + 296);
        sub_14259ed20((void *)v2 + 280);
        sub_14259ed20((void *)v2 + 264);
        sub_14259ed20((void *)v2 + 248);
        sub_14259ed20((void *)v2 + 232);
        sub_14259ed20((void *)v2 + 216);
        sub_14259ed20((void *)v2 + 200);
        sub_14259ed20((void *)v2 + 184);
        sub_14259ed20((void *)v2 + 168);
        sub_14259ed20((void *)v2 + 152);
        sub_14259ed20((void *)v2 + 128);
        sub_14259ed20((void *)v2 + 112);
        sub_14259ed20((void *)v2 + 96);
        sub_14259ed20((void *)v2 + 80);
        sub_14259ed20((void *)v2 + 64);
        sub_14259ed20((void *)v2 + 48);
        sub_14259ed20((void *)v2 + 32);
        sub_14259ed20((void *)v2 + 16);
        sub_14259ed20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        a1->f0xf0_64 = 0;
    }
    a1->f0x90_64 = 0;
    sub_141620050((void *)a1 + 80); return;
}
