#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413ce560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/physics/physics_1403357b0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1413ce560(void)
{
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_1499aad30 + 0x39a8), 3) == 0) {
        return;
    }
    sub_1413ce5a0(*(uint64_u *)&g_1478aeef0, 1); return;
}

void sub_1413ce5a0(struct s_1413ce5a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v11, v13, v14;
    uint64_t v2, v9, v10;
    struct s_1413ce5a0_33 *v5;
    void *v8, *v15, *v16;
    struct s_1413ce5a0_32 *v12;
    struct s_145560970_0 *v17;
    uint8_t local_bc[4];
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    if (a2 == 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2));
            if (v4 == 0x1ffff) goto continue_b18;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) goto continue_b18;
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b18;
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_1403357c0(v8 + v6 * v5->f0x8_32);
                v3 = a1->f0x4_32;
            }
        continue_b18:
            v2 = v2 + 1;
            if (v2 >= v3) {
                a1->f0x4_32 = 0;
                return;
            }
        }
    }
    v9 = 0;
    v10 = v1;
    do {
        v11 = *(uint32_u *)(a1->f0x8_64 + (v9 << 2));
        if (v11 == 0x1ffff) goto continue_b9;
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) goto continue_b9;
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b9;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b9;
        v16 = v15 + v13 * v12->f0x8_32;
        if (v9 == (uint32_t)v10 - 1) {
            sub_1403357c0(v16);
        } else {
            v17 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)local_b8 = a1;
            *(ptr_u *)&local_b8[8] = v16;
            *(uint128_t *)local_88 = 0;
            *(uint32_u *)&local_88[24] = 4;
            *(uint64_u *)&local_88[32] = 0;
            *(ptr_u *)local_a8 = local_b8;
            *(uint64_u *)&local_88[16] = 0x300000005;
            *(uint32_u *)&local_88[8] = 4;
            *(ptr_u *)&local_a8[8] = (void *)sub_1403357b0;
            *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_1400548c0(v17, local_bc, local_a8, local_88);
        }
    continue_b9:
        v10 = a1->f0x4_32;
        v9 = v9 + 1;
    } while (v9 < v10);
    a1->f0x4_32 = 0;
    return;
}
