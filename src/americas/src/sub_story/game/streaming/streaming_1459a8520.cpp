#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8520.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_1459a8520(uint64_t a1, struct class_14671a240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a240 *)(a2))->ctor(); return;
}

struct class_14671a240 *class_14671a240::ctor()
{
    this->vt = ((struct class_14671a240_vtbl *)((void *)&g_14671a240));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
