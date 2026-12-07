#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140048400.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e65130.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fc30.h"

struct class_14655f2f0 *class_14655f2f0::ctor(void *a2)
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor(a2);
    this->vt = ((struct class_14655f2f0_vtbl *)((void *)&g_14655f2f0));
    sub_144e65130(((struct s_140b44990_0 *)(((char *)((void *)this)) + 104)), a2);
    return this;
}

struct class_14655f280 *sub_1400c0e00(void *a1, struct class_14655f280 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14655f280 *)(a2))->ctor(a1);
}

struct class_14655f280 *class_14655f280::ctor(void *a2)
{
    ((struct class_14655f210 *)((struct class_14655f210 *)this))->ctor(a2);
    this->vt = ((struct class_14655f280_vtbl *)((void *)&g_14655f280));
    sub_144e65220(((char *)((void *)this)) + 104);
    sub_140048400(((char *)((void *)this)) + 120, ((void *)(*(uint64_u *)a2)));
    return this;
}

struct class_14655f210 *class_14655f210::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_1466807f0));
    sub_144e65220(((char *)((void *)this)) + 24);
    this->vt = ((struct class_14655f210_vtbl *)((void *)&g_14655f210));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), ((void *)(*(uint64_u *)a2)));
    sub_144f9fc30(((char *)((void *)this)) + 64);
    sub_144e774f0(((char *)((void *)this)) + 72);
    this->f0x3c_8 = this->f0x3c_8 | 2;
    return this;
}
