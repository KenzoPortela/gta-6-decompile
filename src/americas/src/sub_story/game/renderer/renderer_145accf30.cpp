#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145accf30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd040.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd060.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd090.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd0d0.h"

void sub_145accf30(uint64_t a1, struct class_1466474c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466474c0 *)(a2))->ctor(); return;
}

struct class_1466474c0 *class_1466474c0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466474c0_vtbl *)((void *)&g_1466474c0));
    this->f0x10_64 = 0;
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 24)))->ctor();
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 184)))->ctor();
    this->f0x158_32 = 70;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0x3e800000000;
    this->f0x1b0_32 = 500;
    *(uint64_u *)(((char *)((void *)this)) + 436) = 0xbf1c61a63e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 444) = 0x3edf66e83e860a85;
    this->f0x1c4_64 = 0x3ee666663e567770;
    this->f0x1cc_32 = 0x3fb33333;
    this->f0x1d0_16 = 0;
    sub_145acd040(((struct s_14001b020_1 *)(((char *)((void *)this)) + 468)));
    sub_145acd090(((struct s_1400df830_33 *)(((char *)((void *)this)) + 480)));
    sub_145acd060(((struct s_145acd060_0 *)(((char *)((void *)this)) + 564)));
    sub_145acd0d0(((struct s_145acd0d0_0 *)(((char *)((void *)this)) + 616)));
    return this;
}
