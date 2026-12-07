#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b839f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_140b839f0(struct class_1466d1400 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1400 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1400 *class_1466d1400::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = ((struct class_1466d1400_vtbl *)((void *)&g_1466d1400));
    this->vf2();
    return this;
}

uint64_t class_1466d1400::vf2()
{
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106128);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106160);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106224);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106192);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106256);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098bb0)(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106288)));
}
