#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2ddc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1be0.h"

void sub_141d2ddc0(struct s_141d2ddc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3, *v6, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v4, v5, v7, v8;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145ad1be0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)a2 * 1920 + (uint64_t)v3;
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = v3 + (uint64_t)v2 * 1920;
    do {
        if (v6 == NULL) goto continue_b26;
        v7 = 320;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint64_u *)v5;
            if (v8 == 0) {
                v9 = v6 + v7;
                *(v256_u *)(v9 - 288) = v256(0, 0, 0, 0);
                *(v256_u *)(v9 - 320) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v5;
            }
            if (v8 == 0) {
                v10 = v6 + v7;
                *(v256_u *)(v10 - 224) = v256(0, 0, 0, 0);
                *(v256_u *)(v10 - 256) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v5;
            }
            if (v8 == 0) {
                v11 = v6 + v7;
                *(v256_u *)(v11 - 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 - 192) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v5;
            }
            if (v8 == 0) {
                v12 = v6 + v7;
                *(v256_u *)(v12 - 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v12 - 128) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v5;
            }
            if (v8 == 0) {
                v13 = v6 + v7;
                *(v256_u *)(v13 - 32) = v256(0, 0, 0, 0);
                *(v256_u *)(v13 - 64) = v256(0, 0, 0, 0);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint64_u *)v5;
            }
            if (v8 == 0) {
                v14 = v6 + v7;
                *(v256_u *)(v14 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v14 = v256(0, 0, 0, 0);
            }
            v7 = v7 + 384;
        } while (v7 != 2240);
    continue_b26:
        v6 = v6 + 1920;
    } while ((uint64_t)v6 != v4);
    a1->f0x4_32 = a2;
    return;
}
