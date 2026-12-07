#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140344860.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_1466759b0 *class_1466759b0::deleting_dtor(uint32_t a2)
{
    sub_140344890(this);
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void sub_140344890(struct class_1466759b0 *a1)
{
    ((struct class_1466759b0 *)(a1))->vf1();
    ((struct class_146675860 *)((struct class_146675860 *)a1))->dtor(); return;
}

uint64_t class_1466759b0::vf1()
{
    return sub_1403448c0(((struct s_1403448c0_0 *)(this->f0x20_64)), this);
}

uint64_t sub_1403448c0(struct s_1403448c0_0 *a1, struct class_1466759b0 *a2)
{
    struct s_1403448c0_16 *v1, *v2;
    void *v3;

    v1 = (struct s_1403448c0_16 *)a1->f0x6f8_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        for (;;) {
            v2 = (struct s_1403448c0_16 *)v1->f0x28_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                return (uint64_t)v2;
            }
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v1)) + 40;
        v1 = v2;
    } else {
        v3 = ((char *)((void *)a1)) + 1784;
    }
    *(uint64_u *)v3 = v1->f0x28_64;
    v1->f0x28_64 = 0;
    return (uint64_t)v1;
}
