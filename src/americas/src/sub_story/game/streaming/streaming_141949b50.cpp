#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141949b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_141949c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"

struct class_1463b57f0 *class_1463b57f0::ctor()
{
    v256_t v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor();
    v1 = *(v256_t *)&g_1461697e0;
    this->vt = ((struct class_1463b57f0_vtbl *)((void *)&g_1463b57f0));
    this->f0x2940_8 = 0;
    this->f0x2948_64 = 0;
    this->f0x2950_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2958) = 0;
    this->f0x2968_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x2970) = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2980) = v1;
    this->f0x29b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29a0) = 0;
    this->f0x29b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29c0) = *(uint128_t *)&g_14abb6900;
    *(uint128_t *)(((char *)((void *)this)) + 0x29d0) = *(uint128_t *)&g_14abb6900;
    this->f0x29e0_32 = 0;
    this->f0x29e8_64 = 0;
    this->f0x29f0_32 = 0xffffffff;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a10)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a28)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a40)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a58)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a70)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a88)));
    return this;
}
