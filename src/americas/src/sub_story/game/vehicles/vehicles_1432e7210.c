#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"

void sub_1432e7210(uint32_t a1)
{
    struct s_1432e7210_32 *v1;
    uint32_t v2, v7, v11, v12, v13;
    void *v3, *v4, *v14;
    uint64_t v5, v6, v10;
    struct s_1432e7210_33 *v8;
    uint32_t v9;

    v1 = *(ptr_u *)&g_14a922f18;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v10 = (uint32_t)v9;
        for (;;) {
            v11 = (uint32_t)(v6 + v10) >> 1;
            v12 = *(uint32_u *)(v3 + ((uint64_t)v11 << 2));
            v8 = v4 + v12;
            v13 = *(uint32_u *)((v12 != 0 ? (uint64_t)v8 : (uint64_t)v12) + 32);
            if (v13 == a1) break;
            if (v13 > a1) {
                v10 = v11 - 1;
            } else {
                v6 = v11 + 1;
            }
            if ((int32_t)v6 > (int32_t)v10) {
                return;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v14 = (void *)v8->f0x10_64;
        VCALL(v14, 6)(v14, v3, v4, v6);
        VCALL(v14, 3)(v14, 1); return;
    }
    return;
}
