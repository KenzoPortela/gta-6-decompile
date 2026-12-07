#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e04a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"

void class_146639ab0::sub_1413e04a0(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_1466399a0 *v2, *v3;
    uint64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (this->f0x3f0_64 < 424) {
            v1 = (struct class_14663bde0 *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v2 = (struct class_1466399a0 *)v1->vt->vf9__purecall(v1, 424, 8, 0);
        } else {
            v2 = (struct class_1466399a0 *)this->f0x3e8_64;
            v3 = (struct class_1466399a0 *)((((uint64_t)v2 + 423) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)this;
            this->f0x3f0_64 = v4 - 488 < 513 ? 1000 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_1466399a0 *)(v2))->ctor(this, (double)*(float_u *)a2);
        }
        sub_140a079f0(this, v2, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

struct class_1466399a0 *class_1466399a0::ctor(struct class_146639ab0 *a2, double a3)
{
    struct class_1466399a0 *self = this;
    self->vt = ((struct class_1466399a0_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_1466399a0_vtbl *)((void *)&g_1466399a0));
    self->f0x18_64 = (uint64_t)&g_146639a20;
    self->f0x30_32 = 0;
    self->f0x38_64 = as_u64(a3);
    self->f0x40_64 = 0;
    self->f0x28_64 = (uint64_t)&self->f0x1a3_8;
    self->f0x1a3_8 = 0;
    self->f0x20_32 = (self->f0x20_32 & 0xffffffe0) | 6;
    return self;
}
