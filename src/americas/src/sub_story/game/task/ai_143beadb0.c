#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143beadb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_143beaea0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

uint64_t class_1463405f0__vf3(uint64_t a1, struct s_143beadb0_1 *a2)
{
    struct s_143beadb0_32 *v1;
    uint32_t v2, v6;
    struct s_143beadb0_33 *v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_143beadb0_32 *)a2->f0x8_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3820(v2) == 0) {
        v3 = (struct s_143beadb0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 34, 0, 1, 5);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = *(uint64_u *)((void *)v3 + 112);
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(v5 + 8) = v1;
        }
        *(ptr_u *)((void *)v3 + 96) = (void *)sub_143beaea0;
        *(ptr_u *)((void *)v3 + 104) = (void *)sub_1408d04c0;
        *(ptr_u *)((void *)v3 + 112) = (void *)sub_140004380;
        v3 = (struct s_143beadb0_33 *)sub_143beaea0;
    } else {
        v3 = (struct s_143beadb0_33 *)sub_140a0aa60(v2);
        v6 = v3->f0x180_32;
        if (!((v6 >> 9) & 1)) {
            v3->f0x180_32 = v6 | 0x200;
            if ((v3->f0x198_64 | v3->f0x188_64) != 0) {
                return ((fn_t)v3->f0x1a0_64)((void *)v3 + 392, 9);
            }
        }
    }
    return (uint64_t)v3;
}
