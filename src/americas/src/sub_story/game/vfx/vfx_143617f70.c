#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143617f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/renderer/renderer_143604910.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169f0.h"

void sub_143617f70(uint32_t a1, struct s_143617f70_1 *a2, void *a3, struct s_1450169f0_0 *a4)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 3) + (v2 << 6);
        v1 = 0;
        do {
            if (a2->f0x4_32 != 0 || a2->f0x24_32 != 0) {
                if ((uint8_t)sub_1450169f0(a4, a2) != 0) {
                    v1 = a2->f0x40_32;
                    *(uint32_u *)a3 = v1;
                    return;
                }
            } else {
                v1 = a2->f0x40_32;
            }
            a2 = (void *)a2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    *(uint32_u *)a3 = v1;
    return;
}
