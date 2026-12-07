#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd800.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_146535400 *class_146535400::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[59];
    uint8_t local_2d[37];

    *(uint64_u *)&local_68[42] = 0x5520736c626a6a6a;
    *(uint64_u *)&local_68[50] = 0x97b6c7267657177;
    *(uint64_u *)&local_68[32] = 0x3a166e685c665f35;
    *(uint64_u *)&local_68[40] = 0x736c626a6a6a6667;
    *(uint8_t *)&local_68[58] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 59) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 26);
    this->vt = ((struct class_146535400_vtbl *)((void *)&g_146727710));
    *(uint32_u *)(((char *)((void *)this)) + 8) = 0x14f2127a;
    sub_141279100(this, local_2d, 1);
    if (*(uint8_t *)&local_68[58] == 1) {
        v4 = 0xffffffffffffffe6;
        do {
            *(uint8_t *)(local_68 + v4 + 85) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146535400_vtbl *)((void *)&g_146535400));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}
