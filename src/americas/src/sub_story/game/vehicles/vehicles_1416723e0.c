#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/streaming/streaming_141672460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"

void sub_1416723e0(struct s_1416723e0_0 *a1, struct s_1416723e0_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v3, *v4;
    struct s_141d4f830_0 *v6;

    a1->f0x24_8 = a2->f0x24_8;
    if (a1->f0x20_32 == 0) {
        a1->f0x20_32 = a2->f0x20_32;
    }
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = (void *)a1 + 8;
        v4 = v2 + ((uint64_t)v1 << 3);
        do {
            sub_141672460(v3, v2, v2 + 4);
            v2 = v2 + 8;
        } while (v2 != v4);
    }
    if (a1->f0x8_8 == 0) {
        v5 = a1->f0x18_16;
        if (v5 != 0) {
            v6 = (struct s_141d4f830_0 *)a1->f0x10_64;
            sub_141d4f830(v6, (void *)v6 + ((uint64_t)v5 << 3), v5);
        }
        a1->f0x8_8 = 1;
    }
    return;
}
