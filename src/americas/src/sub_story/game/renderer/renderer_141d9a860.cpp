#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a860.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

struct class_1463984a0 *class_1463984a0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[49];
    uint8_t local_27[23];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_58[32] = 0x5ff0ffb090b00da;
    *(uint64_u *)&local_58[40] = 0xa50b110b0f15f3be;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    v2 = 106;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 16);
    this->vt = ((struct class_1463984a0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x62c2a24f;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_58 + v4 + 49) = 0;
            v4 = v4 + 1;
        } while (v4 != 16);
    }
    this->vt = ((struct class_1463984a0_vtbl *)((void *)&g_1463984a0));
    return this;
}
