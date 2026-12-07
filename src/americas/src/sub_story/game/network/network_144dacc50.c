#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144dacc50.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"

uint64_t sub_144dacc50(struct s_144dacc50_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v6;
    struct s_140007d30_0 *v2;
    struct s_144dacc50_33 *v3, *v4;
    uint64_t v5, v9, v11;
    uint8_t v7, v8, v10;

    v1 = (void *)((uint64_t)a2 * 6 + a1->f0x1c8_64);
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_144dacc50_33 *)a1->f0x468_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = (struct s_144dacc50_33 *)a1->f0x4a0_64;
            if (v4 != NULL) {
                v2 = *(ptr_u *)(v4->f0x100_64 + 416);
            } else {
                v2 = NULL;
            }
        } else {
            v2 = *(ptr_u *)(v3->f0x100_64 + 416);
        }
    }
    v5 = sub_144dacd30(v2, a2);
    sub_144dacd10(v1, (uint8_t)v5);
    v6 = v1 + 5;
    v7 = *(uint8_t *)v6;
    if ((v7 & a3) != 0) {
        v8 = v7 & ~a3;
        *(uint8_t *)v6 = v8;
        v9 = v8;
    } else {
        v9 = v7;
    }
    v10 = (uint8_t)v9 != 0;
    v11 = (v9 & 0xffffffffffffff00) | v10;
    if ((((uint8_t)v5 ^ 1) | v10) == 0) {
        return sub_140007d30(v2, a2);
    }
    return v11;
}

int8_t sub_144dacd10(struct s_144dacd10_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x5_8;
    if (__builtin_expect(!!((uint8_t)(v1 != 0) != a2), 0)) {
        v2 = (v1 & 0xfe) | a2;
        a1->f0x5_8 = v2;
        v3 = v2;
    } else {
        v3 = v1;
    }
    return v3;
}
