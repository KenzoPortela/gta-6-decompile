#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd1e0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd280.h"

struct class_146663d80 *class_146663d80::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0xb3251c231002cd11;
    *(uint64_u *)&local_48[32] = 0xcd11170d12100cfc;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146663d80_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x7990438;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146663d80_vtbl *)((void *)&g_146663d80));
    sub_141dbd280(((struct s_141dbd280_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
