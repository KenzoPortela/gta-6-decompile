#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403225a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t sub_1403225a0(struct s_1403225a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v9;
    struct s_1403225a0_35 *v3;
    struct s_1403225a0_32 *v6;
    struct s_1403225a0_33 *v7;
    struct s_1403225a0_34 *v8;

    v1 = a1->f0x1a4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if (v3->f0x0_64 != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((a1->f0x2b0_8 & 0x40) == 0) {
        return 0;
    }
    v6 = (struct s_1403225a0_32 *)a1->f0x1a8_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1403225a0_33 *)v6->f0x40_64;
    if (v7 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v7->f0x30_32 & 0x1f)) & 1) || (v7->f0xe8_8 & 2) != 0) {
        return 0;
    }
    v8 = (struct s_1403225a0_34 *)((void * (*)(FD_ANYARGS))sub_144e371c0)(v7->f0x9c_32, 28);
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_144def740(v8->f0x10_32, 1);
    if ((uint8_t)v9 == 0) {
        return 1;
    }
    return 0;
}
