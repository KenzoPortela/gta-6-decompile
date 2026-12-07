#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac820.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e87f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1417ac820(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_128[16];
    uint8_t local_118[256];

    *(ptr_u *)&local_128[8] = local_118;
    *(uint64_u *)local_128 = 64;
    sub_1417ac880(a1, local_128);
    v1 = *(uint32_u *)&local_128[4];
    *(uint32_u *)&local_128[4] = 0;
    v2 = *(uint64_u *)&local_128[8];
    if (((v2 == 0) | ((uint64_t)local_118 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    return v1 != 0;
}

void sub_1417ac880(uint64_t a1, uint64_t a2)
{
    struct s_1417ac880_32 *v1;
    uint32_t v2, v7, v14, v15;
    void *v3, *v4, *v10, *v11, *v17;
    uint64_t v5, v6, v12, v13, v16;
    struct s_1417ac880_33 *v8;
    int32_t v9;

    v1 = *(ptr_u *)&g_14a922f30;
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
            if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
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
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        v17 = (void *)sub_144d9c140(4, 4);
        if (v17 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v17 = 0x6febc720;
        sub_1432e87f0(v8->f0x34_32, v8->f0x38_64, v17, 1, a2);
        sub_144d9c130(v17); return;
    }
    return;
}
