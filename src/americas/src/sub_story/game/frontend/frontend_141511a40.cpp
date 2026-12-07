#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141511a40.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_141511a40(struct class_1466d1440 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1440 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1440 *class_1466d1440::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = ((struct class_1466d1440_vtbl *)((void *)&g_1466d1440));
    this->vf2();
    return this;
}

uint64_t class_1466d1440::vf2()
{
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106320);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106352);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106416);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106384);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106448);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098bb0)(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106480)));
}
