#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0070.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

void sub_1455a0070(struct s_1455a0070_0 *a1)
{
    int32_t v1;
    void *v2, *v10, *v13;
    uint64_t v3, v8, v9, v12;
    uint32_t v4, v6;
    uint8_t v5, v11, v14;
    struct s_1410770d0_0 *v7;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint8_t *)(v2 + (v3 << 2) + 1);
        v6 = v4 + ((v5 >> 3) & 1);
        v3 = v3 + 1;
        v4 = v6;
    } while ((uint64_t)v1 != v3);
    if (v6 == 0) {
        return;
    }
    VCALL(a1, 16)(a1, v3, v6, v5);
    v7 = (struct s_1410770d0_0 *)a1->f0x28_64;
    if (v7 == NULL) {
        ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(); return;
    }
    sub_1412a0060(v7);
    v8 = 0;
    do {
        v9 = a1->f0x38_64 + (v8 << 2);
        v10 = (void *)(v9 + 1);
        v11 = *(uint8_t *)v10;
        v7 = (struct s_1410770d0_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | v11);
        if ((v11 & 8) == 0) goto continue_b8;
        if ((~v11 & 3) == 0) {
            v12 = a1->f0x48_64 + (uint64_t)*(uint8_t *)v9 * 608;
            v13 = (void *)(v12 + 12);
            sub_1410770d0(a1->f0x28_64, *(uint32_u *)v13);
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xf8;
            *(uint8_t *)(v9 + 2) = 255;
            *(uint16_u *)(v12 + 8) = 0;
            *(uint32_u *)v13 = 0;
            *(uint32_u *)(v12 + 404) = 0;
            *(uint32_u *)(v12 + 548) = 0;
            *(uint32_u *)(v12 + 472) = 0;
            *(uint32_u *)(v12 + 576) = 0;
            *(uint128_t *)(v12 + 592) = 0;
            v7 = (struct s_1410770d0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v10);
        }
        v14 = (uint8_t)(uint64_t)v7 & 0xf7;
        *(uint8_t *)v10 = v14;
        v7 = (struct s_1410770d0_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | v14);
    continue_b8:
        v8 = v8 + 1;
    } while ((uint64_t)v1 != v8);
    sub_1412a0070(a1->f0x28_64);
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(); return;
}
