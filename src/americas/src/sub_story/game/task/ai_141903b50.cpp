#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141903b50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/script/script_14183c310.h"
#include "americas/src/sub_story/game/task/ai_141903c70.h"
#include "americas/src/sub_story/game/script/script_141903d80.h"

struct class_1461abab0 *class_1461abab0::vf7()
{
    struct s_141903b50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1461abab0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1461abab0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1461abab0 *)(v10))->ctor_2(this);
            if (this->f0x114_8 == 1) {
                sub_141903c70(((struct class_1461ab6c0 *)(v10)));
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1461abab0 *class_1461abab0::ctor_2(struct class_1461abab0 *a2)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_3(((struct class_1461ab580 *)(a2)));
    this->vt = ((struct class_1461abab0_vtbl *)((void *)&g_1461abab0));
    this->f0xe8_64 = (uint64_t)&g_1461abba0;
    this->f0xf0_64 = (uint64_t)&g_1461abbc8;
    this->f0xf8_64 = (uint64_t)&g_1461abbd8;
    this->f0x118_32 = a2->f0x118_32;
    this->f0x120_64 = a2->f0x120_64;
    return this;
}
