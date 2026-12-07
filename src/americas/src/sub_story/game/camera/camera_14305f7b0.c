#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305f7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

uint64_t sub_14305f7b0(struct s_14305f7b0_0 *a1, struct s_14305f7b0_1 *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t local_4b8;
    uint8_t local_4a8[106];
    uint8_t local_438[392];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a1 == NULL;
    if (((a2 == NULL) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = VCALL(a2, 21)(a2);
        if (v2 != 0) {
            v2 = sub_1451cc460(a1->f0x9c_32);
            if (v2 != 0) {
                local_4b8 = 0;
                sub_140316b40(local_4a8, a2, a4, &local_4b8, 0, 3, 100, 0xcd5b62c8);
                *(uint8_t *)&local_4a8[96] = 4;
                *(uint16_u *)&local_4a8[104] = 772;
                *(uint32_u *)&local_4a8[100] = 0x3030000;
                *(uint16_u *)&local_4a8[97] = 258;
                sub_1452a2590(local_438);
                sub_14177a140(local_438, local_4a8);
                sub_145224ba0(local_438, a2, 0);
                sub_140908a10(local_298, 0, 65, 100, local_438, 1, 1);
                sub_1452a2530(a1, a3, local_298, 1);
                sub_1452a2430(local_110);
                v2 = sub_1452a2430(local_2b0);
            }
        }
    }
    return v2;
}
