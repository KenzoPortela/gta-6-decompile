#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1403214f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/audio/audio_1451db8e0.h"

uint64_t class_1465c7190::vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct s_1420c5a50_32 *v1;

    v1 = (struct s_1420c5a50_32 *)sub_145048680(a3->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1420c5a50_32 *)sub_1451db8e0(((struct class_1465c7450 *)(this)), 0x853987cf, v1->f0x54_32, a2, ((uint64_t)(a3)));
    }
    return (uint64_t)v1;
}
