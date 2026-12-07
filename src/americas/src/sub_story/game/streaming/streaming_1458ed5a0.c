#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140450a70.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_141b8b340.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed6d0.h"

void sub_1458ed5a0(struct class_1465bdcb0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    if (v1 != 1) {
        if (v1 == 0) {
            sub_1458ed610(a1); return;
        }
    } else {
        sub_1458ed610(a1);
        if ((uint8_t)sub_145014060(a1->f0x58_64 + 472, 0, (void *)a1 + 96) == 0) {
            a1->f0x30_32 = 2;
            sub_14073da00((void *)a1 + 192, 0); return;
        }
    }
    return;
}

void sub_1458ed610(struct class_1465bdcb0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_1458ed610_32 *v2;
    v256_t v3;
    uint8_t v5, v6, v7, v8, v9;

    v1 = sub_14520d610();
    v2 = (struct s_1458ed610_32 *)a1->f0xc8_64;
    if (((v1 == 0) | (v2 == NULL)) == 0) {
        if (v1 != sub_144eb3750(v2->f0x9c_32)) {
            a1->f0xb9_8 = 0;
            rbx = v1;
        } else {
            a1->f0xb9_8 = 1;
            v3 = *(v256_u *)((void *)v2 + 96);
            *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)v2 + 64);
            *(v256_u *)((void *)a1 + 144) = v3;
            rbx = v1;
        }
    } else {
        a1->f0xb9_8 = 0;
    }
    v4 = sub_1458ed6d0();
    v5 = *(uint8_t *)(v4 + 53);
    v6 = 1;
    if (*(int8_t *)(v4 + 52) >= 0 && (v5 & 1) == 0) {
        v6 = (v5 >> 6) & 1;
    }
    v7 = v5 >> 4;
    v8 = ((*(uint8_t *)(v4 + 54) & 2) >> 1) & v7;
    v9 = v8 | *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_140450a70)(v7)   + 189);
    a1->f0xba_8 = v6;
    a1->f0xbb_8 = v9;
    return;
}
