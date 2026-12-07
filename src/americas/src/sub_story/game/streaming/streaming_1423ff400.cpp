#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff400.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff210.h"
#include "americas/src/sub_story/game/audio/audio_1425abc60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void class_1461d7530::vf2(void *a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v4;
    struct s_1423ff400_32 *v3, *v5;
    void *v8;
    struct s_1423ff400_33 *v9;
    uint8_t local_88[24];
    uint8_t local_68[40];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    sub_145ca9740(a2, local_68, 32);
    v1 = sub_144fc21d0(local_68, 0);
    v2 = this->f0x14_32;
    v3 = ((struct s_1423ff210_32 *)(((char *)((void *)this)) + 24));
    if (v2 == 0) {
        v4 = 0;
        v5 = v3;
    } else {
        v5 = v3;
        v6 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            if ((int8_t)v5->f0xf_8 < 0) {
                *(uint128_t *)local_88 = *(uint128_u *)v5;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), ((void *)(v5->f0x0_64)), v5->f0x8_16);
            }
            v7 = v5->f0x10_64;
            *(uint64_u *)&local_88[16] = v7;
            sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
            if ((uint32_t)v1 == (uint32_t)v7) break;
            v5 = ((struct s_1423ff210_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = this->f0x14_32;
    }
    v8 = ((char *)((void *)v3)) + (uint64_t)v4 * 24;
    if (v5 != v8) {
        if ((int32_t)((uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 3) * 0xaaaaaaab) > -1) {
            return;
        }
    }
    this->f0x14_32 = v4 + 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(v8)), 0, 0);
    sub_14079e350(((struct s_140008d40_0 *)(v8)), local_68);
    *(uint32_u *)(((char *)(v8)) + 16) = v1;
    *(uint32_u *)(((char *)(v8)) + 20) = 1;
    v9 = (struct s_1423ff400_33 *)this->f0x8_64;
    v9->f0xcc_32 = v9->f0xcc_32 + 1;
    sub_1425abc60(((struct s_141208150_0 *)(v9)), local_68, 0, 1);
    return;
}
