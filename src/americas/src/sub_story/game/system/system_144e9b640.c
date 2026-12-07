#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/task/ai_14005c390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"

void sub_144e9b640(struct s_144e9b640_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
    if (v1 != 0) {
        sub_14005c390(a1); return;
    }
    return;
}
