#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bdfb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3e40.h"
#include "americas/src/sub_story/game/streaming/streaming_144244a70.h"
#include "americas/src/sub_story/game/audio/audio_1458b8850.h"

struct class_1465b9d40 *class_146646fd0::vf1()
{
    struct class_1465b9d40 *v1;

    v1 = (struct class_1465b9d40 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9d40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9d40 *class_1465b9d40::ctor(struct class_146646fd0 *a2)
{
    ((struct class_1465be9d0 *)((struct class_1465be9d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9d40_vtbl *)((void *)&g_1465b9d40));
    ((struct class_1466412f0 *)((struct class_1466412f0 *)((uint64_t)this + 96)))->ctor();
    this->f0x118_64 = 0;
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 288)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 316)));
    sub_1412fe370(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 344)));
    return this;
}
