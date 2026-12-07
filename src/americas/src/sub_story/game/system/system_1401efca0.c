#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_1407627c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/control/control_14139c8c0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1450b26e0.h"
#include "americas/src/sub_story/game/peds/peds_1450b26f0.h"

void sub_1401efca0(void *a1, void *a2)
{
    struct s_1401efca0_32 *v1;
    void *v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1->f0x0_64;
        v1 = (struct s_1401efca0_32 *)v1->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, *(uint16_u *)a2)   == 0) {
            sub_141013170(a1, v2);
        }
    } while (v1 != NULL);
    return;
}

void sub_1401efcf0(struct s_1401efcf0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4;
    struct s_1401efcf0_32 *v3;
    v256_t v5, v6, v7;
    uint16_t v8, v12;
    struct s_1401efcf0_33 *v9;
    uint32_t v10, v11, v13;
    uint16_t local_2a;

    local_2a = a2;
    if (a1->f0x4c_16 <= (uint16_t)a2 || a1->f0x0_64 == 0) {
        sub_1404fa330(&g_149a2eed0, 0); return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = v1 + ((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4);
    v3 = *(ptr_u *)v2;
    sub_1450b26e0(a1->f0x20_64, v3);
    sub_1450b26f0(a1, v3->f0x30_8);
    v4 = v1 + ((uint32_t)((uint64_t)a1->f0x4c_16 * 5) << 4);
    v5 = *(v256_u *)(v4 - 80);
    v6 = *(v256_u *)(v4 - 48);
    v7 = *(v256_u *)(v4 - 32);
    *(v256_u *)(v2 + 48) = v7;
    *(v256_u *)(v2 + 32) = v6;
    *(v256_u *)v2 = v5;
    v8 = a1->f0x4c_16;
    a1->f0x4c_16 = v8 - 1;
    if (v8 == 1) {
        sub_14139c8c0(a1);
    } else {
        v9 = *(ptr_u *)v2;
        v10 = v9->f0xa4_32;
        v11 = (v10 & 0x7fff) | (a2 << 16);
        v9->f0xa4_32 = v11;
        if ((int16_t)v10 <= -1) {
            VCALL(v9, 49)(v9, v11, trunc128_256(v7));
        }
        v12 = a1->f0x4c_16;
        if ((int32_t)(a1->f0x2a_16 - (uint32_t)v12) >= a1->f0x50_16) {
            sub_1407627c0(a1, v12);
        }
    }
    v13 = v3->f0xa4_32;
    v3->f0xa4_32 = (v13 & 0x7fff) | 0xffff0000;
    sub_144e3af40((void *)v3 + 160);
    v3->f0xa4_32 = v3->f0xa4_32 | 0x7ffe;
    if ((((v13 >> 15) & 1) | ((~v13 & 0x7ffe) != 0)) != 0) {
        VCALL(v3, 49)(v3);
    }
    sub_1401efca0(sub_144e3bfa0(a1), &local_2a);
    sub_1404fa330(&g_149a2eed0, 0); return;
}
