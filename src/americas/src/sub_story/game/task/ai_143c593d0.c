#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c593d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_143c593d0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fab120(a1);
    if (v1 != 0) {
        *(v256_u *)(v1 + 446) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 436) = v256(0, 0, 0, 0);
    }
    return;
}
