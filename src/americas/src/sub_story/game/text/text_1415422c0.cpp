#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415422c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9b50.h"

struct class_1461ab6c0 *class_1461ab6c0::ctor_2(void *a2, struct s_1403873b0_32 *a3)
{
    ((struct class_1461ab020 *)((struct class_1461ab020 *)this))->ctor(((uint64_t)(a2)), a3);
    this->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab6c0));
    this->f0xe8_64 = (uint64_t)&g_1461ab7b0;
    this->f0xf0_64 = (uint64_t)&g_1461ab7d8;
    this->f0xf8_64 = (uint64_t)&g_1461ab7e8;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x111_32 = 0xffff;
    return this;
}
