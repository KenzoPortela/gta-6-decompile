#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_141980e40(struct s_141980e40_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_141980e40_32 *v2;
    uint64_t v3;
    void *v4;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v1) != 0) {
        sub_1440b7f00(sub_1450da490(v1), a2, a3); return;
    }
    v2 = (struct s_141980e40_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    if (v4 != NULL) {
        *(uint64_u *)v4 = a2 | ((uint64_t)a3 << 32);
        *(ptr_u *)(v4 + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_143044530;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
