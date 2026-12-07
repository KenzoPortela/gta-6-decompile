#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422d3f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

int8_t sub_1422d3f00(struct s_1422d3f00_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v9;
    struct s_1422d3f00_33 *v2;
    struct s_1422d3f00_32 *v3;
    uint32_t v5;
    int64_t v6;
    void *v7, *v8;
    uint64_t local_68;
    uint64_t local_60;

    if (a1->f0x20_32 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(uint64_u *)(a1->f0x8_64 + 144);
    v2 = (struct s_1422d3f00_33 *)sub_14042d640(v1);
    v3 = (struct s_1422d3f00_32 *)a1->f0x8_64;
    if ((int32_t)v3->f0x10_32 < 1) {
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_14a9b3f50;
        v6 = 0;
        for (;;) {
            v7 = (void *)v3 + (v6 << 2);
            v8 = v7 + 2;
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_60, *(uint16_u *)v7, *(uint8_t *)v8);
            v9 = sub_1452d2920(sub_14501bc50(local_60), 0, 0.5f, v5);
            if ((uint8_t)v9 != 0) break;
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_68, *(uint16_u *)v7, *(uint8_t *)v8);
            v4 = sub_1452d2920(sub_14501bc50(local_68), 0, -0.5f, v5);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v6 = v6 + 1;
            if (v6 >= (int32_t)v3->f0x10_32) {
                return v4;
            }
        }
        v4 = (v9 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
