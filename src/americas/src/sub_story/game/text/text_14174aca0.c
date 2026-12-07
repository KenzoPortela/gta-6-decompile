#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14174aca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

void sub_14174aca0(void *a1, struct s_14174aca0_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_12[1];
    uint8_t local_11[1];

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 == 10) {
        sub_1445fc960(local_11, a2->f0x10_64, a3);
        v2 = (uint64_t)local_11;
    } else {
        if (v1 - 2 > 2) {
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        sub_140d5fa90(a2, local_12, a3);
        v2 = (uint64_t)local_12;
    }
    v3 = *(uint8_t *)v2;
    *(uint8_t *)a1 = v3;
    return;
}
