#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433235f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

struct s_1433235f0_0 *sub_1433235f0(struct s_1433235f0_0 *a1, struct s_1433235f0_1 *a2)
{
    uint32_t v1, v8, v16;
    void *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v15, *v17, *v19;
    uint64_t v3, v4, v7, v11, v12, v18;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    sub_14586fd90(a1, v8);
    v10 = (void *)a1->f0x8_64;
    v11 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
    v12 = 0;
    do {
        v13 = v10 + v12;
        if (v13 == NULL) goto continue_b12;
        v14 = v9 + v12;
        *(uint32_u *)v13 = *(uint32_u *)v14;
        v15 = v13 + 8;
        *(uint128_u *)v15 = 0;
        v16 = *(uint32_u *)(v14 + 12);
        if (v16 == 0) goto continue_b12;
        v17 = *(ptr_u *)(v14 + 16);
        v18 = (uint64_t)v16 << 2;
        v19 = (void *)sub_144d9c140(4, v18);
        *(ptr_u *)(v13 + 16) = v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v15 = v16;
        memcpy(v19, v17, v18);
        *(uint32_u *)(v13 + 12) = v16;
    continue_b12:
        v12 = v12 + 24;
    } while (v11 != v12);
    a1->f0x4_32 = v8;
    return a1;
}
