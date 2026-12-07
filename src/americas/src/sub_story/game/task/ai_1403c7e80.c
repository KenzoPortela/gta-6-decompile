#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403c7e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1403c7f50.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_1403c7e80(struct s_1403c7e80_0 *a1, uint32_t a2)
{
    struct s_1403c7e80_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t v6, v7, v8;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = (struct s_1403c7e80_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    if ((uint8_t)sub_14092e5c0(v2, a2) == 0) {
        return 0xffffffff;
    }
    v3 = (void *)sub_1450e1790(a1, a2);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = sub_1450e1760(v3, 0, 0xffffffff);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1451edeb0)(v2, (uint32_t)v4, 255)   == 0) {
        return 0xffffffff;
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_1403c7f50)(v2, (uint32_t)v4, 255);
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = (uint32_t)sub_144db6280(v2);
    if (v6 == 0) {
        return 0xffffffff;
    }
    v7 = 0;
    for (;;) {
        if (sub_145305130(v2, v7) == v5) break;
        v8 = v7 + 1;
        if (v6 == v8) {
            return 0xffffffff;
        }
        v7 = v8;
    }
    return sub_1450e1670(a1, v7, 13);
}
