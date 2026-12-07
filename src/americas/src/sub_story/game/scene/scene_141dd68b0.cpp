#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dd68b0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/network/network_145d40530.h"

struct class_1463d8f28 *class_1463d8f28::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_1463d8f28_vtbl *)((void *)&g_1463d8f28));
    sub_145d40530(((struct s_1416a4e80_0 *)(((char *)((void *)this)) + 48)));
    sub_145d40530(((struct s_1416a4e80_0 *)(((char *)((void *)this)) + 160)));
    this->f0x110_64 = (uint64_t)&g_146510a80;
    this->f0x118_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x42700000c2700000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x434800003f000000;
    this->f0x130_32 = 1000;
    this->f0x134_16 = 0;
    this->f0x136_8 = 0;
    this->f0x138_64 = 0x4234000043340000;
    this->f0x140_64 = (uint64_t)&g_14671a010;
    this->f0x148_64 = 0;
    this->f0x150_8 = 0;
    this->f0x154_32 = 0x3f800000;
    this->f0x158_8 = 0;
    this->f0x15c_32 = 0x3d4ccccd;
    this->f0x160_8 = 1;
    this->f0x174_16 = 256;
    *(uint128_u *)(((char *)((void *)this)) + 356) = 0;
    *(v256_u *)(((char *)((void *)this)) + 376) = v256(0, 0, 0, 0);
    this->f0x198_8 = 0;
    this->f0x1a4_8 = 0;
    this->f0x1a8_64 = 0x3e8000003e8;
    this->f0x1b0_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x19c_64 = 0x8c3474dd;
    sub_1412fe250(((struct s_1412fe250_0 *)(this)));
    return this;
}
