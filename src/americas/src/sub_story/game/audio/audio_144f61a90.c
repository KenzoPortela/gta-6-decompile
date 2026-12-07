#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/script/script_1400c6ae0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/script/script_144f61c10.h"

int16_t sub_144f61a90(void *a1)
{
    void *v1, *v7, *v9, *v15;
    uint32_t v2, v5, v6, v10, v12, v14;
    struct s_144f61a90_32 *v3;
    uint64_t v4, v8, v11;
    struct s_144f61a90_33 *v13;
    uint32_t local_28;

    v1 = a1 + 72;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = (struct s_144f61a90_32 *)(uint64_t)v2;
    } else {
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(a1 + (v4 << 2) + 40);
            if ((v5 & 0x3f8000) != 0x28000) goto continue_144f61ab7;
            v3 = *(ptr_u *)&g_14ab7f6b8;
            v6 = v5 & 0x7fff;
            v7 = (void *)v3->f0x0_64;
            if (((v7 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & v3->f0x30_32) != 0)) != 0) break;
            v8 = v6 * v3->f0x8_32;
            sub_144f61c10(*(uint32_u *)(a1 + 112), &local_28, &g_14ab5cdd0);
            v9 = v7 + v8;
            v3 = (struct s_144f61a90_32 *)sub_144f61ba0(*(uint32_u *)(v9 + 4), *(uint64_u *)(v9 + 8), local_28);
            if ((uint16_t)(uint64_t)v3 == 0xffff) break;
            return (uint64_t)v3;
        continue_144f61ab7:
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v3 = (struct s_144f61a90_32 *)(uint64_t)v2;
                break;
            }
        }
    }
    v10 = *(uint32_u *)v1;
    v3 = (struct s_144f61a90_32 *)(((uint64_t)v3 & 0xffffffffffff0000) | 0xffff);
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return (uint64_t)v3;
    }
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(a1 + (v11 << 2) + 40);
        if ((v12 & 0x3f8000) == 0xd0000) break;
        v11 = v11 + 1;
        if (__builtin_expect(!!(v10 == v11), 1)) {
            return (uint64_t)v3;
        }
    }
    v13 = *(ptr_u *)&g_14ab7f760;
    v14 = v12 & 0x7fff;
    if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) {
        return (uint64_t)v3;
    }
    v15 = (void *)v13->f0x0_64;
    if (v15 == NULL) {
        return (uint64_t)v3;
    }
    return (uint64_t)*(uint16_u *)(v15 + v14 * v13->f0x8_32);
}

int16_t sub_144f61ba0(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;
    void *v4;
    int16_t v5;
    uint8_t v6, v7;

    if (a1 < 1) {
        return 0xffff;
    }
    v1 = (uint32_t)a1;
    rax = v1 << 2;
    v2 = rax + (v1 << 3);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = *(uint16_u *)(v4 + 8);
        if (v5 == 0xffff) goto continue_b3;
        v6 = *(uint8_t *)(v4 + 1);
        v7 = *(uint8_t *)v4;
        if ((uint8_t)sub_144f56670((uint32_t)a3, v7, v6) != 0) {
            return v5;
        }
        a3 = (uint32_t)a3;
        rax = v5;
    continue_b3:
        v3 = v3 + 12;
    } while (v2 != v3);
    return 0xffff;
}
