#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dcc00.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"

void sub_1436dcc00(uint64_t a1, struct s_1436dcc00_1 *a2)
{
    struct s_1436dcc00_32 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = (struct s_1436dcc00_32 *)a2->f0x88_64;
        if (v1 != NULL) {
            v2 = v1->f0x4_32;
            if (v2 != 0) {
                sub_1436c2d00(a1, v2, v1->f0x0_32); return;
            }
        }
    }
    return;
}
