#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d940.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/network/network_14255a390.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

int32_t class_1464ead50__vf50(uint64_t a1, void *a2)
{
    struct s_14369d020_32 *v1;
    struct s_14369d020_33 *v2;
    void *v3;
    struct s_14369d020_35 *v4;
    struct s_14369d020_36 *v5;
    uint8_t local_30[8];

    v1 = *(ptr_u *)a2;
    sub_1407bf010(local_30, v1->f0x20_64, v1->f0x9c_32, 0);
    v2 = (struct s_14369d020_33 *)sub_1452f7180(*(uint32_u *)&local_30[4]);
    if (((v2 == NULL) | ((uint8_t)sub_140b7d940(local_30) ^ 1)) != 0) {
        return 71;
    }
    if ((*(uint8_t *)(v2->f0x10_64 + 865) & 0x10) == 0) {
        return 1;
    }
    v3 = (void *)sub_144f3a1d0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 1;
    }
    v4 = (struct s_14369d020_35 *)sub_144f3a100(v3, 0, 0);
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_14369d020_36 *)v4->f0x28_64;
    if (v5 != NULL && v5->f0x4_32 == 1) {
        if ((uint8_t)sub_1450aae20(v4->f0xc4_32) != 0) {
            return 318;
        }
    }
    if ((uint8_t)sub_14255a390(v1) != 0) {
        if ((uint8_t)sub_1411bc410(v1->f0x9c_32) == 0) {
            return 318;
        }
    }
    return 1;
}
