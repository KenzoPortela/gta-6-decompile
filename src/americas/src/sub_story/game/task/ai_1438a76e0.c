#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a76e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_1438a76e0(struct s_1438a76e0_0 *a1)
{
    struct s_140af88f0_0 *v1;
    struct s_1413215a0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_140af88f0_0 *)a1->f0x0_64;
    if (sub_140af88c0(v1) == 0) {
        sub_144f92f10(local_28, v1);
        v2 = (struct s_1413215a0_0 *)sub_1404df9f0(local_28);
        if (v2 != NULL) {
            sub_1413215a0(v2, a1->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xc_8, 1, 0);
        }
        sub_1450422a0(local_28);
    }
    return;
}
