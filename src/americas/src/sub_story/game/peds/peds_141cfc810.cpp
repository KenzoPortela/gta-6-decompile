#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc810.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_145a69320.h"

struct class_146523c80 *class_146523c80::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[49];
    uint8_t local_27[31];

    *(uint64_u *)&local_58[32] = 0xe1f1d0f1f0919fa;
    *(uint64_u *)&local_58[40] = 0xb5271e251204cf1a;
    *(uint8_t *)&local_58[48] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 16);
    this->vt = ((struct class_146523c80_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xce76688f;
    sub_141279100(this, local_27, 1);
    if (*(uint8_t *)&local_58[48] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_58 + v4 + 49) = 0;
            v4 = v4 + 1;
        } while (v4 != 16);
    }
    this->vt = ((struct class_146523c80_vtbl *)((void *)&g_146523c80));
    sub_145a69320(((struct s_1416dd0c0_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
