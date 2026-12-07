#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416f6440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7e50.h"

void class_1461ae0e0::class_1463a3880__vf2_off1(struct s_14003d350_38 *a2, struct s_1400095e0_35 *a3, uint8_t a4)
{
    struct s_1416f64d0_0 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1416f6440_32 *v4;
    uint8_t local_38[48];

    v1 = (struct s_1416f64d0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        if (a2 == NULL) {
            v2 = 0x1ffff;
        } else {
            v3 = a2->f0x30_8;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)local_38 = v2;
        *(v256_u *)&local_38[8] = *(v256_u *)a3;
        *(uint64_u *)&local_38[40] = a3->f0x20_64;
        sub_1416f64d0(v1, ((struct s_140014c60_34 *)(local_38)), a4);
    }
    return;
}

void sub_1416f64d0(struct s_1416f64d0_0 *a1, struct s_1416f64d0_1 *a2, uint8_t a3)
{
    void *v1, *v5, *v7, *v9, *v11, *v15;
    uint32_t v2, v3, v8;
    uint64_t v4, v10, v12, v13, v14;
    v256_t v6, v16;

    v1 = ((char *)((void *)a1)) + 56;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == 0) {
        v2 = a1->f0x2c_32;
        if (v2 == a1->f0x28_32) {
            v3 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_1457b7e50)(((char *)((void *)a1)) + 40, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = a1->f0x2c_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a1->f0x30_64;
        a1->f0x2c_32 = v4 + 1;
        v6 = *(v256_u *)a2;
        v7 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 48;
        *(v256_u *)(((char *)(v7)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)v7 = v6;
    } else {
        v8 = a1->f0x2c_32;
        if (v8 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v9 = (void *)a1->f0x30_64;
        v10 = a2->f0x18_64;
        v11 = v9;
        v12 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5);
        for (; v10 != *(uint64_u *)(((char *)(v11)) + 24); v12 = v13) {
            v11 = ((char *)(v11)) + 48;
            v13 = v12 - 48;
            if (v12 == 48) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        v14 = v8 - 1;
        v15 = ((char *)(v9)) + v14 * 48;
        if (v15 != v11) {
            v16 = *(v256_u *)v15;
            *(v256_u *)(((char *)(v11)) + 16) = *(v256_u *)(((char *)(v15)) + 16);
            *(v256_u *)v11 = v16;
            v14 = a1->f0x2c_32 - 1;
        }
        a1->f0x2c_32 = v14;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
