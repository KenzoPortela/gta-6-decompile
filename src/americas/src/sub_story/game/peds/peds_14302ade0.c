#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302ade0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14302ade0(void)
{
    struct s_14302ade0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14302ade0_33 *v5, *v11;
    void *v6;
    struct s_14302ade0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000cf;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 207) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_14302af00(v5);
        v8 = *(ptr_u *)&g_14abcd238;
        v10 = v5->f0x94_32 + 1;
        v9 = v8->f0x4_32;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14302ade0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = (void *)v8 + 96;
    }
    return;
}

void sub_14302af00(void *a1)
{
    uint16_t v1, v13, v17;
    void *v2, *v4, *v8, *v9, *v10, *v11, *v12, *v16;
    uint64_t v3, v5, v6, v7, v14, v15;

    v1 = *(uint16_u *)&g_147f035a8;
    v2 = *(ptr_u *)&g_147f035a0;
    if (v1 != *(uint16_u *)&g_147f035b0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, (v5 + 128) * 3);
        if (v1 != 0) {
            v6 = v5 + ((uint64_t)v1 << 4);
            v7 = 0;
            do {
                v8 = v4 + v7;
                if (v8 != NULL) {
                    v9 = v2 + v7;
                    *(uint8_t *)v8 = *(uint8_t *)v9;
                    v10 = v9 + 8;
                    *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                    v11 = v9 + 16;
                    *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                    *(uint64_u *)v10 = 0;
                    *(uint32_u *)v11 = 0;
                    *(uint8_t *)v9 = 1;
                }
                v7 = v7 + 24;
            } while (v6 != v7);
        }
        v12 = v4 + (uint64_t)v1 * 24;
        if (v4 != NULL) {
            *(uint64_u *)(v12 + 8) = 0;
            *(uint32_u *)(v12 + 16) = 0;
            *(uint8_t *)v12 = 1;
        }
        *(uint64_u *)(v12 + 32) = 0;
        *(uint32_u *)(v12 + 40) = 0;
        *(uint8_t *)(v12 + 24) = 1;
        *(uint64_u *)(v12 + 56) = 0;
        *(uint32_u *)(v12 + 64) = 0;
        *(uint8_t *)(v12 + 48) = 1;
        *(uint64_u *)(v12 + 80) = 0;
        *(uint32_u *)(v12 + 88) = 0;
        *(uint8_t *)(v12 + 72) = 1;
        *(uint64_u *)(v12 + 104) = 0;
        *(uint32_u *)(v12 + 112) = 0;
        *(uint8_t *)(v12 + 96) = 1;
        *(uint64_u *)(v12 + 128) = 0;
        *(uint32_u *)(v12 + 136) = 0;
        *(uint8_t *)(v12 + 120) = 1;
        *(uint64_u *)(v12 + 152) = 0;
        *(uint32_u *)(v12 + 160) = 0;
        *(uint8_t *)(v12 + 144) = 1;
        *(uint64_u *)(v12 + 176) = 0;
        *(uint32_u *)(v12 + 184) = 0;
        *(uint8_t *)(v12 + 168) = 1;
        *(uint64_u *)(v12 + 200) = 0;
        *(uint32_u *)(v12 + 208) = 0;
        *(uint8_t *)(v12 + 192) = 1;
        *(uint64_u *)(v12 + 224) = 0;
        *(uint32_u *)(v12 + 232) = 0;
        *(uint8_t *)(v12 + 216) = 1;
        *(uint64_u *)(v12 + 248) = 0;
        *(uint32_u *)(v12 + 256) = 0;
        *(uint8_t *)(v12 + 240) = 1;
        *(uint64_u *)(v12 + 272) = 0;
        *(uint32_u *)(v12 + 280) = 0;
        *(uint8_t *)(v12 + 264) = 1;
        *(uint64_u *)(v12 + 296) = 0;
        *(uint32_u *)(v12 + 304) = 0;
        *(uint8_t *)(v12 + 288) = 1;
        *(uint64_u *)(v12 + 320) = 0;
        *(uint32_u *)(v12 + 328) = 0;
        *(uint8_t *)(v12 + 312) = 1;
        *(uint64_u *)(v12 + 344) = 0;
        *(uint32_u *)(v12 + 352) = 0;
        *(uint8_t *)(v12 + 336) = 1;
        *(uint64_u *)(v12 + 368) = 0;
        *(uint32_u *)(v12 + 376) = 0;
        *(uint8_t *)(v12 + 360) = 1;
        v13 = *(uint16_u *)&g_147f035b0;
        if (v13 != 0) {
            v14 = (uint64_t)((uint32_t)v13 << 3) * 3;
            v15 = 0;
            do {
                v16 = v2 + v15;
                v17 = *(uint16_u *)(v16 + 18);
                if (v17 != 0) {
                    sub_14300e0e0(*(uint64_u *)(v16 + 8), v17);
                }
                v15 = v15 + 24;
            } while (v14 != v15);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_147f035b0 = v1 + 16;
        v3 = *(uint16_u *)&g_147f035a8;
        *(ptr_u *)&g_147f035a0 = v4;
    }
    *(uint16_u *)&g_147f035a8 = v3 + 1;
    sub_14302b150(a1, v4 + (uint64_t)(uint16_t)v3 * 24); return;
}

void sub_14302b150(void *a1, void *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_14302b1b0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_14302b1b0(struct s_14302b1b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146a9c550;
    return;
}

int32_t sub_14302b1d0(void)
{
    uint64_t v1, v2, v3, v7, v8;
    void *v4, *v6, *v9;
    uint16_t v5, v10;

    if (*(uint16_u *)&g_147f035a8 != 0) {
        v1 = 18;
        v2 = 0;
        do {
            v3 = *(uint64_u *)&g_147f035a0 + v1;
            v4 = (void *)(v3 - 10);
            sub_14300e0e0(*(uint64_u *)v4, *(uint16_u *)v3);
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(v3 - 2) = 0;
            *(uint8_t *)(v3 - 18) = 1;
            v2 = v2 + 1;
            v1 = v1 + 24;
        } while (v2 < *(uint16_u *)&g_147f035a8);
    }
    v5 = *(uint16_u *)&g_147f035b0;
    v6 = *(ptr_u *)&g_147f035a0;
    if (v5 != 0) {
        v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
        v8 = 0;
        do {
            v9 = v6 + v8;
            v10 = *(uint16_u *)(v9 + 18);
            if (v10 != 0) {
                sub_14300e0e0(*(uint64_u *)(v9 + 8), v10);
            }
            v8 = v8 + 24;
        } while (v7 != v8);
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147f035a0 = 0;
    *(uint16_u *)&g_147f035a8 = 0;
    *(uint16_u *)&g_147f035b0 = 0;
    return 0;
}

int8_t sub_14302b290(void)
{
    sub_14302ade0();
    return 1;
}
