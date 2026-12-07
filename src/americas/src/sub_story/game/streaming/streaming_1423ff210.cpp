#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423ff210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/audio/audio_1425abc60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

int32_t class_1461d7530::vf1(void *a2)
{
    uint64_t rax;
    uint64_t v1, v4, v6, v7, v9, v11, v14;
    uint32_t v2, v10, v15, v16;
    struct s_1423ff210_32 *v3, *v5;
    int32_t v8;
    struct s_1423ff210_34 *v12, *v13;
    uint8_t local_f8[24];
    uint8_t local_d8[128];

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_145ca9740(a2, local_d8, 128);
    v1 = sub_144fc21d0(local_d8, 0);
    sub_1402a4f40(1);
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
                *(uint128_t *)local_f8 = *(uint128_u *)v5;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), ((void *)(v5->f0x0_64)), v5->f0x8_16);
            }
            v7 = v5->f0x10_64;
            *(uint64_u *)&local_f8[16] = v7;
            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            if ((uint32_t)v1 == (uint32_t)v7) break;
            v5 = ((struct s_1423ff210_32 *)(((char *)((void *)v5)) + 24));
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = this->f0x14_32;
    }
    if ((uint64_t)v5 != (uint64_t)v3 + v4 * 24) {
        v8 = ((int64_t)((uint64_t)v5 - (uint64_t)v3) >> 3) * -6148914691236517205;
        if (v8 >= 0) {
            sub_1425abc60(((struct s_141208150_0 *)(this->f0x8_64)), local_d8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
            v9 = this->f0x8_64 + 204;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                *(uint32_u *)v9 = v10 - 1;
            }
            v11 = this->f0x14_32;
            v12 = (struct s_1423ff210_34 *)(uint64_t)((uint32_t)v8 & 0x7fffffff);
            v13 = ((struct s_140008d40_0 *)(((char *)((void *)v3)) + (uint64_t)v12 * 24));
            if ((uint64_t)v13 + 24 != (uint64_t)v3 + v11 * 24) {
                v14 = (v11 << 3) + (v11 << 4) - (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4)) - 24;
                do {
                    v12 = ((struct s_140008d40_0 *)(((char *)((void *)v13)) + 24));
                    sub_1403c9020(v13);
                    *(uint128_u *)v13 = *(uint128_u *)v12;
                    *(uint128_u *)v12 = 0;
                    v13->f0x10_64 = v13->f0x28_64;
                    v13 = v12;
                    v14 = v14 - 24;
                } while (v14 != 0);
                v11 = this->f0x14_32;
            }
            v15 = (uint32_t)v11 - 1;
            this->f0x14_32 = v15;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + (uint64_t)v15 * 24)));
            v16 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            sub_1402a4f40(0);
            return v16;
        }
    }
    v16 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this, local_d8, a2);
    sub_1402a4f40(0);
    return v16;
}
