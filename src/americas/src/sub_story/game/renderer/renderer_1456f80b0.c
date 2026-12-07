#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f80b0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c67960.h"
#include "americas/src/sub_story/game/task/ai_140f165f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a05c0.h"

void sub_1456f80b0(struct s_1456f80b0_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_140f165f0_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 <= 2) {
        if (a1->f0x0_32 < 3) {
            sub_1437a05c0(a1);
            v2 = a1->f0x4_32;
            if (v2 == 3) {
                a1->f0x4_32 = 3;
                return;
            }
            v3 = v2;
        } else {
            v3 = v1;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 * 776;
        for (;;) {
            if (v4 != NULL) {
                sub_140c67960(v4 + v5);
            }
            if (v5 == 1552) {
                a1->f0x4_32 = 3;
                return;
            }
            v5 = v5 + 776;
        }
    }
    if (v1 != 3) {
        v6 = (struct s_140f165f0_0 *)(a1->f0x8_64 + 2328);
        v7 = (uint64_t)v1 * 776 - 2328;
        do {
            sub_140f165f0(v6);
            v6 = (void *)v6 + 776;
            v7 = v7 - 776;
        } while (v7 != 0);
    }
    a1->f0x4_32 = 3;
    return;
}
