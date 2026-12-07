#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414dc700.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140005880.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1405e5c90.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"
#include "americas/src/sub_story/game/animation/animation_1405e5e90.h"

struct class_1463cdc30 *sub_1414dc700(struct s_1405e5d30_1 *a1, void *a2)
{
    struct class_1463cdc30 *v1;

    v1 = ((struct class_1463cdc30 *)(*(ptr_u *)a2));
    ((struct class_1463cdc30 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 576;
    sub_1405e5cd0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

struct class_1463cdc30 *class_1463cdc30::ctor(struct s_1402ca950_34 *a2)
{
    void *v1;

    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 496;
    this->vt = ((struct class_1463cdc30_vtbl *)((void *)&g_1463cdc30));
    this->f0x1e0_8 = this->f0x1e0_8 & 0xfc;
    this->f0x1e8_64 = 0;
    this->f0x1d0_64 = (uint64_t)&g_146687ed0;
    ((struct class_14671c9d0 *)((struct class_14671c9d0 *)v1))->ctor();
    this->f0x1d8_64 = (uint64_t)v1;
    this->f0x1e0_8 = this->f0x1e0_8 & 0xfe;
    return this;
}
