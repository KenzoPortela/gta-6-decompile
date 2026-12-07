#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443241d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void sub_1443241d0(uint64_t a1, struct s_1443241d0_1 *a2)
{
    void *v1;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        do {
            sub_144324210(*(uint64_u *)v1);
            v1 = v1 + 8;
        } while ((uint64_t)v1 != ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_144324210(struct s_144324210_0 *a1)
{
    struct s_144324210_33 *v1;
    struct s_144324210_32 *v2;
    uint128_t v3, v14;
    struct s_144324210_34 *v4;
    uint32_t v5, v13;
    void *v6;
    uint64_t v7, v8;
    struct s_144324210_35 *v9;
    struct s_144324210_36 *v10;
    uint8_t v11, v15;
    bool v12;

    v1 = (struct s_144324210_33 *)sub_14523f890(a1->f0x10_64);
    v2 = (struct s_144324210_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        sub_14025cea0(v1->f0x50_64, 0x2a8693a1, a1->f0x30_8 & 1);
        v3 = *(uint32_u *)&g_149aa291c;
        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
    }
    v4 = (struct s_144324210_34 *)v2->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v6 + v8);
            if (v9 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x9515e90a)   == 0) goto continue_b6;
            v10 = (struct s_144324210_36 *)v9->f0x30_64;
            v11 = a1->f0x30_8;
            v12 = v10 == NULL;
            if (((v12 | v11) & 1) == 0) {
                v13 = (v10->f0x2c_32 >> 10) & 1;
                sub_14025cea0(v1->f0x50_64, 0x2a8693a1, (uint8_t)v13);
                v3 = *(uint32_u *)&g_149aa291c;
                if (v13 == 0) {
                    v14 = v10->f0x70_32;
                    if (!(as_f32((uint32_t)v14) >= 0.0f)) {
                        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                    }
                    v3 = v14;
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                }
            } else {
                v15 = v11 & 1;
                sub_14025cea0(v1->f0x50_64, 0x2a8693a1, v15);
                v3 = *(uint32_u *)&g_149aa291c;
                if (v12) {
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                }
                if (v15 == 0) {
                    v14 = v10->f0x70_32;
                    if (!(as_f32((uint32_t)v14) >= 0.0f)) {
                        sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                    }
                    v3 = v14;
                    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
                }
            }
            v14 = v10->f0x6c_32;
            if (!(as_f32((uint32_t)v14) >= 0.0f)) {
                sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
            }
            v3 = v14;
            sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
        continue_b6:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b7:
        v4 = (struct s_144324210_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    sub_14025cea0(v1->f0x50_64, 0x2a8693a1, a1->f0x30_8 & 1);
    v3 = *(uint32_u *)&g_149aa291c;
    sub_14042fa70(v1->f0x50_64, 0xb212181b, v3); return;
}
