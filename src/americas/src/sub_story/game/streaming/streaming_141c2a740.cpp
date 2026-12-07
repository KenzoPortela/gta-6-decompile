#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2a740.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/network_145916850.h"

struct class_146411960 *class_146411960::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x64100912010b7e29;
    *(uint64_u *)&local_48[32] = 0x29323e373c2e381b;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 + 70) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_146411960_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x72184c61;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_146411960_vtbl *)((void *)&g_146411960));
    sub_145916850(((struct s_145916850_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
