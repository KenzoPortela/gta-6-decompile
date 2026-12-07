#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14210be20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/scene/scene_140529610.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/script/script_14196e450.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14210be20(struct class_1466652d0 *a1)
{
    struct s_140217870_0 *v1;
    struct s_14210be20_32 *v2;
    struct s_14210be20_33 *v3;
    uint32_t v4;

    v1 = (struct s_140217870_0 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14210be20_32 *)a1->f0x10_64;
    v3 = (struct s_14210be20_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v4 = v3->f0x5f4_32;
    }
    if ((uint8_t)sub_14092e5d0(v1, v4) == 0) {
        v4 = a1->f0x310_32;
    }
    if ((uint8_t)sub_14092e5d0(v1, v4) == 0) {
        return 0;
    }
    if ((a1->f0x1bb_8 & 1) == 0) {
        if ((uint8_t)sub_14196e450(v1, a1->f0x31c_32) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140803cf0(v1, v4, 49) != 0 || (a1->f0x1c9_8 & 1) != 0) {
        return sub_143841470(v2, v1, v4, 0xffffffff);
    }
    return 0;
}
