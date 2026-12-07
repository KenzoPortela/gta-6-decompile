#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb5d50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/animation/animation_141fca700.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1930.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1a40.h"

void sub_142bb5d50(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v13, v15, v16, v18, v21, v23;
    void *v2, *v4, *v14, *v22;
    struct s_142bb5d50_32 *v9;
    uint64_t v11, v19;
    uint16_t v12, v20;
    struct s_142bb5d50_33 *v17;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];
    uint64_t local_28;
    uint32_t local_1c;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x67a02fc1 % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v1 != -1) {
        v2 = *(ptr_u *)&g_14abcc538;
        v3 = v1;
        for (;;) {
            v4 = v2 + (uint64_t)v3 * 12;
            if (*(uint32_u *)v4 == 0x67a02fc1) break;
            v5 = *(uint32_u *)(v4 + 8);
            if (v5 == -1) goto L_b9;
            v3 = v5;
        }
        v6 = *(uint32_u *)(v4 + 4);
        if (v6 != -1) {
            v7 = v6 & 0x3fffff;
            if (v7 != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v7);
                sub_144fefc40(&g_147bdd580, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 16);
            }
        }
    }
L_b9:
    v8 = *(uint32_u *)&g_14abbdf28;
    if (v8 > *(uint16_u *)&g_147bdd598) {
        sub_145cf1930(v8, *(uint16_u *)&g_147bdd590);
    }
    local_28 = (uint64_t)&g_14abbdf18;
    sub_145350ed0(&local_28, local_38);
    v9 = *(ptr_u *)local_38;
    v10 = *(uint32_u *)&local_38[8];
    if (((v10 != -1) | (v9 != NULL)) == 1) {
        v11 = v10;
        do {
            sub_144eaa740(v9->f0xc_32, v11, &local_3c);
            sub_1423d5ef0(&local_40, local_3c);
            v12 = *(uint16_u *)&g_147bdd590;
            v13 = local_40;
            v14 = (void *)(((uint32_t)v12 << 3) + *(uint64_u *)&g_147bdd588);
            *(uint16_u *)&g_147bdd590 = v12 + 1;
            sub_142bb5f90(v14, v13);
            sub_144eaa760(local_38);
            v9 = *(ptr_u *)local_38;
            v15 = *(uint32_u *)&local_38[8];
            v11 = v15;
        } while (((v15 != -1) | (v9 != NULL)) != 0);
    }
    v16 = *(uint32_u *)&g_14800a048;
    if (v16 > *(uint16_u *)&g_147bdd5b0) {
        sub_145cf1a40(v16, *(uint16_u *)&g_147bdd5a8);
    }
    local_28 = (uint64_t)&g_14800a038;
    sub_145350ed0(&local_28, local_38);
    v17 = *(ptr_u *)local_38;
    v18 = *(uint32_u *)&local_38[8];
    if (((v18 != -1) | (v17 != NULL)) == 1) {
        v19 = v18;
        do {
            sub_144eaa740(v17->f0xc_32, v19, &local_3c);
            sub_142bb5fd0(&local_40, local_3c);
            v20 = *(uint16_u *)&g_147bdd5a8;
            v21 = local_40;
            v22 = (void *)(((uint32_t)v20 << 3) + *(uint64_u *)&g_147bdd5a0);
            *(uint16_u *)&g_147bdd5a8 = v20 + 1;
            sub_142bb6000(v22, v21);
            sub_144eaa760(local_38);
            v17 = *(ptr_u *)local_38;
            v23 = *(uint32_u *)&local_38[8];
            v19 = v23;
        } while (((v23 != -1) | (v17 != NULL)) != 0);
    }
    return;
}

void sub_142bb5f90(struct s_142bb5f90_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == (uint32_t)a2) {
        return;
    }
    if (v1 != 0) {
        sub_140b2ab70(a1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        a1->f0x0_32 = a2;
        sub_142bb61c0((uint32_t)a2); return;
    }
    return;
}

