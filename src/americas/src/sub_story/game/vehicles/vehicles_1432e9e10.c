#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9e10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int32_t sub_1432e9e10(struct s_1432e9e10_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v11, v12, v13;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v9, v10;

    if (a2 == 0) {
        return 0xffffffff;
    }
    if (a1->f0x20_8 != 1 || a1->f0x21_8 == 1) {
        v1 = a1->f0x14_32;
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = *(ptr_u *)&g_14ab83ec0;
        v4 = 0;
        while ((v5 = *(uint32_u *)(v2 + (v4 << 2)), *(uint32_u *)((v5 == 0 ? (uint64_t)v5 : (uint64_t)v3 + v5) + 32) != a2)) {
            v4 = v4 + 1;
            if (v1 == v4) {
                return 0xffffffff;
            }
        }
        v6 = v4;
    } else {
        v7 = (void *)a1->f0x18_64;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = a1->f0x14_32 - 1;
        v10 = 0;
        for (;;) {
            v11 = (uint32_t)(v9 + v10) >> 1;
            v12 = *(uint32_u *)(v7 + ((uint64_t)v11 << 2));
            v13 = *(uint32_u *)((v12 == 0 ? (uint64_t)v12 : (uint64_t)v8 + v12) + 32);
            if (v13 == a2) break;
            if (v13 > a2) {
                v9 = v11 - 1;
            } else {
                v10 = v11 + 1;
            }
            if ((uint32_t)v10 > (uint32_t)v9) {
                return 0xffffffff;
            }
        }
        v6 = v11;
    }
    return v6;
}
