#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73f30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_145e73f30(struct s_145e73f30_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v8, v11, v13;
    void *v3, *v6, *v7, *v9, *v14;
    uint32_t v4, v5, v12;
    struct s_144dd33e0_1 *v10;
    uint8_t local_78[32];

    v1 = *(uint16_u *)(sub_144ddb100(0) + 96);
    if (v1 == 0) {
        a1->f0x38d0_8 = 1;
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(*(uint64_u *)(sub_144ddb100(0) + 88) + v2 * 248);
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1d81bf03 || v4 == 0x44e21c90) goto continue_b13;
        if (*(uint8_t *)(v3 + 241) != 1) goto continue_b13;
        v5 = a1->f0x290c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x2910_64;
            v7 = v6;
            v8 = (uint64_t)v5 << 2;
            do {
                if (*(uint32_u *)v7 != v4) goto continue_145e73fd7;
                if ((uint32_t)(~((uint64_t)v7 - (uint64_t)v6) >> 2) == 0) break;
                goto continue_b13;
            continue_145e73fd7:
                v7 = v7 + 4;
                v8 = v8 - 4;
            } while (v8 != 0);
        }
        *(uint128_t *)local_78 = 0;
        if ((uint8_t)sub_1408423a0(sub_144ddb100(0), a2, (uint32_t)v2, local_78) != 0) {
            v9 = *(ptr_u *)local_78;
            v10 = *(ptr_u *)&local_78[8];
            *(ptr_u *)&local_78[24] = v9;
            v11 = sub_144dd33e0(v9, v10, 145, 0);
            sub_141291ab0(a1, (uint8_t)v11 != 0 ? *(uint64_u *)&local_78[24] : 0, v3, 1);
        }
        v12 = a1->f0x290c_32;
        if (v12 != a1->f0x2908_32) {
            v13 = v12;
        } else {
            sub_1455350b0((void *)a1 + 0x2908, (v12 < 2 ? 1 : v12 >> 1) + v12);
            v13 = a1->f0x290c_32;
        }
        v14 = (void *)a1->f0x2910_64;
        a1->f0x290c_32 = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)v3;
    continue_b13:
        v2 = v2 + 1;
    } while (v2 != v1);
    a1->f0x38d0_8 = 1;
    return;
}
