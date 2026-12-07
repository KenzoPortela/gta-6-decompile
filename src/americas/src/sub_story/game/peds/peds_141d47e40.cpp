#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d47e40.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146519420 *class_146519420::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0xa81a111805f7c215;
    *(uint64_u *)&local_48[32] = 0xc2150c14ff0301df;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 101;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146519420_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x93572365;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146519420_vtbl *)((void *)&g_146519420));
    this->f0xb4_32 = 0;
    this->f0xbc_32 = 0;
    return this;
}
