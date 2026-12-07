#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145858300.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#include "americas/src/sub_story/game/frontend/frontend_145798700.h"
#include "americas/src/sub_story/game/network/network_1458583a0.h"
#include "americas/src/sub_story/game/network/network_1458583c0.h"

struct class_146647100 *class_146647100::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = (void *)&g_146647100;
    *(v256_u *)((void *)this + 16) = v256(0, 0, 0, 0);
    sub_1458583a0((void *)this + 48);
    sub_1458583c0((void *)this + 80);
    this->f0xf0_32 = 0;
    this->f0xf4_16 = 0;
    *(v256_u *)((void *)this + 256) = v256(0, 0, 0, 0);
    this->f0x120_32 = 0;
    this->f0x128_64 = (uint64_t)&g_14671a010;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x13c_8 = 1;
    this->f0x140_64 = 0x3c75c28f;
    this->f0x148_32 = 0;
    return this;
}
