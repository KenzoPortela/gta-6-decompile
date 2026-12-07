#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e85e10.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"

struct class_1463c2290 *class_1463c2290::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[55];
    uint8_t local_21[25];

    *(uint64_u *)&local_58[32] = 0x191bf3ca0d1608ee;
    *(uint64_u *)&local_58[40] = 0x232907d2181e1812;
    *(uint64_u *)&local_58[46] = 0xbb2d1e2419172329;
    *(uint8_t *)&local_58[54] = 1;
    v1 = 0;
    v2 = 90;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 55) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    this->vt = ((struct class_1463c2290_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xfe33769b;
    sub_141279100(this, local_21, 4);
    if (*(uint8_t *)&local_58[54] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_58 + v4 + 77) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_1463c2290_vtbl *)((void *)&g_1463c2290));
    this->f0x27_8 = 0;
    this->f0xd8_32 = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    return this;
}
