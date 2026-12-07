#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_144aae990(struct s_144aae990_0 *a1, struct s_1410ff7b0_0 *a2)
{
    struct s_144aae990_32 *v1;
    struct s_144aae990_33 *v2;
    struct s_144aae990_34 *v3;
    struct s_141614b50_1 *v4;
    uint8_t v5;
    uint8_t local_20[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144aae990_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_1450e1440(local_20, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_20);
    }
    if (*(uint64_u *)local_20 == 0 || *(uint64_u *)&local_20[8] == 0) {
        return 0;
    }
    v2 = (struct s_144aae990_33 *)v1->f0x10_64;
    v3 = (struct s_144aae990_34 *)sub_140c59a70(v2->f0x60_32, v2->f0x68_64, local_20);
    if (v3 != NULL) {
        v4 = (struct s_141614b50_1 *)v3->f0x78_64;
        if (v4 == NULL) {
            v5 = __clobbered_rcx;
        } else {
            v3 = (struct s_144aae990_34 *)sub_141614b50((void *)v1 + 400, v4, local_20, 0);
            v5 = (uint8_t)(uint64_t)v3;
        }
        return (v4 != NULL) & v5;
    }
    return 0;
}
