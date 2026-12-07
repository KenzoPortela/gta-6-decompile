#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141902eb0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_146661360 *class_146661360::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[49];
    uint8_t local_27[23];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_58[32] = 0x774e687a78747754;
    *(uint64_u *)&local_58[40] = 0x264b4b4a5640556b;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 49) = (uint8_t)(v1 + 23) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 16);
    this->vt = ((struct class_146661360_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5af57dba;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v3 = 0;
        do {
            *(uint8_t *)(local_58 + v3 + 49) = 0;
            v3 = v3 + 1;
        } while (v3 != 16);
    }
    this->vt = ((struct class_146661360_vtbl *)((void *)&g_146661360));
    return this;
}
