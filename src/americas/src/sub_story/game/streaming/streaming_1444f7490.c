#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444f7490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/streaming/streaming_145c79e80.h"

void sub_1444f7490(void *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_1444f74c0(&local_18, a2, 1, 1, 1);
    return;
}

void sub_1444f74c0(struct s_1444f74c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_1444f74c0_32 *v4;
    struct s_1444f74c0_33 *v5;
    uint128_t v6;
    struct s_141c97ae0_0 *v7;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a5;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v3;
    if (v1 == 0) {
        return;
    }
    v4 = (struct s_1444f74c0_32 *)sub_14526e340(local_58);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v4->f0x9c_32) != 0) {
        return;
    }
    sub_145c79e80(v4, a3, a4);
    if (v2 != 0) {
        v5 = (struct s_1444f74c0_33 *)sub_144d9f7c0(v4->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)a2 != 0 && v5->f0x14_32 != 3) {
                sub_1409c4a90(v5, 0, 0);
            }
            v6 = *(uint64_u *)&g_14aaf3f98;
            local_48 = *(uint64_u *)&g_14aaf3fa0;
            local_38 = v6;
            sub_145419180((void *)v5 + 5296, &local_38, &local_48);
        }
    }
    if (a4 != 0) {
        v7 = (struct s_141c97ae0_0 *)sub_1409cb820(v4);
        if (v7 != NULL) {
            sub_141c97ae0(v7, 0xffffffff); return;
        }
    }
    return;
}
