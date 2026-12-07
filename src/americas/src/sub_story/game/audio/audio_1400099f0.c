#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400099f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007270.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/system/system_144e34020.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

int32_t sub_1400099f0(struct s_1400099f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9, v12, v15;
    void *v2, *v6, *v7, *v10, *v11, *v13, *v17;
    struct s_1400099f0_32 *v4;
    struct s_1400099f0_33 *v14;
    uint64_t v16;

    v1 = a1->f0x1b1a0_32;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffed880);
    if (v1 == 0) {
        v3 = 1;
        v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
        *(uint64_u *)v4 = 1;
    } else {
        v4 = (void *)a1 + 160 + ((uint64_t)v1 << 4) - 16;
        if (*(uint32_u *)v4 != 1) {
            v5 = v1 + 1;
            if (v5 < 257) {
                v3 = v5;
            } else {
                sub_144e34020(a1);
                v6 = (void *)a1 - 1512;
                if ((*(uint32_u *)*(uint64_u *)v6 & 0xc000000) != 0) {
                    v3 = 1;
                } else if ((uint8_t)sub_144e88f60(v2) != 0) {
                    v7 = *(ptr_u *)v6;
                    while ((*(uint32_u *)v7 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v7, 0, 1);
                    }
                    sub_140056cb0(v2, __noarg, __noarg);
                    v3 = 1;
                } else {
                    v3 = 1;
                }
            }
            v4 = (void *)a1 + 160 + ((uint64_t)v3 << 4) - 16;
            *(uint64_u *)v4 = 1;
        } else {
            v3 = v1;
        }
    }
    v8 = a1->f0x1b1a8_32 + 1;
    if (v8 < 1025) {
        v9 = v8;
    } else {
        sub_144e34020(a1);
        v10 = (void *)a1 - 1512;
        if ((*(uint32_u *)*(uint64_u *)v10 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v11 = *(ptr_u *)v10;
                while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v11, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        a1->f0xa0_64 = 1;
        v4 = (void *)a1 + 160;
        v9 = 1;
        v3 = 1;
    }
    v12 = v4->f0x4_32;
    v13 = (void *)a1 + ((uint64_t)v9 << 6);
    v4->f0x4_32 = v12 + 1;
    if (v12 == 0) {
        v4->f0x8_64 = (uint64_t)v13 + 4448;
    }
    v14 = *(ptr_u *)a2;
    v15 = v14->f0x8_32;
    v16 = (uint64_t)v15 << 2;
    *(uint32_u *)(v13 + 4448) = *(uint32_u *)(v14->f0x0_64 + v16);
    *(uint32_u *)(v13 + 4452) = *(uint32_u *)(v14->f0x10_64 + v16);
    *(uint32_u *)(v13 + 4456) = *(uint32_u *)(v14->f0x18_64 + v16);
    *(uint32_u *)(v13 + 4460) = *(uint32_u *)(v14->f0x20_64 + v16);
    *(uint32_u *)(v13 + 4464) = *(uint32_u *)(v14->f0x28_64 + v16);
    *(uint32_u *)(v13 + 4468) = *(uint32_u *)(v14->f0x30_64 + v16);
    *(uint64_u *)(v13 + 4472) = *(uint64_u *)(v14->f0x38_64 + 32);
    *(uint32_u *)(v13 + 4480) = (uint32_t)v14->f0x40_16 & 0xf;
    *(uint32_u *)(v13 + 4484) = (uint32_t)v14->f0x42_16 & 0xf;
    *(uint32_u *)(v13 + 4488) = (uint32_t)v14->f0x40_16 >> 5;
    *(uint32_u *)(v13 + 4492) = (uint32_t)v14->f0x42_16 >> 5;
    *(uint32_u *)(v13 + 4496) = v15;
    *(uint32_u *)(v13 + 4500) = (uint32_t)(v14->f0x48_32 < v14->f0x4c_32) + 1;
    *(uint32_u *)(v13 + 4504) = v14->f0x50_32;
    a1->f0x1b1a8_32 = v9;
    a1->f0x1b1a0_32 = v3;
    v17 = (void *)((uint64_t)a1 + 0xfffffffffffed8a4);
    *(uint8_t *)v17 = *(uint8_t *)v17 | 2;
    return v3;
}
