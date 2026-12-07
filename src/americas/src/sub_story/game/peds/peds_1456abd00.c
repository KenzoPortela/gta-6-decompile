#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456abd00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"

void sub_1456abd00(uint64_t a1, struct s_1456abd00_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v5, *v8;
    struct s_1456abd00_32 *v3;
    struct s_1456abd00_33 *v4;
    uint32_t v6, v7, v9, v10, v11;
    uint8_t local_41[1];
    uint8_t local_40[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_40 = local_41;
    *(ptr_u *)&local_40[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_40, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_1456abd00_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_1456abd00_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 >= 1) {
        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != NULL) {
            v8 = *(ptr_u *)v5;
            if (v8 != NULL) {
                VCALL(v8, 1)(v8, a4);
            }
        }
        v9 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 0)) {
            VCALL(v4, 1)(v4);
            v10 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v11 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (__builtin_expect(!!(v11 == 1), 0)) {
        VCALL(v4, 2)(v4);
    }
    return;
}
