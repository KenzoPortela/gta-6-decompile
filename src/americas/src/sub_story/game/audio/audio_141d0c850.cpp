#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0c850.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/audio/audio_141cc67f0.h"
#include "americas/src/sub_story/game/audio/audio_141cc68b0.h"
#include "americas/src/sub_story/game/audio/audio_143f588b0.h"
#include "americas/src/sub_story/game/audio/audio_143f58a20.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/network/network_145866390.h"
#include "americas/src/sub_story/game/audio/audio_145a883b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8de50.h"

void class_146567010::sub_141d0c850()
{
    uint128_t v1, v2;
    void *v3;
    v256_t v4, v5;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    sub_1401416f0(this);
    this->f0x120_32 = this->f0x120_32 | 0x8040;
    this->f0x58_32 = 4;
    ((void (*)(FD_ANYARGS))sub_140141730)(this,   &v1,   &v2);
    this->sub_145a889d0();
    v3 = ((char *)((void *)this)) + 296;
    v4 = concat256_128(v1, v2);
    v5 = v_eq32x8(v4, v4);
    this->f0x4f8_64 = 0;
    this->f0x718_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1780) = v5;
    *(v256_u *)(((char *)((void *)this)) + 1824) = v5;
    this->f0x4a0_64 = (uint64_t)sub_143f588b0;
    this->f0x4ac_16 = 4096;
    this->f0x4a8_32 = 0;
    this->f0x4ac_8 = 5;
    this->f0x4b8_64 = 0;
    memset(v3, 0, 384);
    sub_141cc67f0(v3);
    sub_141cc68b0(v3);
    sub_145866390(2);
    local_30 = 0;
    local_38 = 0;
    local_40 = 0;
    this->sub_145c8de50();
    this->sub_143f58a20(((uint64_t)(&local_30)), ((uint64_t)(&local_38)), ((uint64_t)(&local_40)));
    this->sub_143f599a0(local_30, local_38, local_40);
    sub_140141710(); return;
}
