#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14210dcd0(struct class_146663950 *a1)
{
    struct s_14210dcd0_32 *v1;
    struct s_14210dcd0_33 *v2;
    struct s_14210dcd0_34 *v3;
    uint32_t v4, v7;
    uint64_t v5, v8, v9;
    int32_t v6;
    uint8_t v10;

    v1 = (struct s_14210dcd0_32 *)a1->f0x10_64;
    v2 = (struct s_14210dcd0_33 *)sub_1411d14d0(a1->f0x140_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14210dcd0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = VCALL(v2, 144)(v2, 1);
        v6 = a1->f0x1c4_32;
        v7 = v3->f0x5f0_32;
        if (v7 == -1) {
            v8 = v7;
            v9 = 0;
        } else {
            v9 = sub_140803cf0(v2, v7, 48);
            v8 = __clobbered_rdx;
        }
        v10 = v2->f0xfa_8;
        v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((((uint8_t)v5 ^ 1) | (((v10 != 1) & ((uint8_t)(((v8 & 0xffffffffffffff00) | v10) - 7) < 254)) | (v6 < 0)) | (uint8_t)v9) ^ 1);
    }
    return v4;
}
