#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d62b60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146517ef0 *class_146517ef0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0xa2140b12fff1bc0f;
    *(uint64_u *)&local_48[32] = 0xbc0f060ef9fdfbd9;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    v2 = 107;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 47) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 14);
    this->vt = ((struct class_146517ef0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x1122edd9;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v4 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v4 + 61) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146517ef0_vtbl *)((void *)&g_146517ef0));
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    this->f0x124_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 568)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 584)), 0, 0);
    return this;
}
