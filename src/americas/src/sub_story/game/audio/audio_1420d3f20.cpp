#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d3f20.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0890.h"
#include "americas/src/sub_story/game/audio/audio_1450c1890.h"

struct class_1465f83e0 *class_1465f83e0::ctor()
{
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor_2();
    this->vt = ((struct class_1465f83e0_vtbl *)((void *)&g_1465f83e0));
    sub_1409d8cc0(((struct s_1409776a0_0 *)(((char *)((void *)this)) + 256)));
    this->f0x230_32 = 0;
    this->f0x1e0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 448) = v256(0, 0, 0, 0);
    return this;
}
