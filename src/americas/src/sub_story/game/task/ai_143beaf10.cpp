#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beaf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_142bea9b0.h"
#include "americas/src/sub_story/game/task/ai_143beafd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void class_146340620::vf3(struct s_14000a5e0_0 *a2)
{
    uint32_t v1, v3;
    struct s_143beaf10_32 *v2;
    struct s_143beaf10_33 *v4;
    uint64_t v5;
    void *v6;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143beaf10_32 *)a2->f0x8_64;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v3) != 0) {
        sub_1440ce5d0(((struct s_141312a20_38 *)(sub_140a0aa60(v3))), v1); return;
    }
    v4 = (struct s_143beaf10_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 34, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(uint32_u *)v6 = v1;
        *(ptr_u *)(((char *)(v6)) + 8) = v2;
    }
    v4->f0x60_64 = (uint64_t)sub_143beafd0;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
