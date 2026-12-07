#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cff650.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/task/ai_145a6d3a0.h"

struct class_14666b310 *class_14666b310::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x4e3e27382b1d6822;
    *(uint64_u *)&local_48[32] = 0x68222a262d2b2717;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 47) = (uint8_t)(v1 + 65) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 14);
    this->vt = ((struct class_14666b310_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xe177bc88;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v3 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v3 + 61) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14666b310_vtbl *)((void *)&g_14666b310));
    sub_145a6d3a0(((char *)((void *)this)) + 16);
    return this;
}
