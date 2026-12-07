#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4b70.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc4c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbeac0.h"

struct class_146513df0 *class_146513df0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[63];
    uint8_t local_29[33];

    *(uint64_u *)&local_68[46] = 0xd1efeddfe9e4dcbe;
    *(uint64_u *)&local_68[54] = 0x85f7e8eee3e1edf3;
    *(uint64_u *)&local_68[32] = 0xe1dddddfd9cbdbbc;
    *(uint64_u *)&local_68[40] = 0xdcbeeee6d8e7c2e4;
    *(uint8_t *)&local_68[62] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 30);
    this->vt = ((struct class_146513df0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x66514e47;
    sub_141279100(this, local_29, 4);
    if (*(uint8_t *)&local_68[62] == 1) {
        v4 = 0xffffffffffffffe2;
        do {
            *(uint8_t *)(local_68 + v4 + 93) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146513df0_vtbl *)((void *)&g_146513df0));
    sub_141dc4c20(((struct s_141dc4c20_0 *)(((char *)((void *)this)) + 16)));
    sub_145bbeac0(((struct s_145bbeac0_0 *)(((char *)((void *)this)) + 452)));
    return this;
}
