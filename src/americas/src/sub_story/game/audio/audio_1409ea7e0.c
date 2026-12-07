#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0940.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_1409ea7e0(struct s_1409ea7e0_0 *a1, uint64_t a2)
{
    struct s_1409ea7e0_32 *v1;
    uint32_t v2, v3, v5, v6, v11, v12, v14;
    uint64_t v4, v8;
    bool v7;
    void *v9, *v15;
    uint8_t v10;
    struct s_1409ea7e0_33 *v13;

    v1 = (struct s_1409ea7e0_32 *)sub_144db6340(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x6a4_32;
        v1->f0x6a4_32 = v2 | 1;
        if (__builtin_expect(!!(v2 & 1), 1)) {
            return 0;
        }
    }
    v3 = *(uint32_u *)&g_14a4a0408;
    v4 = *(uint32_u *)&g_14a4a0418;
    for (;;) {
        v5 = (uint32_t)(v4 + 1) % v3;
        v6 = atomic_cas32((uint64_t)&g_14a4a0418, (uint32_t)v4, v5);
        v7 = (uint32_t)v4 == v6;
        v8 = v7 ? (uint64_t)(uint32_t)v4 : (uint64_t)v6;
        if ((uint32_t)v4 != (uint32_t)v8) {
            v4 = v8;
        } else {
            break;
        }
    }
    v9 = *(ptr_u *)&g_14a4a0410;
    if (v9 == NULL) {
        __trap("bp");
    }
    v10 = a1->f0x30_8;
    v11 = v5 - 1;
    v12 = v3 - 1;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v15 = v9 + ((uint64_t)(v11 < v12 ? v11 : v12) << 3);
    *(uint32_u *)v15 = (((uint32_t)v10 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)(v15 + 4) = 0;
    return 1;
}
