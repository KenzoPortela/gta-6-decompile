#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_1420ce900(struct class_1465f5bf0 *a1)
{
    int32_t v1;
    struct s_1420ce900_32 *v2;
    struct s_1420ce900_33 *v3, *v6;
    uint32_t v4, v7;
    uint64_t v5;

    v1 = a1->f0x190_32;
    if (__builtin_expect(!!(v1 < 0 || v1 >= (int32_t)a1->f0x50_32), 1)) {
        return v1;
    }
    v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    if (v2 == NULL || (v2->f0xc0_8 & 2) == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1420ce900_33 *)a1->f0x8_64;
    if (v3 != NULL && v2->f0x18_64 == 0) {
        v4 = v3->f0x9c_32;
        v5 = sub_144eb3780(v4);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (struct s_1420ce900_33 *)sub_144eb37f0(v5 + 64);
            v7 = *(uint32_u *)((v6 != NULL ? (uint64_t)v6 : (uint64_t)v3) + 156);
        } else {
            v7 = v4;
        }
        v2 = (struct s_1420ce900_32 *)sub_144e371c0(v7);
        *(uint8_t *)((void *)v2 + 98) = 1;
    }
    return (uint64_t)v2;
}