void sub_142bb5fd0(void *a1, uint32_t a2)
{
    struct s_142bb5fd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142bb5fd0_32 *)sub_14003b530(&g_14800a038, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142bb6000(struct s_142bb6000_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 == (uint32_t)a2) {
        return;
    }
    if (v1 != 0) {
        sub_14150de40(a1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        a1->f0x0_32 = a2;
        sub_142bb6040((uint32_t)a2); return;
    }
    return;
}

void sub_142bb6040(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v11, v12, v13, v14, v15;
    struct s_142bb6040_32 *v2;
    struct s_142bb6040_33 *v5;
    void *v8, *v10;
    uint32_t local_34;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;

    local_34 = a1;
    v1 = *(uint32_u *)&g_14abcd9f8;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_32 == a1) {
                v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcda20);
    v4 = *(uint32_u *)&g_14abcd9f8;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(a1 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v5->f0x0_32 == a1) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                sub_144d9dab0(&g_14abcda20);
                return;
            }
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_14800a0c8 + ((uint64_t)(a1 % *(uint32_u *)&g_14800a0d0) << 2));
    if (v7 == -1) {
        sub_144d9dab0(&g_14abcda20);
        return;
    }
    v8 = *(ptr_u *)&g_14800a0b8;
    v9 = v7;
    for (;;) {
        v10 = v8 + (uint64_t)v9 * 12;
        if (*(uint32_u *)v10 == a1) break;
        v11 = *(uint32_u *)(v10 + 8);
        if (v11 == -1) {
            sub_144d9dab0(&g_14abcda20);
            return;
        }
        v9 = v11;
    }
    v12 = *(uint32_u *)(v10 + 4);
    if (v12 == -1) {
        sub_144d9dab0(&g_14abcda20);
        return;
    }
    v13 = v12 & 0x3fffff;
    if (v13 == 0x3fffff) {
        sub_144d9dab0(&g_14abcda20);
        return;
    }
    v14 = *(uint32_u *)&g_14800a044;
    v15 = ((v14 & 0x3f) << 22) | v13;
    sub_144d9edb0(*(uint32_u *)&g_14800a040, &local_28, v15);
    sub_144e701f0(local_30, local_28);
    if (*(uint16_u *)local_30 == 0xffff) {
        sub_144d9dab0(&g_14abcda20);
        return;
    }
    *(uint64_u *)local_30 = 0x10fffffff;
    sub_1451d0a60(&local_24, v15, v14);
    sub_144fefc40(local_30, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 16);
    sub_142bacc70(&local_34, local_30);
    sub_144fefc30(local_30);
    sub_144d9dab0(&g_14abcda20);
    return;
}

void sub_142bb61c0(uint32_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v9, v11, v12, v13, v14, v15;
    struct s_142bb61c0_32 *v2;
    struct s_142bb61c0_33 *v5;
    void *v8, *v10;
    uint32_t local_34;
    uint8_t local_30[8];
    uint32_t local_28;
    uint32_t local_24;

    local_34 = a1;
    v1 = *(uint32_u *)&g_14abcd958;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_32 == a1) {
                v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcd980);
    v4 = *(uint32_u *)&g_14abcd958;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14abcd950 + ((uint64_t)(a1 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v5->f0x0_32 == a1) {
                v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
                sub_144d9dab0(&g_14abcd980);
                return;
            }
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_14abbdfa8 + ((uint64_t)(a1 % *(uint32_u *)&g_14abbdfb0) << 2));
    if (v7 == -1) {
        sub_144d9dab0(&g_14abcd980);
        return;
    }
    v8 = *(ptr_u *)&g_14abbdf98;
    v9 = v7;
    for (;;) {
        v10 = v8 + (uint64_t)v9 * 12;
        if (*(uint32_u *)v10 == a1) break;
        v11 = *(uint32_u *)(v10 + 8);
        if (v11 == -1) {
            sub_144d9dab0(&g_14abcd980);
            return;
        }
        v9 = v11;
    }
    v12 = *(uint32_u *)(v10 + 4);
    if (v12 == -1) {
        sub_144d9dab0(&g_14abcd980);
        return;
    }
    v13 = v12 & 0x3fffff;
    if (v13 == 0x3fffff) {
        sub_144d9dab0(&g_14abcd980);
        return;
    }
    v14 = *(uint32_u *)&g_14abbdf24;
    v15 = ((v14 & 0x3f) << 22) | v13;
    sub_144d9edb0(*(uint32_u *)&g_14abbdf20, &local_28, v15);
    sub_144e701f0(local_30, local_28);
    if (*(uint16_u *)local_30 == 0xffff) {
        sub_144d9dab0(&g_14abcd980);
        return;
    }
    *(uint64_u *)local_30 = 0x10fffffff;
    sub_1451d0a60(&local_24, v15, v14);
    sub_144fefc40(local_30, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 16);
    sub_142bad110(&local_34, local_30);
    sub_144fefc30(local_30);
    sub_144d9dab0(&g_14abcd980);
    return;
}
