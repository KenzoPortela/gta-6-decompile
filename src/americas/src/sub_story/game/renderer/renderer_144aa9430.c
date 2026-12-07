#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144aa9430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8170.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_144aa9430(struct s_144aa9430_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6;
    struct s_144aa9430_32 *v4;
    struct s_144aa9430_33 *v5;
    uint32_t v7, v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = a2;
    v4 = (struct s_144aa9430_32 *)sub_140d35050(local_30);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_144aa9430_33 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_144db6280(v5->f0x8_64);
    if ((uint8_t)a2 == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 != v8);
            if ((uint32_t)v6 == v8) {
                return v3;
            }
            if ((uint8_t)sub_143847520(v4, v8) != 0) {
                return v3;
            }
            v8 = v8 + 1;
        }
    }
    for (;;) {
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 != v7);
        if ((uint32_t)v6 == v7) {
            return v3;
        }
        if ((uint8_t)sub_143847520(v4, v7) != 0) {
            if ((uint8_t)sub_1413f8170(v4, v7) == 0) {
                return v3;
            }
        }
        v7 = v7 + 1;
    }
}
