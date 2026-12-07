#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142037260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142037260(void *a1, uint32_t a2)
{
    void *v1;

    sub_140004b40(&g_148ef8320);
    if (a2 <= 3) {
        v1 = a1 + (uint64_t)a2 * 20;
        *(uint64_u *)(v1 + 260) = 0xffffffff0001ffff;
        *(uint32_u *)(v1 + 268) = 0;
        *(uint64_u *)(v1 + 272) = 0;
    }
    sub_144d9dab0(&g_148ef8320); return;
}
