#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ce8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void *sub_1411ce8d0(struct s_1411ce8d0_0 *a1)
{
    struct s_1411ce8d0_32 *v1;
    struct s_1411ce8d0_33 *v2;
    int32_t v3, v7;
    struct s_1411ce940_1 *v4;
    void *v5;
    struct s_1411ce8d0_34 *v6;
    struct s_1411ce940_1 *v8;

    v1 = (struct s_1411ce8d0_32 *)sub_144da10f0(a1->f0x9c_32);
    v2 = (struct s_1411ce8d0_33 *)v1->f0x650_64;
    v3 = v2->f0x10_32;
    if (__builtin_expect(!!(v3 < 0), 0)) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
    }
    v5 = (void *)sub_1411ce940(a1, v4);
    if (v5 != NULL) {
        return v5;
    }
    v6 = (struct s_1411ce8d0_34 *)v1->f0x658_64;
    v7 = v6->f0x10_32;
    if (__builtin_expect(!!(v7 > -1), 0)) {
        v8 = *(ptr_u *)((void *)v6 + ((int64_t)v7 << 3) + 32);
    } else {
        v8 = NULL;
    }
    return sub_1411ce940(a1, v8);
}

uint64_t sub_1411ce940(void *a1, struct s_1411ce940_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x68_32;
    while ((int32_t)v1 >= 1) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 >= a2->f0x68_32), 0)) {
            v3 = 0;
        } else {
            v3 = *(uint64_u *)((void *)a2 + (v1 << 3) + 24);
        }
        v4 = sub_1411ce940(a1, v3);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return v4;
        }
        v1 = v2;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 74))(a2, a1)   != 0), 0)) {
        return (uint64_t)a2;
    }
    return 0;
}
