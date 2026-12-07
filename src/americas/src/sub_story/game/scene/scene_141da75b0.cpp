#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da75b0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/peds/peds_145b938f0.h"

struct class_14639a6c0 *class_14639a6c0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_58[51];
    uint8_t local_25[29];

    *(uint16_u *)&local_58[48] = 0xc7b5;
    *(uint64_u *)&local_58[32] = 0xdad2d2d2daccd6f5;
    *(uint64_u *)&local_58[40] = 0xa0a8a1a3afb5eb9e;
    *(uint8_t *)&local_58[50] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v2 + 51) = (uint8_t)(v1 - 74) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 18);
    this->vt = ((struct class_14639a6c0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x5cc1a8ae;
    sub_141279100(this, local_25, 4);
    if (*(uint8_t *)&local_58[50] == 1) {
        v3 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(local_58 + v3 + 69) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14639a6c0_vtbl *)((void *)&g_14639a6c0));
    sub_145b938f0(((struct s_145b938f0_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
