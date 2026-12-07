#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3030.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/streaming/streaming_1419804f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e750.h"
#include "americas/src/sub_story/game/audio/audio_14259fb50.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

int8_t sub_141bd3030(struct s_141bd3030_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v6;
    bool v3;
    uint32_t v4, v5, v7, v8;
    uint8_t local_278[64];
    uint8_t local_238[512];

    v1 = a5;
    v2 = strlen(a3);
    sub_145534890(local_278, "%sCommon", a2);
    sub_141d3e750(local_238, "%s", a3);
    sub_144fcb2d0(local_238 + v2 - 4, 516 - v2, "_common.dat");
    v3 = a4 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_14259fbc0(a1, local_278, local_238);
    }
    v5 = (uint8_t)sub_14259fbc0(a1, a2, a3) | v4;
    if (((v1 ^ 1) | (v5 == 0)) != 0) {
        return v5 != 0;
    }
    v6 = sub_141947670(a1, a2);
    if ((uint32_t)v6 != -1) {
        sub_141947700(a1, (uint64_t)(uint32_t)v6 * 248 + a1->f0x58_64);
    }
    if (v3) {
        v7 = 0xffffffff;
    } else {
        v8 = (uint32_t)sub_141947670(a1, local_278);
        if (v8 == -1) {
            v7 = 0xffffffff;
        } else {
            sub_141947700(a1, (uint64_t)v8 * 248 + a1->f0x58_64);
            v7 = v8;
        }
    }
    sub_1419804f0(a1->f0xac_32, (uint32_t)v6, 1);
    sub_1419804f0(a1->f0xac_32, v7, 1);
    return v5 != 0;
}
