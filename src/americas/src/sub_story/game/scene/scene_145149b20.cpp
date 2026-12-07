#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145149b20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_145149bc0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

struct class_14633e180 *class_14633e180::ctor(uint32_t a2, uint64_t x1)
{
    ((struct class_1462e6510 *)((struct class_1462e6510 *)this))->ctor(4, a2);
    this->vt = ((struct class_14633e180_vtbl *)((void *)&g_14633e180));
    sub_145149ba0(((struct s_1411f82c0_40 *)(((char *)((void *)this)) + 256)), 0);
    this->f0x104_64 = 0xfffffff;
    this->f0xc0_32 = 0xa000a;
    this->f0x96_16 = ((uint32_t)this->f0x96_16 & 0xffffff8f) | 0x10;
    this->f0x9a_16 = 3;
    this->f0x36_8 = this->f0x36_8 & 0xfe;
    sub_145290d00(((struct class_1462e6bf0 *)(this)), 1, 0);
    this->f0x98_8 = this->f0x98_8 & 0xbf;
    return this;
}

void sub_145149ba0(struct s_145149ba0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x2_8;
        a1->f0x0_32 = 0;
        a1->f0x2_8 = v1 & 0x80;
        return;
    }
    a1->f0x0_32 = 0;
    return;
}
