#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3a20.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1414e4180.h"

void sub_141ff3a20(struct s_141ff3a20_0 *a1)
{
    struct s_141ff3a20_32 *v1;
    void *v2;

    v1 = (struct s_141ff3a20_32 *)sub_140a60480(a1);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x6_8 & 2) == 0) {
        v2 = (void *)v1->f0x88_64;
        if (v2 != NULL) {
            a1->f0x2d1_8 = a1->f0x2d1_8 | 0x40;
            if ((uint8_t)sub_1414e41b0(a1->f0x10_64, *(uint64_u *)v2) != 0) {
                a1->f0x2d1_8 = a1->f0x2d1_8 | 0x40;
                v1->f0x8_16 = ((uint32_t)v1->f0x8_16 & 0xffffffe7) | 8;
            }
        }
    }
    return;
}
