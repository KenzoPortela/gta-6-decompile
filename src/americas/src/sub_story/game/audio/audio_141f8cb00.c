#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void sub_141f8cb00(void)
{
    struct s_141f8cb00_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(ptr_u *)&g_14a923120;
    v2 = 0;
    do {
        v3 = sub_144e59e00(v1);
        if ((uint32_t)v3 <= 0xfffe) {
            *(uint16_u *)(g_14764e9b8 + (v2 << 1)) = v3;
            *(uint64_u *)(g_14764eb20 + (v2 << 3)) = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v3);
        }
        v2 = v2 + 1;
    } while (v2 != 180);
    v4 = sub_144e59e00(v1);
    if ((uint32_t)v4 <= 0xfffe) {
        *(uint16_u *)&g_14764f0c0 = v4;
        *(uint64_u *)&g_14764f0e0 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v4);
    }
    v5 = sub_144e59e00(v1);
    if ((uint32_t)v5 <= 0xfffe) {
        *(uint16_u *)&g_14764f0c2 = v5;
        *(uint64_u *)&g_14764f0e8 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v5);
    }
    v6 = sub_144e59e00(v1);
    if ((uint32_t)v6 <= 0xfffe) {
        *(uint16_u *)&g_14764f0c4 = v6;
        *(uint64_u *)&g_14764f0f0 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v6);
    }
    v7 = sub_144e59e00(v1);
    if ((uint32_t)v7 <= 0xfffe) {
        *(uint16_u *)&g_14764f0c6 = v7;
        *(uint64_u *)&g_14764f0f8 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v7);
    }
    v8 = sub_144e59e00(v1);
    if ((uint32_t)v8 <= 0xfffe) {
        *(uint16_u *)&g_14764f0c8 = v8;
        *(uint64_u *)&g_14764f100 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v8);
    }
    v9 = sub_144e59e00(v1);
    if ((uint32_t)v9 <= 0xfffe) {
        *(uint16_u *)&g_14764f0ca = v9;
        *(uint64_u *)&g_14764f108 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v9);
    }
    v10 = sub_144e59e00(v1);
    if ((uint32_t)v10 <= 0xfffe) {
        *(uint16_u *)&g_14764f0cc = v10;
        *(uint64_u *)&g_14764f110 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v10);
    }
    v11 = sub_144e59e00(v1);
    if ((uint32_t)v11 <= 0xfffe) {
        *(uint16_u *)&g_14764f0ce = v11;
        *(uint64_u *)&g_14764f118 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v11);
    }
    v12 = sub_144e59e00(v1);
    if ((uint32_t)v12 <= 0xfffe) {
        *(uint16_u *)&g_14764f0d0 = v12;
        *(uint64_u *)&g_14764f120 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v12);
    }
    v13 = sub_144e59e00(v1);
    if ((uint32_t)v13 <= 0xfffe) {
        *(uint16_u *)&g_14764f0d2 = v13;
        *(uint64_u *)&g_14764f128 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v13);
    }
    v14 = sub_144e59e00(v1);
    if ((uint32_t)v14 <= 0xfffe) {
        *(uint16_u *)&g_14764f0d4 = v14;
        *(uint64_u *)&g_14764f130 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v14);
    }
    v15 = sub_144e59e00(v1);
    if ((uint32_t)v15 <= 0xfffe) {
        *(uint16_u *)&g_14764f0d6 = v15;
        *(uint64_u *)&g_14764f138 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v15);
    }
    v16 = sub_144e59e00(v1);
    if ((uint32_t)v16 <= 0xfffe) {
        *(uint16_u *)&g_14764f0d8 = v16;
        *(uint64_u *)&g_14764f140 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v16);
    }
    v17 = sub_144e59e00(v1);
    if ((uint32_t)v17 <= 0xfffe) {
        *(uint16_u *)&g_14764f0da = v17;
        *(uint64_u *)&g_14764f148 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v17);
    }
    v18 = sub_144e59e00(v1);
    if ((uint32_t)v18 <= 0xfffe) {
        *(uint16_u *)&g_14764f0dc = v18;
        *(uint64_u *)&g_14764f150 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v18);
    }
    v19 = sub_144e59e00(v1);
    if ((uint32_t)v19 <= 0xfffe) {
        *(uint16_u *)&g_14764f0de = v19;
        *(uint64_u *)&g_14764f158 = sub_144d9f6a0(v1->f0x28_64, (uint32_t)v19);
    }
    return;
}
