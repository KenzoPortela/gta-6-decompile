#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e65d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_145d261f0.h"

struct s_1404b8950_0 *sub_1434e65d0(struct s_1434e65d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1434e65d0_32 *v1;
    uint32_t local_14;

    v1 = (struct s_1434e65d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f14c70(v1->f0x14_32, 0) == 0) {
            sub_1409c4a90(v1, 0, 0);
            a4 = __clobbered_r9;
        }
    }
    local_14 = 0;
    return (struct s_1404b8950_0 *)sub_145d261f0(a1, 0x6618db8f, &local_14, (a4 & 0xffffffffffff0000) | 0x8000);
}
