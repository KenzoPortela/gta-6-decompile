#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbf890.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf720.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f84d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f8510.h"

struct class_14630e5b0 *class_14630e5b0::ctor(uint32_t a2)
{
    void *v1;
    uint128_t local_28;

    this->f0x8_64 = 0xffffffffffffffff;
    v1 = ((char *)((void *)this)) + 224;
    this->f0x10_32 = 0;
    this->vt = ((struct class_14630e5b0_vtbl *)((void *)&g_14630e5b0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x58_64 = 127;
    this->f0x50_64 = 0xffffffff00000000;
    this->f0x60_32 = 0;
    this->f0x6c_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    this->f0x98_32 = 0x3f800000;
    this->f0x9c_8 = 0;
    this->f0xa0_64 = 0;
    sub_1459f8510(((struct s_1409f6400_0 *)(v1)));
    local_28 = u128(0x49742400c9742400, 0xc974240049742400);
    sub_1459f84d0(((struct s_1409f6400_0 *)(v1)), 1, ((struct s_140303700_1 *)(&local_28)));
    this->f0x200_32 = a2;
    sub_1459f8490(((struct s_1409f6400_0 *)(v1)), 0);
    return this;
}
