#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t class_146706290::vf16(struct class_1463cd830 *a2)
{
    return this->sub_141a60ac0(a2);
}

int32_t class_146706290::sub_141a60ac0(struct class_1463cd830 *a2)
{
    uint64_t v1;
    uint64_t local_28;
    uint64_t local_20;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
    sub_140cb5060(&local_20, a2, ((void *)(local_28)));
    v1 = this->sub_141a60b20(a2, ((struct s_140cb4cb0_32 *)(local_20)));
    this->f0xa8_32 = 2;
    this->f0x88_8 = this->f0x88_8 & 0xfd;
    return v1;
}
