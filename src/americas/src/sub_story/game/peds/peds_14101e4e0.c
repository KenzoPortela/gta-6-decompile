#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_14101e4e0(struct s_14101e4e0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x8a0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 2208);
    }
    a1->f0x8a0_64 = 0;
    a1->f0x808_64 = 17;
    a1->f0x7a4_64 = 17;
    a1->f0x680_64 = (uint64_t)&g_1466e4b68;
    a1->f0x77c_32 = 0;
    v2 = a1->f0x780_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    a1->f0x778_32 = 0;
    a1->f0x780_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x770_64;
    if (v3 != NULL) {
        v3 = (struct s_1452e2b10_0 *)sub_1452e2b10(v3, a1->f0x768_16);
    }
    a1->f0x770_64 = 0;
    return (uint64_t)v3;
}
