#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442adf50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d9480__vf8(uint64_t a1, struct s_1442adf50_1 *a2, struct s_1442adf50_2 *a3)
{
    struct s_1442adf50_32 *v1;
    uint64_t v2, v7, v8, v9;
    struct s_1442adf50_1 *v3;
    uint16_t v4;
    void *v5, *v10;
    uint32_t v6, v11;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1442adf50_32 *)sub_144f96a30(a3->f0x80_64);
    v2 = VCALL(a2, 1)(a2, 0x5394665);
    if (v1 == NULL) {
        return 0;
    }
    v3 = (uint8_t)v2 != 0 ? a2 : NULL;
    v4 = v3->f0x18_16;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x10_64;
    v6 = *(uint32_u *)(v1->f0x18_64 + 72);
    v7 = v4;
    v8 = (uint64_t)v5;
    do {
        v9 = v7 >> 1;
        v10 = (void *)(v8 + (v9 << 3));
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = v11 < v6 ? (uint64_t)v10 + 8 : v8;
    } while ((int64_t)v7 > 0);
    if (__builtin_expect(!!(v8 != (uint64_t)v5 + ((uint64_t)v4 << 3) && *(uint32_u *)v8 == v6), 0)) {
        return v8 + 4;
    }
    return 0;
}
