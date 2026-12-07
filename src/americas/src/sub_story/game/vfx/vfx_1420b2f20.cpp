#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b2f20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"

struct s_1400dbe70_16 *class_1465a9710::vf29()
{
    struct s_1420b2f20_16 *v1;

    memset(((char *)((void *)this)) + 112, 0, (uint64_t)this->f0x6c_32 << 2);
    memset(((char *)((void *)this)) + 168, 0, (uint64_t)this->f0xa4_32 << 3);
    this->f0x100_32 = 0;
    sub_140397b40(this);
    *(v256_u *)(((char *)((void *)this)) + 372) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 360) = v256(0, 0, 0, 0);
    this->f0x240_16 = 1;
    this->f0x242_8 = 0;
    this->f0x299_8 = 0;
    this->f0x29b_8 = 0;
    this->f0x288_64 = 0;
    this->f0x290_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 428) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 460) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 492) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 524) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 544) = 0;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 620)), 0.01f, 0.01f, 0.0f, 0x3f800000);
    v1 = (struct s_1420b2f20_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}
