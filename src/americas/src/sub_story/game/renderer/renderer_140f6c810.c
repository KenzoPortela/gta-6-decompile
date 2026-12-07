#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c810.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c860.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"

void sub_140f6c810(struct s_140f6c810_0 *a1)
{
    if ((a1->f0x299_8 & 8) == 0 && a1->f0x240_32 != 6) {
        if ((uint8_t)sub_140f6c860(a1, 0, 0, 1) != 0) {
            sub_143d605f0(a1); return;
        }
    }
    return;
}
