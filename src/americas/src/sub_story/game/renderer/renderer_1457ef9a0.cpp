#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef9a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"

struct class_146697760 *class_146697760::ctor_2(struct s_1457ef9e0_1 *a2)
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_146697760_vtbl *)((void *)&g_146697760));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    sub_1457ef9e0(this, a2);
    return this;
}

void sub_1457ef9e0(struct class_146697760 *a1, struct s_1457ef9e0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v6, *v9;
    uint64_t v4, v5, v7, v8;

    sub_1404c6ce0(a1);
    v1 = a2->f0x20_16;
    if (a1->f0x22_16 >= v1) {
        v2 = v1;
    } else {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)a1)) + 24)), v1, a1->f0x20_16);
        v2 = a2->f0x20_16;
    }
    if (v2 != 0) {
        v3 = (void *)a2->f0x18_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            v7 = VCALL(v6, 2)(v6);
            v8 = a1->f0x20_16;
            v9 = (void *)a1->f0x18_64;
            v5 = v5 + 8;
            a1->f0x20_16 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + (v8 << 3)) = v7;
        } while (v4 != v5);
    }
    a1->f0x28_8 = a2->f0x28_8;
    a1->f0x29_8 = a2->f0x29_8;
    return;
}
