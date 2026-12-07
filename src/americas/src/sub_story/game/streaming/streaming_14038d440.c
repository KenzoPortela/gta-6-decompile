#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_14038d440(int32_t a1)
{
    struct s_14038d440_32 *v1;

    v1 = (struct s_14038d440_32 *)sub_140794050((uint32_t)a1);
    if (v1 == NULL || (v1->f0x12e8_8 & 1) == 0) {
        return;
    }
    sub_14099e290(v1); return;
}
