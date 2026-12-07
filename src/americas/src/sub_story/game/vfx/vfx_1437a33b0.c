#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a33b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1437a33b0(struct s_1437a33b0_0 *a1)
{
    void *v1, *v4, *v7, *v13;
    int32_t v2, v8;
    uint32_t v3, v9;
    int64_t v5, v6;
    uint64_t v10, v11, v12;
    uint8_t local_98[116];

    v1 = (void *)a1 + 512;
    sub_140004b40(v1);
    *(v256_u *)&local_98[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    v2 = a1->f0x1f8_32;
    if (v2 < 1) {
        sub_144d9dab0(v1);
        return;
    }
    v3 = *(uint32_u *)&g_14abbef44;
    v4 = (void *)a1 + 264;
    v5 = v2;
    for (;;) {
        v6 = v5 - 1;
        v7 = v4 + v6 * 12;
        if (v3 < *(uint32_u *)(v7 + 4)) {
            v8 = *(uint32_u *)&local_98[112];
            if (v8 != 0) {
                v9 = *(uint32_u *)v7;
                v10 = (int64_t)v8 << 2;
                v11 = 0;
                do {
                    if (*(uint32_u *)(local_98 + v11 + 32) == v9) goto L_1437a3454;
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
            if (*(uint32_u *)(v7 + 8) != 0) goto continue_b10;
            *(uint32_u *)&local_98[112] = v8 + 1;
            *(uint32_u *)(local_98 + ((int64_t)v8 << 2) + 32) = *(uint32_u *)v7;
            goto continue_b10;
        }
    L_1437a3454:
        v12 = (int64_t)(int32_t)a1->f0x1f8_32 - 1;
        a1->f0x1f8_32 = v12;
        v13 = v4 + v12 * 12;
        *(uint32_u *)(v7 + 8) = *(uint32_u *)(v13 + 8);
        *(uint64_u *)v7 = *(uint64_u *)v13;
    continue_b10:
        if (v5 > 1) {
            v5 = v6;
        } else {
            break;
        }
    }
    sub_144d9dab0(v1);
    return;
}
