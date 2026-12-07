#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433e6b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/audio/audio_14201bb70.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int8_t sub_1433e6b40(struct s_1433e6b40_0 *a1, void *a2)
{
    bool v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v8, v10;
    struct s_1433e6b40_32 *v5;
    void *v7, *v11;
    uint8_t v9;
    struct s_1433e6b40_33 *v12;
    struct s_1426a2400_0 *v13;
    uint8_t local_48[24];

    v1 = a2 == NULL;
    if (!v1) {
        *(uint64_u *)a2 = 0;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x98000) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            return 0;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f728;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) {
        return 0;
    }
    v8 = v6 * v5->f0x8_32;
    if ((a1->f0x71_8 & 2) != 0) {
        v9 = *(uint8_t *)(v7 + v8 + 24);
        v10 = ((uint64_t)v5 & 0xffffffffffffff00) | v9;
        if (v1 || v9 == 0) {
            return v10;
        }
    }
    v11 = v7 + v8;
    v12 = (struct s_1433e6b40_33 *)sub_14201bb70(*(uint32_u *)v11, *(uint64_u *)(v11 + 16));
    if (v12 != NULL) {
        v13 = (struct s_1426a2400_0 *)v12->f0xc8_64;
        if (v13 != NULL) {
            sub_144f92060(a1, local_48);
            v10 = sub_1426a2400(v13, local_48, a2);
            *(uint8_t *)(v11 + 24) = v10;
            a1->f0x71_8 = a1->f0x71_8 | 2;
            return v10;
        }
    }
    return 0;
}
