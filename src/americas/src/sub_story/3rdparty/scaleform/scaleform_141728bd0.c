#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"

int32_t sub_141728bd0(uint64_t a1)
{
    return sub_141728be0(a1 & 0xfffffffffffffff0);
}

int32_t sub_141728be0(struct s_141728be0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v18, v19;
    uint8_t v2;
    struct s_141728be0_32 *v3;
    uint64_t v9, v15, v16, v17;
    bool v14;

    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_1476d4798 - *(uint32_u *)&g_1476d4794;
    v6 = *(uint32_u *)&g_1476d4790;
    if (v5 >= v6) {
        return (uint64_t)v5;
    }
    v7 = v6;
    do {
        v8 = v7 - 1;
        v9 = *(uint32_u *)&g_1476d4798;
        for (;;) {
            v10 = *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + ((uint64_t)((uint32_t)v9 & v8) << 2));
            if (v10 != (uint32_t)v9) {
                v11 = *(uint32_u *)&g_1476d4798;
                if (v10 < (uint32_t)v9) break;
                v9 = v11;
            } else {
                v12 = v9 + 1;
                v13 = atomic_cas32((uint64_t)&g_1476d4798, (uint32_t)v9, v12);
                v14 = (uint32_t)v9 == v13;
                v15 = v14 ? v9 : (uint64_t)v13;
                if ((uint32_t)v9 == v13) {
                    v16 = (uint32_t)v15 & v8;
                    v17 = v16 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1476d47a8 + v17) = v1;
                    *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + v17) = v12;
                    return v16;
                }
                v9 = v15;
            }
        }
        v18 = v11 - *(uint32_u *)&g_1476d4794;
        v19 = *(uint32_u *)&g_1476d4790;
        v7 = v19;
    } while (v18 < v7);
    return (uint64_t)v18;
}
