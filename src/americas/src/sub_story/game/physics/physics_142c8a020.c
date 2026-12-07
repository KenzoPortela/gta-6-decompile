#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8a020.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_142c8a020(void *a1, struct s_142c8a020_1 *a2, uint64_t a3)
{
    struct s_1453de340_3 *v1;
    struct s_140210950_0 *v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_14025cea0(a2->f0x50_64, 0x7a3fc6e9, 1);
    local_24 = 0;
    local_2c = 0;
    local_28 = 0;
    VCALL(a1, 5)(a1, a3, &local_24, &local_2c, &local_28);
    v1 = (struct s_1453de340_3 *)sub_1402a23d0(local_24, 0x6f0783f5);
    if (v1 != NULL) {
        sub_140a0d870(a2->f0x50_64, 0xb64c19f4, v1);
    }
    v2 = (struct s_140210950_0 *)a2->f0x50_64;
    if (local_2c == 0) {
        sub_14025cea0(v2, 0x7dea0405, 0);
    } else {
        sub_14025cea0(v2, 0x7dea0405, 1);
        sub_140210950(a2->f0x50_64, 0x160030d7, local_2c);
        sub_140210950(a2->f0x50_64, 0xef512ec8, local_28);
    }
    return;
}
