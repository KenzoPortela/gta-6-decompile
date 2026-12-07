#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145375520.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_145375520(struct s_145375520_0 *a1)
{
    void *v1, *v2, *v8, *v9, *v10, *v11, *v17, *v18, *v21;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v14, v15, v16;
    struct s_145375520_32 *v19;
    struct s_145375520_33 *v20;
    struct s_145375520_34 *v22;
    struct s_145375520_35 *v23;
    struct s_1409519a0_0 *v24;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)a1 + 3624;
    a1->f0x1c34_32 = 0;
    local_a8 = (uint64_t)v1;
    v2 = (void *)a1 + 3656;
    local_b0 = (uint64_t)v2;
    v3 = 0;
    v4 = 2088;
    v5 = 2104;
    v6 = 2120;
    v7 = 0;
    do {
        v8 = v1 + (v3 << 3);
        local_b8 = (uint64_t)v8;
        v9 = v2 + v3 * 48;
        v10 = v9 + 16;
        v11 = v9 + 32;
        local_70 = (uint64_t)v9;
        local_78 = (uint64_t)v10;
        local_80 = (uint64_t)v11;
        local_98 = v4;
        local_90 = v5;
        local_88 = v6;
        local_a0 = v7;
        v12 = v7;
        v13 = v4;
        v14 = v5;
        v15 = v6;
        v16 = 3;
        do {
            v17 = (void *)a1 + v12;
            v18 = v17 + 1896;
            v19 = (struct s_145375520_32 *)sub_144da31b0(v18);
            if (v19 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0) + v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v18), 1, 0x7585d45d);
            }
            v20 = (struct s_145375520_33 *)sub_144da31b0(v18);
            if (v20 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v18), 1, 0x7585d45d);
            }
            v21 = v17 + 3048;
            *(uint8_t *)(v17 + 1904) = 8;
            *(uint32_u *)(v17 + 1908) = 0xffffffff;
            sub_1453758b0((void *)a1 + v13, 0.001f, 1);
            sub_1453758b0((void *)a1 + v14, 0.0001f, 1);
            sub_1453758b0((void *)a1 + v15, 0.0001f, 1);
            v22 = (struct s_145375520_34 *)sub_144da31b0(v21);
            if (v22 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0) + v22->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v21), 1, 0x7585d45d);
            }
            v23 = (struct s_145375520_35 *)sub_144da31b0(v8);
            if (__builtin_expect(!!(v23 != NULL), 0)) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0) + v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v8), 1, 0x7585d45d);
            }
            sub_1453758b0(v9, 0.001f, 1);
            sub_1453758b0(v10, 0.0001f, 1);
            sub_1453758b0(v11, 0.0001f, 1);
            v12 = v12 + 16;
            v13 = v13 + 48;
            v15 = v15 + 48;
            v14 = v14 + 48;
            v16 = v16 - 1;
        } while (v16 != 0);
        v3 = v3 + 1;
        v4 = v4 + 144;
        v6 = v6 + 144;
        v5 = v5 + 144;
        v7 = v7 + 48;
    } while (v3 != 4);
    v24 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 7120);
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        sub_1409519a0(v24, 1, 0x7585d45d); return;
    }
    return;
}
