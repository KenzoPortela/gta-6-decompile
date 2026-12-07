#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/task/ai_14005c330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"

void sub_144e9b630(struct s_144e9b630_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (v1 != 1) {
        sub_14005c330(a1); return;
    }
    return;
}
