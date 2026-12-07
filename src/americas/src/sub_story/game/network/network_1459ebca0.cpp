#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ebca0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141cbe220.h"
#include "americas/src/sub_story/game/network/network_1459cc760.h"

struct class_14654da30 *class_14654da30::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_14654da30_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->ctor(v1);
    this->vt = ((struct class_14654da30_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->ctor();
    this->vt = ((struct class_14654da30_vtbl *)((void *)&g_14654da30));
    this->f0x140_64 = (uint64_t)"pH";
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0xffffffff;
    sub_141cbe220(((struct class_14654d4a0 *)(this)));
    return this;
}
