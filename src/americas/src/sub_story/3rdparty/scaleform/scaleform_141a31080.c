#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a31420.h"

int8_t sub_141a31080(struct class_1463c0050 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_141a31080_32 *v2;
    uint32_t v3, v6, v11;
    uint16_t v4;
    struct s_141a31080_33 *v5, *v8;
    uint64_t v7, v9;
    void *v10;
    struct s_141a31080_34 *v12;
    uint32_t local_c;

    v1 = 1;
    if (((a2 == 0x1ffff) | ((a1->f0x519_8 & 2) >> 1)) != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a2 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return v1;
    }
    if ((v3 & 0x7fe0000) != (a2 & 0xfffe0000)) {
        return v1;
    }
    if (v2->f0x0_64 == 0) {
        return v1;
    }
    sub_141a31420(a1, &local_c);
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14ab72eb8;
    v6 = local_c;
    v7 = v4;
    v8 = v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)v8 + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = (struct s_141a31080_33 *)(v11 < v6 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 != (uint64_t)v5 + ((uint32_t)v4 << 4) && v8->f0x0_32 == v6) {
        v12 = (struct s_141a31080_34 *)v8->f0x8_64;
        if (v12 != NULL && (v12->f0x3a_8 & 8) != 0) {
            return 1;
        }
    }
    return 0;
}
