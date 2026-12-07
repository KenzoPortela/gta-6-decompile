#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e5980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14101e4d0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_1456e5980(struct s_1456e5980_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_1450cb0e0_0 *)a1->f0xbc8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 3016);
    }
    a1->f0xbc8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0xbc0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, (void *)a1 + 3008);
    }
    a1->f0xbc0_64 = 0;
    sub_14101e4d0((void *)a1 + 2624);
    sub_14101e4e0((void *)a1 + 336);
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
