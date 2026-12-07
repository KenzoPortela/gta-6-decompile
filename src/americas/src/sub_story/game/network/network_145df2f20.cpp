#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145df2f20.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/task/ai_141e28660.h"

struct class_1465b57d0 *class_1465b57d0::ctor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 328;
    this->vt = ((struct class_1465b57d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->ctor(v1);
    this->vt = ((struct class_1465b57d0_vtbl *)((void *)&g_14654d990));
    this->f0x140_64 = (uint64_t)"pH";
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->ctor();
    this->vt = ((struct class_1465b57d0_vtbl *)((void *)&g_1465b57d0));
    this->f0x140_64 = (uint64_t)"pH";
    return this;
}
