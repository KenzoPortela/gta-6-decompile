#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/physics/physics_14170ed20.h"
#include "americas/src/sub_story/game/physics/physics_1419fb780.h"
#include "americas/src/sub_story/game/physics/physics_142be8a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145589e20.h"
#include "americas/src/sub_story/game/physics/physics_145daa050.h"
#include "americas/src/sub_story/game/physics/physics_145efb0e0.h"

uint64_t sub_141e0b8c0(void)
{
    struct s_141e0b8c0_32 *v1;
    uint32_t v2, v4, v10, v14, v15;
    uint64_t v3, v7, v11;
    struct s_141e0b8c0_33 *v5, *v16;
    void *v6, *v8, *v12;
    struct s_141e0b8c0_34 *v9;
    struct s_141e0b8c0_35 *v13;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145efb0e0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001dd;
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
        if (*(uint32_u *)(v6 + v3 + 336) == 477) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_68);
    if (v5->f0x94_32 == -1) {
        return sub_145589e20();
    }
    v8 = (void *)v5 + 148;
    do {
        v9 = (struct s_141e0b8c0_34 *)sub_144f97130(552);
        if (v9 == NULL) {
            if (*(uint32_u *)v8 == -1) goto L_b16;
        } else {
            memset(v9, 0, 288);
            sub_14170ed20(v9);
            v9->f0x108_64 = 0;
            v9->f0x110_32 = 0;
            memset((void *)v9 + 280, 0, 272);
            if (*(uint32_u *)v8 == -1) goto L_b15;
        }
        if ((uint8_t)sub_1419fb780(v5, v9) != 0) {
            v10 = *(uint32_u *)&g_1492ab2d4;
            if (v10 != *(uint32_u *)&g_1492ab2d0) {
                v11 = v10;
            } else {
                sub_145daa050((v10 < 2 ? 1 : v10 >> 1) + v10);
                v11 = *(uint32_u *)&g_1492ab2d4;
            }
            v12 = *(ptr_u *)&g_1492ab2d8;
            *(uint32_u *)&g_1492ab2d4 = v11 + 1;
            *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = v9;
            goto L_b16;
        }
    L_b15:
        sub_142be8a60(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 40);
    L_b16:
        v13 = *(ptr_u *)&g_14abcd238;
        v14 = v13->f0x4_32;
        v15 = *(uint32_u *)v8 + 1;
        for (;;) {
            if (v15 >= v14) {
                v5 = (void *)v13 + 96;
                break;
            }
            v16 = (struct s_141e0b8c0_33 *)(v13->f0x8_64 + (uint64_t)v15 * 192);
            if (v16->f0x90_32 == v5->f0x90_32) {
                v5 = v16;
                break;
            }
            v15 = v15 + 1;
        }
        v8 = (void *)v5 + 148;
    } while (v5->f0x94_32 != -1);
    return sub_145589e20();
}
