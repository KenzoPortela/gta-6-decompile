#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ee80.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/weapons/weapons_145aabdb0.h"

struct class_14666c800 *class_14666c800::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[47];
    uint8_t local_19[17];

    *(uint64_u *)&local_48[38] = 0x91e3e4fdecd8abef;
    *(uint64_u *)&local_48[32] = 0xabefe5ebeeeee0d2;
    *(uint8_t *)&local_48[46] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 47) = (uint8_t)(v1 - 124) ^ *(uint8_t *)(v2 + 32);
        v1 = v1 + 1;
    } while (v1 != 14);
    this->vt = ((struct class_14666c800_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x73dca74b;
    sub_141279100(this, local_19, 1);
    if (*(uint8_t *)&local_48[46] == 1) {
        v3 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v3 + 61) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_14666c800_vtbl *)((void *)&g_14666c800));
    sub_145aabdb0(((struct s_145aabdb0_0 *)(((char *)((void *)this)) + 16)));
    return this;
}
