#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145992e30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

int8_t sub_145992e30(struct s_145992e30_0 *a1, struct class_14633aab0 *a2, uint128_t a3)
{
    bool v1;
    void *v2;
    struct class_14633aab0 *v3, *v7;
    uint32_t v4, v5, v6, v8;

    v1 = (a1->f0x308_32 >> 19) & 1;
    if (v1) {
        return !v1;
    }
    v2 = (void *)a1 + 24;
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xdbe0ee64);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x1e0f6fff, a3);
    if (a2 != NULL) {
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x6217b868, 0);
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x792b465e, 1);
        a1->f0x30a_8 = a1->f0x30a_8 | 0xc;
        sub_140212a60(v2 + (uint64_t)a1->f0x10_32 * 48, 0xe752c9fe, a2->f0x8_64);
        v3 = (struct class_14633aab0 *)a1->f0x248_64;
        if (v3 != NULL) {
            v3->f0x22c_8 = v3->f0x22c_8 | 4;
            v4 = atomic_add32((uint64_t)&v3->f0x228_32, 0xffffffff);
            if (v4 == 1) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
        }
        a1->f0x248_64 = (uint64_t)a2;
        v5 = atomic_add32((uint64_t)&a2->f0x228_32, 1);
    } else {
        v6 = a1->f0x308_32;
        if ((uint8_t)sub_14056a4b0(v6) != 0) {
            a1->f0x308_32 = v6 | 0x80000;
        }
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x6217b868, 1);
        sub_144ffb0b0(v2 + (uint64_t)a1->f0x10_32 * 48, 0x792b465e, 0);
        a1->f0x30a_8 = a1->f0x30a_8 & 0xfb;
        v7 = (struct class_14633aab0 *)a1->f0x248_64;
        if (v7 != NULL) {
            v7->f0x22c_8 = v7->f0x22c_8 | 4;
            v8 = atomic_add32((uint64_t)&v7->f0x228_32, 0xffffffff);
            if (v8 == 1) {
                v7->vt->vf0_deleting_dtor(v7, 1);
            }
        }
        a1->f0x248_64 = 0;
    }
    return !v1;
}
