#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_14583e820(struct s_14583e820_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    if (a1->f0x134_8 == 1) {
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x8_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_1466e4b68;
    a1->f0x10c_32 = 0;
    v3 = a1->f0x110_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x100_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0xf8_16);
    }
    a1->f0x100_64 = 0;
    return;
}
