#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a14fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/scene/scene_140bbff60.h"
#include "americas/src/sub_story/game/network/network_141dffd00.h"

void sub_144a14fb0(struct s_144a14fb0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v20, v27, v29;
    struct s_144a14fb0_32 *v2;
    uint64_t v3, v7, v14, v17, v18, v21, v22, v24, v25, v26;
    void *v13, *v15;
    int32_t v16, v23;
    struct s_144a14fb0_33 *v19;
    struct s_144a14fb0_34 *v28;
    uint8_t local_278[48];
    uint64_t local_248;
    uint8_t local_240[16];
    uint8_t local_230[16];
    uint8_t local_220[16];
    uint8_t local_210[16];
    uint8_t local_200[16];
    uint8_t local_1f0[16];
    uint8_t local_1e0[16];
    uint8_t local_1d0[16];
    uint8_t local_1c0[16];
    uint8_t local_1b0[16];
    uint8_t local_1a0[16];
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[16];
    uint8_t local_160[16];
    uint8_t local_150[6];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[6];

    v1 = a1->f0x260_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 612);
        if (v4 != 0x1ffff) {
            v5 = v4 & 0x1ffff;
            v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v4 ^ v6) > 0x1ffff) {
                v7 = 0;
            } else {
                v8 = v2->f0x30_32;
                if ((v6 & v8) != v8) {
                    v7 = 0;
                } else {
                    v7 = v5 * v2->f0x8_32 + v2->f0x0_64;
                }
            }
        } else {
            v7 = 0;
        }
        if (v7 == (uint64_t)a2) {
            return;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    if ((a1->f0x250_8 & 2) == 0) {
        return;
    }
    v9 = *(uint32_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 2) + 612);
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = v9 & 0x1ffff;
    v11 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v9 ^ v11) > 0x1ffff) {
        return;
    }
    v12 = v2->f0x30_32;
    if ((v11 & v12) != v12) {
        return;
    }
    v13 = (void *)v2->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v10 * v2->f0x8_32;
    local_148 = 0;
    v15 = v13 + v14;
    sub_140bbff60(local_140);
    *(uint16_u *)&local_140[4] = 255;
    *(uint8_t *)&local_140[1] = 1;
    *(uint64_u *)&local_140[8] = 0;
    sub_140bbff60(local_130);
    *(uint16_u *)&local_130[4] = 255;
    *(uint8_t *)&local_130[1] = 1;
    *(uint64_u *)&local_130[8] = 0;
    sub_140bbff60(local_120);
    *(uint16_u *)&local_120[4] = 255;
    *(uint8_t *)&local_120[1] = 1;
    *(uint64_u *)&local_120[8] = 0;
    sub_140bbff60(local_110);
    *(uint16_u *)&local_110[4] = 255;
    *(uint8_t *)&local_110[1] = 1;
    *(uint64_u *)&local_110[8] = 0;
    sub_140bbff60(local_100);
    *(uint16_u *)&local_100[4] = 255;
    *(uint8_t *)&local_100[1] = 1;
    *(uint64_u *)&local_100[8] = 0;
    sub_140bbff60(local_f0);
    *(uint16_u *)&local_f0[4] = 255;
    *(uint8_t *)&local_f0[1] = 1;
    *(uint64_u *)&local_f0[8] = 0;
    sub_140bbff60(local_e0);
    *(uint16_u *)&local_e0[4] = 255;
    *(uint8_t *)&local_e0[1] = 1;
    *(uint64_u *)&local_e0[8] = 0;
    sub_140bbff60(local_d0);
    *(uint16_u *)&local_d0[4] = 255;
    *(uint8_t *)&local_d0[1] = 1;
    *(uint64_u *)&local_d0[8] = 0;
    sub_140bbff60(local_c0);
    *(uint16_u *)&local_c0[4] = 255;
    *(uint8_t *)&local_c0[1] = 1;
    *(uint64_u *)&local_c0[8] = 0;
    sub_140bbff60(local_b0);
    *(uint16_u *)&local_b0[4] = 255;
    *(uint8_t *)&local_b0[1] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    sub_140bbff60(local_a0);
    *(uint16_u *)&local_a0[4] = 255;
    *(uint8_t *)&local_a0[1] = 1;
    *(uint64_u *)&local_a0[8] = 0;
    sub_140bbff60(local_90);
    *(uint16_u *)&local_90[4] = 255;
    *(uint8_t *)&local_90[1] = 1;
    *(uint64_u *)&local_90[8] = 0;
    sub_140bbff60(local_80);
    *(uint16_u *)&local_80[4] = 255;
    *(uint8_t *)&local_80[1] = 1;
    *(uint64_u *)&local_80[8] = 0;
    sub_140bbff60(local_70);
    *(uint16_u *)&local_70[4] = 255;
    *(uint8_t *)&local_70[1] = 1;
    *(uint64_u *)&local_70[8] = 0;
    sub_140bbff60(local_60);
    *(uint16_u *)&local_60[4] = 255;
    *(uint8_t *)&local_60[1] = 1;
    *(uint64_u *)&local_60[8] = 0;
    sub_140bbff60(local_50);
    *(uint16_u *)&local_50[4] = 255;
    *(uint8_t *)&local_50[1] = 1;
    v16 = (uint32_t)sub_141dffd00(v15, &local_148, 16, 7, 0xffffffff);
    if (v16 < 1) {
        return;
    }
    v17 = (uint64_t)(uint32_t)v16 << 4;
    v18 = 0;
    do {
        if (*(uint64_u *)(local_278 + v18 + 304) == (uint64_t)a2) {
            v19 = *(ptr_u *)&g_14ab7f648;
            v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            a1->f0x258_32 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            return;
        }
        v18 = v18 + 16;
    } while (v17 != v18);
    v21 = 0;
    do {
        local_248 = 0;
        sub_140bbff60(local_240);
        *(uint16_u *)&local_240[4] = 255;
        *(uint8_t *)&local_240[1] = 1;
        *(uint64_u *)&local_240[8] = 0;
        sub_140bbff60(local_230);
        *(uint16_u *)&local_230[4] = 255;
        *(uint8_t *)&local_230[1] = 1;
        *(uint64_u *)&local_230[8] = 0;
        sub_140bbff60(local_220);
        *(uint16_u *)&local_220[4] = 255;
        *(uint8_t *)&local_220[1] = 1;
        *(uint64_u *)&local_220[8] = 0;
        sub_140bbff60(local_210);
        *(uint16_u *)&local_210[4] = 255;
        *(uint8_t *)&local_210[1] = 1;
        *(uint64_u *)&local_210[8] = 0;
        sub_140bbff60(local_200);
        *(uint16_u *)&local_200[4] = 255;
        *(uint8_t *)&local_200[1] = 1;
        *(uint64_u *)&local_200[8] = 0;
        sub_140bbff60(local_1f0);
        *(uint16_u *)&local_1f0[4] = 255;
        *(uint8_t *)&local_1f0[1] = 1;
        *(uint64_u *)&local_1f0[8] = 0;
        sub_140bbff60(local_1e0);
        *(uint16_u *)&local_1e0[4] = 255;
        *(uint8_t *)&local_1e0[1] = 1;
        *(uint64_u *)&local_1e0[8] = 0;
        sub_140bbff60(local_1d0);
        *(uint16_u *)&local_1d0[4] = 255;
        *(uint8_t *)&local_1d0[1] = 1;
        *(uint64_u *)&local_1d0[8] = 0;
        sub_140bbff60(local_1c0);
        *(uint16_u *)&local_1c0[4] = 255;
        *(uint8_t *)&local_1c0[1] = 1;
        *(uint64_u *)&local_1c0[8] = 0;
        sub_140bbff60(local_1b0);
        *(uint16_u *)&local_1b0[4] = 255;
        *(uint8_t *)&local_1b0[1] = 1;
        *(uint64_u *)&local_1b0[8] = 0;
        sub_140bbff60(local_1a0);
        *(uint16_u *)&local_1a0[4] = 255;
        *(uint8_t *)&local_1a0[1] = 1;
        *(uint64_u *)&local_1a0[8] = 0;
        sub_140bbff60(local_190);
        *(uint16_u *)&local_190[4] = 255;
        *(uint8_t *)&local_190[1] = 1;
        *(uint64_u *)&local_190[8] = 0;
        sub_140bbff60(local_180);
        *(uint16_u *)&local_180[4] = 255;
        *(uint8_t *)&local_180[1] = 1;
        *(uint64_u *)&local_180[8] = 0;
        sub_140bbff60(local_170);
        *(uint16_u *)&local_170[4] = 255;
        *(uint8_t *)&local_170[1] = 1;
        *(uint64_u *)&local_170[8] = 0;
        sub_140bbff60(local_160);
        *(uint16_u *)&local_160[4] = 255;
        *(uint8_t *)&local_160[1] = 1;
        *(uint64_u *)&local_160[8] = 0;
        sub_140bbff60(local_150);
        *(uint16_u *)&local_150[4] = 255;
        *(uint8_t *)&local_150[1] = 1;
        v22 = (uint64_t)local_278 + (v21 << 4) + 304;
        v23 = (uint32_t)sub_141dffd00(*(uint64_u *)v22, &local_248, 16, 7, 0xffffffff);
        if (v23 < 1) goto continue_b24;
        v24 = (uint64_t)(uint32_t)v23 << 4;
        v25 = 0;
        do {
            if (*(uint64_u *)(local_278 + v25 + 48) != (uint64_t)a2) goto continue_144a1553f;
            v26 = *(uint64_u *)v22;
            if (v26 == 0) {
                v27 = 0x1ffff;
            } else {
                v28 = *(ptr_u *)&g_14ab7f648;
                v29 = (uint32_t)((v26 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                v27 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            }
            a1->f0x258_32 = v27;
            return;
        continue_144a1553f:
            v25 = v25 + 16;
        } while (v24 != v25);
    continue_b24:
        v21 = v21 + 1;
    } while (v21 != (uint32_t)v16);
    return;
}
