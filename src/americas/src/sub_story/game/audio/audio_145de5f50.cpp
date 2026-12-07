#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de5f50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

struct class_1465a7470 *class_1465a7470::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465a7470_vtbl *)((void *)&g_1465a7470));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_8 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 112)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 120)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 128)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 136)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 184)));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 232)));
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_32 = 0x1ffff;
    this->f0x144_16 = 0;
    this->f0x146_8 = 0;
    this->f0x148_32 = 0;
    this->f0x14c_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0xbf80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->f0x180_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x184_64 = 0x1600000016;
    this->f0x1e4_64 = 0x1ffff0001ffff;
    return this;
}
