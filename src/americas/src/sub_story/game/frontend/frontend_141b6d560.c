#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

struct s_141b6d560_0 *sub_141b6d560(struct s_141b6d560_0 *a1, struct s_141b6d560_1 *a2)
{
    uint32_t v1, v8;
    void *v2, *v3, *v6, *v7, *v9, *v11;
    uint64_t v4, v5, v10;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14586fd90(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 == NULL) goto continue_b7;
        *(uint128_u *)v6 = 0;
        v7 = v2 + v5;
        v8 = *(uint32_u *)(v7 + 4);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v7 + 8);
            v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
            v11 = (void *)sub_144d9c140(4, v10);
            *(ptr_u *)(v6 + 8) = v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v6 = v8;
            memcpy(v11, v9, v10);
            *(uint32_u *)(v6 + 4) = v8;
        }
        *(uint64_u *)(v6 + 16) = *(uint64_u *)(v7 + 16);
    continue_b7:
        v5 = v5 + 24;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
