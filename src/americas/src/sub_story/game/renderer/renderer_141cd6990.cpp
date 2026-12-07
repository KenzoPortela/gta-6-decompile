#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6990.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/scene/scene_145a339a0.h"

struct class_1466bf8d0 *class_1466bf8d0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[50];
    uint8_t local_26[30];

    *(uint16_u *)&local_58[48] = 337;
    *(uint64_u *)&local_58[32] = 0x68222a262d2b2717;
    *(uint64_u *)&local_58[40] = 0x23243d2c186b0308;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 50) = (uint8_t)(v1 + 65) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 17);
    this->vt = ((struct class_1466bf8d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x1492021d;
    sub_141279100(this, local_26, 1);
    if (*(uint8_t *)&local_58[49] == 1) {
        v3 = 0xffffffffffffffef;
        do {
            *(uint8_t *)(local_58 + v3 + 67) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1466bf8d0_vtbl *)((void *)&g_1466bf8d0));
    sub_145a339a0(((struct s_14003aff0_32 *)(((char *)((void *)this)) + 16)));
    return this;
}
