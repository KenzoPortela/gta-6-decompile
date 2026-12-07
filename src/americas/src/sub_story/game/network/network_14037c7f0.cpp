#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037c7f0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fc30.h"
#include "americas/src/sub_story/game/scene/scene_145108fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14518c500.h"
#include "americas/src/sub_story/game/task/ai_1452244d0.h"

struct class_14667eec0 *sub_14037c7f0(void *a1, struct class_14667eec0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667eec0 *)(a2))->ctor(a1);
}

struct class_14667eec0 *class_14667eec0::ctor(void *a2)
{
    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_4(a2);
    this->vt = ((struct class_14667eec0_vtbl *)((void *)&g_14667eec0));
    sub_144f9fc30(((char *)((void *)this)) + 288);
    sub_145108fa0(((char *)((void *)this)) + 304);
    sub_14518c500(((char *)((void *)this)) + 312);
    return this;
}
