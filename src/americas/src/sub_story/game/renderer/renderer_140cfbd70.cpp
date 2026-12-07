#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfbd70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_140cfbd70(struct class_1466d1380 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1380 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1380 *class_1466d1380::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = ((struct class_1466d1380_vtbl *)((void *)&g_1466d1380));
    this->vf2();
    return this;
}

uint64_t class_1466d1380::vf2()
{
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), ((uint64_t)(g_14a92db90 + (int64_t)(int32_t)this->f0x188_32 * 960)));
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), ((uint64_t)(((char *)((void *)&g_14a92dbb0)) + (int64_t)(int32_t)this->f0x188_32 * 960)));
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), ((uint64_t)(((char *)((void *)&g_14a92dbf0)) + (int64_t)(int32_t)this->f0x188_32 * 960)));
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), ((uint64_t)(((char *)((void *)&g_14a92dbd0)) + (int64_t)(int32_t)this->f0x188_32 * 960)));
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), ((uint64_t)(((char *)((void *)&g_14a92dc10)) + (int64_t)(int32_t)this->f0x188_32 * 960)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098bb0)(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), ((uint64_t)(((char *)((void *)&g_14a92dc30)) + (int64_t)(int32_t)this->f0x188_32 * 960)))));
}
