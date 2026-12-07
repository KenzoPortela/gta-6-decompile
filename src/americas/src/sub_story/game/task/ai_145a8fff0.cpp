#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a8fff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/audio/audio_141d0e580.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a1b50.h"
#include "americas/src/sub_story/game/task/ai_145a90080.h"

void sub_145a8fff0(uint64_t a1, struct class_146648020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648020 *)(a2))->ctor(); return;
}

struct class_146648020 *class_146648020::ctor()
{
    v256_t v1, v2;

    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648020_vtbl *)((void *)&g_146648020));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->ctor();
    v1 = *(v256_t *)&g_14617e580;
    v2 = *(v256_t *)&g_14617e5a0;
    this->f0xb0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 180) = v1;
    *(v256_u *)(((char *)((void *)this)) + 212) = v2;
    this->f0xf4_64 = 0x3f8000003f860aa6;
    sub_145a90080(((char *)((void *)this)) + 252);
    return this;
}
