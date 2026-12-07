#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a4a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_14433a4a0(void *a1)
{
    struct s_14433a4a0_32 *v1;
    struct s_1403c96c0_0 *v2;

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)a1));
    v2 = (struct s_1403c96c0_0 *)sub_140adfb80(v1->f0x9c_32);
    if (v2 == NULL) {
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf79_off1(); return;
    }
    sub_14031ebd0(v1, 0);
    sub_1403c96c0(v2, 0); return;
}
