#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac9e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

void sub_1413ac9e0(void *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 >= 1) {
        v1 = 0;
        do {
            sub_140337310(*(uint64_u *)(a1 + (v1 << 3)), 1, 1, 0, 0, 0);
            v1 = v1 + 1;
        } while ((uint32_t)a2 != v1);
    }
    sub_14014f380(a1, (uint32_t)a2, 63); return;
}
