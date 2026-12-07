#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ea6040.h"
#include "americas/src/sub_story/game/task/ai_141f65390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ea6040(void)
{
    uint64_t v1, v3;
    uint16_t v2;

    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 434) != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 424);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 418);
    if (v2 != 0) {
        sub_141f65390(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 408), v2);
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 402) != 0) {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 392);
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
