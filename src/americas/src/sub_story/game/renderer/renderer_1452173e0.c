#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217440.h"

void sub_1452173e0(struct s_1452173e0_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    if (a1->f0x10_16 != 0) {
        v1 = 4;
        v2 = 0;
        do {
            sub_145217440(a1->f0x8_64 + v1, a2, a3, a4);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < a1->f0x10_16);
    }
    return;
}
