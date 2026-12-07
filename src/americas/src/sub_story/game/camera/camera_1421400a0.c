#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421400a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int8_t sub_1421400a0(void *a1, struct s_1421400a0_1 *a2)
{
    struct s_1421400a0_32 *v1;
    struct s_1421400a0_33 *v2;
    struct s_144e25a70_0 *v3;
    struct s_1421400a0_34 *v4;
    void *v5;
    uint64_t v6, v7, v8;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_1421400a0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_1421400a0_33 *)v1->f0x898_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144e25a70_0 *)sub_144e258f0(v2);
    if (v3 == a1) {
        return 0;
    }
    v4 = (struct s_1421400a0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_144db62a0(v4->f0x8_64);
    if (v3 != NULL && v5 != NULL) {
        v6 = sub_1450e1d70(v4, a2);
        v7 = sub_140970550(v5, (uint32_t)v6);
        v8 = sub_144e25a70(v3, (uint32_t)v7);
        if (v8 == (uint64_t)a1) {
            return 1;
        }
    }
    return 0;
}
