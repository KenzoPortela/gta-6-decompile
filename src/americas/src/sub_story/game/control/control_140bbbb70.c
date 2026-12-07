#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbbb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406ca1d0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/physics/physics_144fcff50.h"

int32_t sub_140bbbb70(struct s_140bbbb70_0 *a1)
{
    struct s_140bbbb70_32 *v1;

    v1 = (struct s_140bbbb70_32 *)sub_144fcff50(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140bbbba0(v1->f0x8_64);
}

int32_t sub_140bbbba0(uint64_t a1)
{
    void *v1, *v6, *v9;
    uint32_t v2, v12, v14;
    struct s_140bbbba0_32 *v3;
    struct s_140bbbba0_33 *v4;
    int32_t v5;
    uint64_t v7, v8;
    struct s_140bbbba0_34 *v10;
    uint8_t v11;
    float v13;
    struct s_140bbbba0_35 *v15;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_140bbbba0_32 *)sub_144eb3780(v2);
    if (v3 != NULL && v3->f0xf73_8 != 0) {
        return 0;
    }
    v4 = (struct s_140bbbba0_33 *)sub_144f1bf10(v2);
    if (v4 != NULL) {
        v5 = v4->f0x24_32;
        if (v5 >= 1) {
            v6 = (void *)v4->f0x30_64;
            v7 = ((int64_t)v5 << 6) + ((int64_t)v5 << 7);
            v8 = 0;
            do {
                v9 = v6 + v8;
                v10 = *(ptr_u *)(v9 + 8);
                v11 = v10->f0x18_8;
                if ((v11 & 1) != 0) goto continue_b10;
                v12 = *(uint32_u *)(v9 + 88);
                if ((v12 & 0x40000) != 0) goto continue_b10;
                if ((v11 & 2) != 0 && (v11 & 4) == 0) {
                    if ((v12 & 0x400000) == 0) goto continue_b10;
                }
                v13 = v10->f0x8_f32;
                if (!(0.0f > v13) && !(0.01f > f32_min_x86(1.0f, v13))) {
                    return 0;
                }
            continue_b10:
                v8 = v8 + 192;
            } while (v7 != v8);
        }
    }
    v14 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) >= 3) {
        return v14;
    }
    v15 = (struct s_140bbbba0_35 *)sub_1406ca280(v1);
    if (v15 == NULL) {
        return v14;
    }
    if ((uint8_t)sub_1406ca240(v15->f0x240_32, (uint8_t)v15->f0x29c_32) == 0) {
        return v14;
    }
    return 0;
}
