#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143793800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

int32_t class_14650d5d0__vf5(uint64_t a1, struct s_143793800_1 *a2)
{
    uint64_t rsi;
    struct s_143793800_32 *v1;
    struct s_143793800_33 *v2;
    uint32_t v3, v5;
    struct s_143793800_34 *v4;
    struct s_143793800_35 *v6;
    struct s_143793800_36 *v7;

    v1 = (struct s_143793800_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (struct s_143793800_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_143793800_34 *)v2->f0x898_64;
    if (((v4 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return v3;
    }
    v5 = v4->f0x9c_32;
    if (sub_144eb3750(v5) != (uint64_t)v1) {
        return v3;
    }
    v6 = (struct s_143793800_35 *)sub_144fe39f0(v5);
    if (v6 != NULL) {
        v7 = (struct s_143793800_36 *)sub_1451a56d0(v6->f0x78_64);
        if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 507) {
            v3 = (uint8_t)(((v7->f0x268_8 & 4) == 0) + 1);
        }
    }
    return v3;
}
