#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9b60.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463338a0 *class_1463338a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[56];
    uint8_t local_30[32];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_68[32] = 0xd7d3d4a783c6c6b0;
    *(uint64_u *)&local_68[40] = 0xe4c28de0d9cfd7d7;
    *(uint64_u *)&local_68[47] = 0x76e8d9dfd4d2dee4;
    *(uint8_t *)&local_68[55] = 1;
    v1 = 0;
    v2 = 160;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_1463338a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x9f965232;
    sub_141279100(this, local_30, 1);
    if (*(uint8_t *)&local_68[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463338a0_vtbl *)((void *)&g_1463338a0));
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x50_8 = 1;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    return this;
}
