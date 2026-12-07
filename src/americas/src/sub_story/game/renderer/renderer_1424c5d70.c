#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424c5d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/physics/physics_1416bb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7fc0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_1424c5d70(void *a1, struct s_1424c5d70_1 *a2, struct class_1462e6510 *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1401ef860_0 *v1;
    struct s_1424c5d70_32 *v2;
    struct s_1424c5d70_33 *v3;
    uint64_t v4;
    uint8_t v5, v6;
    uint32_t local_3c;

    local_3c = a4;
    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_1424c5d70_32 *)sub_1401ef860(v1, &local_3c);
        if (v2 != NULL) {
            v3 = (struct s_1424c5d70_33 *)v2->f0x8_64;
            v4 = sub_144db6ef0(v3->f0x20_32);
            if (a3 == NULL) {
                if ((uint32_t)v4 == 10) {
                    return 0;
                }
            } else if ((uint32_t)v4 == 0) {
                if (sub_144dd0bd0(*(uint32_u *)(v3->f0x18_64 + 40)) == (uint64_t)a3) {
                    return 0;
                }
            }
            sub_140665a50(v1, &local_3c);
        }
    }
    v5 = a5;
    if (a3 == NULL) {
        sub_1430c7fc0(a1, a4, a7);
    } else {
        sub_1430c7ef0(a1, a3, a4);
    }
    if (v5 != 0) {
        a2->f0x120_32 = a4;
        return 1;
    }
    v6 = 1;
    if (a6 == 0) {
        return v6;
    }
    a2->f0x124_32 = a4;
    return v6;
}
