#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac4e0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"

int32_t sub_1425ac4e0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v4, v5, v6;
    struct s_1451fcdb0_0 *v2;
    uint64_t v3;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;

    *(uint64_u *)local_58 = a2 | 0xffffffff00000000;
    sub_145213ee0(local_58, &local_50);
    v1 = local_50;
    v2 = (struct s_1451fcdb0_0 *)sub_144dd3550(sub_144ddb100(1), v1, 49);
    sub_144e65ca0(a1, 0xffffffff);
    v3 = sub_1451fcdb0(v2);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    v4 = 0;
    do {
        *(uint32_u *)local_58 = 0;
        sub_145213f90(&local_48, v2, v1, v4);
        sub_14068bfd0(&local_50, local_48, local_58, 0, 0, 1);
        *(uint32_u *)a3 = *(uint32_u *)a3 + *(uint32_u *)local_58;
        v5 = local_50;
        if (v5 <= 0xfffffffd) {
            *(uint32_u *)a1 = v5;
        }
        v6 = v4 + 1;
        v3 = sub_1451fcdb0(v2);
        v4 = v6;
    } while (v4 < (uint32_t)v3);
    return v3;
}

int32_t sub_1425ac5d0(void *a1, uint32_t a2, void *a3)
{
    uint32_t local_24;

    sub_145469660(sub_144ddb100(1), &local_24, a2);
    return sub_1425ac4e0(a1, local_24, a3);
}
