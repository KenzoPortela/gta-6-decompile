#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141244ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f900.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/audio/audio_145506730.h"

void sub_141244ce0(struct s_141244ce0_0 *a1, uint64_t a2, struct s_141244ce0_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    ((struct class_146545050 *)((struct class_146545050 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_146545050::vf1()
{
    this->f0x14_32 = *(uint32_u *)sub_14049f900(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    sub_145506730(this);
    sub_141244e40(this); return;
}
