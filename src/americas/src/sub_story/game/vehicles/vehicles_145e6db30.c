#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e6db30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"

void sub_145e6db30(struct s_145e6db30_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    struct s_1430660b0_0 *v2;

    if ((a1->f0x130_8 & 0x10) != 0) {
        return;
    }
    v1 = (void *)a1 + 816;
    v2 = (struct s_1430660b0_0 *)sub_140d90cc0(v1);
    if (v2 != NULL) {
        if (a4 == 0) {
            sub_140d93c60(v1, a2, a3); return;
        }
        sub_1430660b0(v2, 1, 8, 0, 0);
    }
    return;
}
