#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bb1e0.h"
#include "americas/src/sub_story/game/system/system_141b4d880.h"
#include "americas/src/sub_story/game/system/system_141b4d920.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd0810.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2b790.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/system/system_142475500.h"
#include "americas/src/sub_story/game/audio/audio_145836440.h"

struct class_1461e0720 *class_1461e0720::ctor(uint64_t a2)
{
    ((struct class_1461ecf80 *)((struct class_1461ecf80 *)this))->ctor(a2);
    this->vt = ((struct class_1461e0720_vtbl *)((void *)&g_1461ecf80));
    ((struct class_1461e0480 *)(this))->sub_145836540(0);
    sub_141b4d920(((struct s_141b4d920_0 *)(((char *)((void *)this)) + 0x12300)));
    this->vt = ((struct class_1461e0720_vtbl *)((void *)&g_1461e0720));
    return this;
}

struct class_1461ecf80 *class_1461ecf80::ctor(uint64_t a2)
{
    ((struct class_1461e0480 *)((struct class_1461e0480 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461ecf80_vtbl *)((void *)&g_1461ecf80));
    return this;
}
