#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444f8de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_141aaef80.h"
#include "americas/src/sub_story/game/network/network_141fbc000.h"
#include "americas/src/sub_story/game/network/network_1429e97c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"

int32_t sub_1444f8de0(uint32_t a1, struct s_1444f8de0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v6;
    struct s_1444f8de0_32 *v3;
    void *v4, *v7;
    uint8_t v5;
    uint32_t v8, v10;
    struct s_1444f8de0_33 *v9;
    struct s_1444f8de0_34 *v11;
    struct s_1444f8de0_35 *v12;
    struct s_1444f8de0_36 *v13;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f8de0_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_78)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)a5;
    v5 = a6;
    local_7c = a1;
    local_38 = *(uint128_t *)v4;
    ((struct class_146309b20 *)((struct class_146309b20 *)local_78))->ctor_2(&local_7c, a3, v3, a4, ((uint64_t)(&local_38)), v5);
    v6 = sub_140d3b910(sub_140a54d90(), local_78);
    v7 = (void *)sub_14548f2d0(((struct class_14618c2a0 *)(sub_140a54d90())), 16, (uint32_t)v6);
    if (v7 != NULL) {
        sub_141fbc000(v7, v3);
    }
    if (v3->f0x30_8 != 3) {
        sub_141aaef80(((struct class_146309b20 *)(local_78)));
        return v6;
    }
    v8 = v3->f0x9c_32;
    v9 = (struct s_1444f8de0_33 *)sub_144e371c0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x64_8 = v9->f0x64_8 | 2;
        v10 = v3->f0x9c_32;
    }
    v11 = (struct s_1444f8de0_34 *)sub_144dd7540(v10);
    if (v11 != NULL) {
        v12 = (struct s_1444f8de0_35 *)v11->f0x8e8_64;
        if (((v12 == NULL) | ((v11->f0x11_8 & 8) == 0)) == 0) {
            v13 = (struct s_1444f8de0_36 *)sub_144e371c0(v12->f0x9c_32);
            if (v13 != NULL) {
                v13->f0x64_8 = v13->f0x64_8 | 2;
            }
        }
    }
    sub_141aaef80(((struct class_146309b20 *)(local_78)));
    return v6;
}
