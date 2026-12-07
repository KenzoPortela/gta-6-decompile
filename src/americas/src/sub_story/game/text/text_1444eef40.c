#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444eef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_1444eef40(struct s_1444eef40_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_1444eef40_32 *v3;
    struct s_1444eef40_33 *v4;
    struct s_1444eef40_34 *v5;
    uint32_t v6;
    struct s_1444eef40_35 *v7;
    void *v8;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444eef40_32 *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1444eef40_33 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
        return;
    }
    v5 = (struct s_1444eef40_34 *)v4->f0x898_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x9c_32;
    if (sub_144eb3750(v6) == (uint64_t)v3) {
        v7 = (struct s_1444eef40_35 *)sub_144fe39f0(v6);
        if (v7 != NULL) {
            v8 = (void *)sub_1451a56d0(v7->f0x78_64);
            if (v8 != NULL) {
                sub_1453e5ef0(v8, a2); return;
            }
        }
    }
    return;
}
