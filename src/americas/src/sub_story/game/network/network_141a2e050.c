#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/script/script_1416a3d20.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6c50.h"

int8_t sub_141a2e050(struct s_141a2e050_0 *a1, struct s_14020d670_0 *a2)
{
    uint8_t v1;
    struct s_1452dfc40_1 *v2;
    struct s_1440da250_0 *v3;
    uint32_t v4, v6;
    struct s_141a2e050_32 *v5;
    uint64_t v7;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x5c8_8;
    if ((v1 & 1) == 0) {
        return 0;
    }
    a1->f0x5c8_8 = v1 & 0xfe;
    v2 = (struct s_1452dfc40_1 *)sub_1458d6c50((void *)a1 + 1200);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v3 = (struct s_1440da250_0 *)a1->f0x0_64;
        if ((a1->f0x5c8_8 & 2) != 0) {
            if (v3 == NULL) {
                v4 = 0x1ffff;
            } else {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            }
            *(uint32_u *)local_40 = v4;
            *(ptr_u *)&local_40[8] = v2;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_1440deb50;
            *(ptr_u *)&local_30[16] = (void *)sub_142254ff0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        } else {
            sub_1440da250(v3, v2);
        }
    } else {
        sub_14020d670(a2, v2, 0);
    }
    v7 = sub_1416a3d20(a1->f0x4b0_32);
    sub_14088a340(a1, (uint32_t)v7);
    return 1;
}
