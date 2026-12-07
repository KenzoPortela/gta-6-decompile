#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/audio/audio_145462450.h"

void sub_140a9e350(struct s_140a9e350_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v8, *v10, *v14, *v15;
    uint64_t v3, v5, v6, v9, v11, v12;
    struct s_144e510e0_0 *v13;

    v1 = (void *)a1->f0x118_64;
    if (v1 != NULL) {
        v2 = v1 - 8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = v1 - 40;
            v5 = (v3 << 3) + (v3 << 5);
            do {
                sub_144e510e0(v4 + v5);
                v5 = v5 - 40;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    a1->f0x118_64 = 0;
    v6 = a1->f0x128_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x128_64 = 0;
    v7 = (void *)a1->f0x120_64;
    if (v7 != NULL) {
        v8 = v7 - 8;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            v10 = v7 - 40;
            v11 = (v9 << 3) + (v9 << 5);
            do {
                sub_144e510e0(v10 + v11);
                v11 = v11 - 40;
            } while (v11 != 0);
        }
        sub_140108890(v8);
    }
    a1->f0x120_64 = 0;
    v12 = a1->f0x130_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x130_64 = 0;
    v13 = (struct s_144e510e0_0 *)a1->f0x138_64;
    if (v13 != NULL) {
        sub_144e510e0(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 40);
    }
    a1->f0x138_64 = 0;
    sub_140a9e540(a1);
    sub_14518d310(a1);
    a1->f0x198_64 = (uint64_t)&g_1465463f0;
    a1->f0x1c8_64 = 22;
    a1->f0x94_32 = 0;
    v14 = (void *)a1->f0x98_64;
    if ((uint64_t)a1 + 160 != (uint64_t)v14 && v14 != NULL) {
        sub_144d9c130(v14);
    }
    a1->f0x90_32 = 4;
    a1->f0x98_64 = 0;
    a1->f0x64_32 = 0;
    v15 = (void *)a1->f0x68_64;
    if ((uint64_t)a1 + 112 != (uint64_t)v15 && v15 != NULL) {
        sub_144d9c130(v15);
    }
    a1->f0x60_32 = 4;
    a1->f0x68_64 = 0;
    return;
}

void sub_140a9e540(struct s_140a9e540_0 *a1)
{
    uint32_t v1, v3, v10, v11, v13, v14, v16;
    uint64_t v2, v4, v7, v12, v15, v17;
    void *v5, *v6, *v19, *v20;
    struct s_140a9e6f0_0 *v8;
    struct s_140a9e540_32 *v9;
    bool v18;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x68_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 160);
                v3 = a1->f0x64_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x64_32 = 0;
    v5 = (void *)a1 + 112;
    v6 = (void *)a1->f0x68_64;
    if (((v6 == NULL) | (v5 == v6)) == 0) {
        sub_144d9c130(v6);
    }
    a1->f0x68_64 = (uint64_t)v5;
    a1->f0x60_32 = 4;
    if (a1->f0x94_32 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x98_64 + (v7 << 3));
            if (v8 == NULL) goto continue_b12;
            sub_140a9e6f0(v8);
            v9 = *(ptr_u *)&g_1499aad78;
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v12 == v17;
                if (v12 != v17) {
                    v12 = v18 ? v12 : v17;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v8);
            }
        continue_b12:
            v7 = v7 + 1;
        } while (v7 < a1->f0x94_32);
    }
    a1->f0x94_32 = 0;
    v19 = (void *)a1 + 160;
    v20 = (void *)a1->f0x98_64;
    if (((v20 == NULL) | (v19 == v20)) == 0) {
        sub_144d9c130(v20);
    }
    a1->f0x98_64 = (uint64_t)v19;
    a1->f0x90_32 = 4;
    return;
}

void sub_140a9e6f0(struct s_140a9e6f0_0 *a1)
{
    struct s_14017dc60_0 *v1;
    struct s_1400b2470_0 *v2;
    uint16_t v3, v5;
    uint64_t v4;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;

    v1 = (struct s_14017dc60_0 *)a1->f0x980_64;
    if (v1 != NULL) {
        sub_14017dc60(v1, 1);
    }
    sub_145462450(a1);
    sub_145372570(a1);
    v2 = (struct s_1400b2470_0 *)sub_144fab510();
    v3 = a1->f0x13a4_16;
    if (v3 < 8964) {
        v4 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
        v5 = atomic_add16(v4, 0xffff);
        if (v5 == 1) {
            sub_1400b2470(v2, v3);
        }
    }
    a1->f0x13a4_16 = 0xffff;
    a1->f0xc10_64 = 7;
    v6 = (struct s_1450cb0e0_0 *)a1->f0x350_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, (void *)a1 + 848);
    }
    a1->f0x350_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)a1->f0x290_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, (void *)a1 + 656);
    }
    a1->f0x290_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x1d0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, (void *)a1 + 464);
    }
    a1->f0x1d0_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x110_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, (void *)a1 + 272);
    }
    a1->f0x110_64 = 0;
    return;
}
