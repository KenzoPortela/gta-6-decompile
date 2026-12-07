#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031ec80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/scene/scene_144a28860.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8b90.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"

int8_t sub_14031ec80(void)
{
    sub_14031ec90();
    return 1;
}

void sub_14031ec90(void)
{
    struct s_14031ed00_0 *v1;

    v1 = *(ptr_u *)&g_149a62df0;
    if (v1 == NULL) {
        sub_1451d8b90(); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_14031ed00(v1);
            sub_14031ece0(*(uint64_u *)&g_149a62df0);
        }
    }
    sub_1451d8b90(); return;
}

void sub_14031ece0(struct s_14031ece0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x48_8;
    a1->f0x48_8 = (v1 & 0xfc) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 2);
    return;
}

void sub_14031ed00(struct s_14031ed00_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x48_8;
    if ((v1 & 1) != 0) {
        v2 = a1->f0x28_64;
        sub_144a28860(v2, a1->f0x40_32); return;
    }
    if ((v1 & 2) != 0) {
        sub_145715220(a1); return;
    }
    return;
}
