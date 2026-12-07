#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145748030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1412631d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4610.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/audio/audio_1454640f0.h"

void sub_145748030(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_145748030_32 *v1;
    uint64_t v2, v5;
    struct s_145748030_33 *v3;
    struct s_140264ac0_0 *v4;
    void *v6;
    uint8_t local_21;
    uint128_t local_20;

    sub_144ecf9d0(a1);
    sub_140881990(a1->f0x10_64, 0x665ff7b, 1, a4);
    sub_140881990(a1->f0x10_64, 0xdfff0cc9, 1, __noarg);
    sub_140881990(a1->f0x10_64, 0x1dfbbb00, 1, __noarg);
    sub_14125c3e0(a1, 2, 1, 4, a1->f0x520_32);
    sub_1454640f0(a1, 3, 1);
    ((void (*)(FD_ANYARGS))sub_1412636b0)(a1, 3);
    v1 = (struct s_145748030_32 *)a1->f0x10_64;
    v2 = sub_14526f780(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_145748030_33 *)sub_145451d80(v2);
        if (v3 != NULL && (v3->f0x41_8 & 0x10) != 0) {
            v4 = (struct s_140264ac0_0 *)sub_1452c44c0(v1);
            if (v4 != NULL) {
                local_21 = 1;
                sub_140264ac0(v4, 0xf3c789ec, &local_21, 0x8000);
            }
        }
    }
    if ((a1->f0x5e5_8 & 0x40) != 0) {
        sub_1412624a0(a1, 0);
    }
    v5 = sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 != 0) {
        v6 = (void *)(v5 + 6016);
        sub_14125d560(v6, 1);
    }
    if ((a1->f0x5e4_8 & 0x10) == 0) {
        local_20 = *(uint128_u *)&g_1492dd1e8;
        sub_1412612a0(a1, &local_20);
    }
    sub_1454640f0(a1, 4, 0);
    sub_144ecf9b0();
    return;
}
