#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d3fee0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/frontend/frontend_145af43f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4400.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4420.h"

struct class_14639a6e0 *class_14639a6e0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[51];
    uint8_t local_25[29];

    *(uint16_u *)&local_58[48] = 0x5222;
    *(uint64_u *)&local_58[32] = 0x2f292f2d27372302;
    *(uint64_u *)&local_58[40] = 0x35232c2c223e1e69;
    *(uint8_t *)&local_58[50] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 51) = (uint8_t)(v1 + 65) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 18);
    this->vt = ((struct class_14639a6e0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x6d5a7ea4;
    sub_141279100(this, local_25, 4);
    if (*(uint8_t *)&local_58[50] == 1) {
        v3 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_58 + v3 + 69) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14639a6e0_vtbl *)((void *)&g_14639a6e0));
    sub_145af43f0(((char *)((void *)this)) + 16);
    sub_145af4400(((char *)((void *)this)) + 24);
    sub_145af4420(((struct s_145af4420_0 *)(((char *)((void *)this)) + 32)));
    return this;
}
