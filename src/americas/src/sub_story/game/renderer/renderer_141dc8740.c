#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc8740.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/control/control_1418268c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5250.h"

void sub_141dc8740(struct s_141dc8740_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_141dc8740_32 *v4;

    if (a1->f0x84_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 128;
    v2 = (void *)a1->f0x88_64;
    for (;;) {
        if ((uint8_t)sub_1413a4ce0(*(uint64_u *)v2 + 16) != 0) {
            sub_145bc5250(v1, v2);
        } else {
            v3 = sub_145332a70(*(uint32_u *)*(uint64_u *)v2);
            v4 = *(ptr_u *)v2;
            if (v3 >= v4->f0x8_64) {
                sub_1413a52c0((void *)v4 + 16, 5);
                sub_145bc5250(v1, v2);
            } else {
                v2 = v2 + 8;
            }
        }
        if ((uint64_t)v2 >= ((uint64_t)a1->f0x84_32 << 3) + a1->f0x88_64) break;
    }
    return;
}
