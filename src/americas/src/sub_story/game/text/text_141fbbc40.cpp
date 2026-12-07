#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fbbc40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/text/text_141895060.h"

struct class_1463097a0 *class_1463097a0::ctor(struct s_140c4c800_32 *a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(79, 0);
    this->vt = ((struct class_1463097a0_vtbl *)((void *)&g_1463097a0));
    this->f0x38_8 = a2->f0x14d_8;
    this->f0x10_32 = (uint32_t)sub_140d3ba90(a2);
    return this;
}

struct class_146309480 *class_1463097a0::vf3()
{
    struct s_141fbbc80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_146309480 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24d78));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146309480 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146309480 *)(v10))->ctor(this->f0x8_16, this->f0x10_32);
            v10->vt = ((struct class_146309480_vtbl *)((void *)&g_1463097a0));
            *(uint8_t *)(((char *)((void *)v10)) + 56) = this->f0x38_8;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
