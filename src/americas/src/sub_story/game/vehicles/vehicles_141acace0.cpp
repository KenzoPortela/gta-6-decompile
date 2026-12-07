#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acace0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_141903fa0.h"
#include "americas/src/sub_story/game/network/network_141a972f0.h"

struct class_1467019a0 *sub_141acace0(uint64_t a1, void *a2)
{
    struct class_1467019a0 *v1;

    v1 = ((struct class_1467019a0 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_1467019a0_vtbl *)((void *)&g_1467019a0));
    v1->f0x98_64 = 16;
    v1->f0x120_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 304;
    ((struct class_1467019a0 *)(v1))->sub_141acad40();
    return v1;
}

void class_1467019a0::sub_141acad40()
{
    struct s_141acad40_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_141acad40_32 *)this->f0x8_64;
    if (v1->f0x44_32 != 0) {
        v2 = this->f0x9c_32;
        v3 = 0;
        v4 = 0;
        while (v2 != this->f0x98_32) {
            v5 = (void *)(v1->f0x48_64 + v3);
            v6 = VCALL(v5, 3)(v5);
            v7 = this->f0x9c_32;
            v4 = v4 + 1;
            v8 = v7 + 1;
            this->f0x9c_32 = v8;
            *(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v7 << 3) + 160) = v6;
            v1 = (struct s_141acad40_32 *)this->f0x8_64;
            if (v4 >= v1->f0x44_32) break;
            v2 = v8;
            v3 = v3 + 64;
        }
    }
    return;
}
