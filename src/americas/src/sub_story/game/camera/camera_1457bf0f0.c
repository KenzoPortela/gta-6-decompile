#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457bf0f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void sub_1457bf0f0(struct s_1457bf0f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1457bf0f0_32 *v2;

    if ((a1->f0x138_8 & 8) == 0 || (a1->f0x151_8 & 8) != 0) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = a1->f0x158_64;
        if (!((v1 >> 36) & 1)) {
            sub_14177e6c0(a1, sub_1410c0070(v1, a1->f0x3a4_32));
        }
    }
    v2 = (struct s_1457bf0f0_32 *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14177d840(v2->f0x10_32, v2->f0x2298_64, (uint8_t)a3) != 0) {
            VCALL(v2, 61)(v2, 0, a2, a3);
            v3 = a1->f0x150_64;
            if (!((v3 >> 11) & 1)) {
                a1->f0x150_64 = v3 | 0x800;
            }
        }
    }
    return;
}
