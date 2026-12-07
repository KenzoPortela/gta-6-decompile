#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14534a210.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"

int32_t sub_14534a210(struct s_14534a210_0 *a1)
{
    uint32_t v1, v2, v5;
    struct s_14534a210_32 *v3;
    int16_t v4;

    v1 = a1->f0x140_32;
    if (v1 != 4) {
        v2 = v1;
        return v2 - 1 + (v2 < 5);
    }
    v3 = *(ptr_u *)&g_149f148e0;
    for (;;) {
        v4 = a1->f0x108_16;
        if (v4 == -1) break;
        a1 = (struct s_14534a210_0 *)(v3->f0x10_64 + v4 * v3->f0x28_64);
        v5 = a1->f0x140_32;
        if (v5 != 4) {
            v2 = v5;
            return v2 - 1 + (v2 < 5);
        }
    }
    return 0;
}
