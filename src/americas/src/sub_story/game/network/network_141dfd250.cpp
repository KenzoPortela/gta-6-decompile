#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfd250.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/network/CarriablePrompt.h"

struct class_1465a3d10 *class_1465a3d10::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[53];
    uint8_t local_23[27];

    *(uint32_u *)&local_58[48] = 0x7bedede6;
    *(uint64_u *)&local_58[32] = 0xe8cfd9dcd0d7caaf;
    *(uint64_u *)&local_58[40] = 0xdce4e4e4e0e1b490;
    *(uint8_t *)&local_58[52] = 1;
    v1 = 0;
    v2 = 152;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 53) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 20);
    this->vt = ((struct class_1465a3d10_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x77541b22;
    sub_141279100(this, local_23, 4);
    if (*(uint8_t *)&local_58[52] == 1) {
        v4 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_58 + v4 + 73) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1465a3d10_vtbl *)((void *)&g_1465a3d10));
    sub_141dfd2f0(((struct s_141dfd2f0_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
