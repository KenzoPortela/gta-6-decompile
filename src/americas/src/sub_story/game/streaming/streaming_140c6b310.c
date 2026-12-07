#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_143194680.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void *sub_140c6b310(struct s_140c6b310_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_140c6b310_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_140c6b310_32 *)local_10;
        }
    }
    v5 = sub_140c6b3a0(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

float sub_140c6b3a0(uint32_t a1)
{
    struct s_140c6b3a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_140c6b3a0_33 *v5;
    struct s_140c6b3a0_34 *v6;
    float v7, v8;
    struct s_140c6b3a0_35 *v9;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    v5 = (struct s_140c6b3a0_33 *)sub_1450572a0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
                    if (v5 != NULL) {
                        v6 = (struct s_140c6b3a0_34 *)v5->f0xf0_64;
                        if ((v5->f0x10_8 & 8) != 0) {
                            v7 = v6->f0x74_f32;
                            v8 = f32_fma(v6->f0x70_f32 - v7, v5->f0x78_f32, v7);
                        } else {
                            v8 = as_f32(v6->f0x34_32);
                        }
                        return v8 * 9.549296f;
                    }
                }
            }
        }
    }
    v9 = (struct s_140c6b3a0_35 *)sub_143194850(a1);
    if (v9 == NULL) {
        return 0.0f;
    }
    return as_f32(v9->f0x2c_32);
}
