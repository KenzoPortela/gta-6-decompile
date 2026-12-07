#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d977d0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146509ee0 *class_146509ee0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[53];
    uint8_t local_23[27];

    *(uint32_u *)&local_58[48] = 0x7bdfdee4;
    *(uint64_u *)&local_58[32] = 0xdcdcdcded4e0d7ad;
    *(uint64_u *)&local_58[40] = 0xdcc395e0d4e6dfd5;
    *(uint8_t *)&local_58[52] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 53) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 20);
    this->vt = ((struct class_146509ee0_vtbl *)((void *)&g_146727710));
    *(uint32_u *)(((char *)((void *)this)) + 8) = 0x6d5da764;
    sub_141279100(this, local_23, 1);
    if (*(uint8_t *)&local_58[52] == 1) {
        v4 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_58 + v4 + 73) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146509ee0_vtbl *)((void *)&g_146509ee0));
    return this;
}
