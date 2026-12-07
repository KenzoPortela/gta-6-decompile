#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"
#include "americas/src/sub_story/game/audio/audio_1455a5ad0.h"

void sub_1409cd4a0(struct class_1466d13c0 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d13c0 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d13c0 *class_1466d13c0::ctor(void *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->ctor(a2);
    this->vt = ((struct class_1466d13c0_vtbl *)((void *)&g_1466d13c0));
    this->vf2();
    return this;
}

struct class_1466d1340 *class_1466d1340::ctor(void *a2)
{
    this->vt = ((struct class_1466d1340_vtbl *)((void *)&g_1466d1340));
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 8)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor(a2);
    sub_1455a5ad0(((struct s_140038110_0 *)(((char *)((void *)this)) + 408)), ((void *)(*(uint64_u *)a2)));
    return this;
}

uint64_t class_1466d13c0::vf2()
{
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 16)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546105936);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 80)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546105968);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 144)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106032);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 208)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106000);
    sub_145098bb0(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 272)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106064);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098bb0)(((struct s_140e067c0_0 *)(((char *)((void *)this)) + 336)), (int64_t)(int32_t)this->f0x188_32 * 960 + 5546106096)));
}
