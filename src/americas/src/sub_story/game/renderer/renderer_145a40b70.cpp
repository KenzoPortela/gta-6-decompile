#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40b70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a40c10.h"

void sub_145a40b70(uint64_t a1, struct class_1463df420 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463df420 *)(a2))->ctor(); return;
}

struct class_1463df420 *class_1463df420::ctor()
{
    ((struct class_1463df010 *)((struct class_1463df010 *)this))->ctor();
    this->vt = ((struct class_1463df420_vtbl *)((void *)&g_1463df420));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 80)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 96)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 128)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 160)), 0, 0);
    return this;
}
