#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142779090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142779090_0 *sub_142779090(struct s_142779090_0 *a1, struct s_142779090_1 *a2)
{
    uint32_t v1, v8, v16;
    void *v2, *v5, *v6, *v9, *v10, *v11, *v14, *v15, *v17, *v19;
    uint64_t v3, v4, v7, v12, v13, v18;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    v8 = a2->f0x4_32;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v8) {
        v11 = (void *)a1 + 16;
        if (((v10 == NULL) | (v11 == v10)) == 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v11;
        a1->f0x0_32 = 47;
        if (v8 < 48) {
            a1->f0x0_32 = v8;
            v10 = v11;
        } else {
            v10 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            a1->f0x8_64 = (uint64_t)v10;
            if (v10 == NULL) {
                a1->f0x8_64 = (uint64_t)v11;
                v10 = v11;
            }
            a1->f0x0_32 = v8;
        }
    }
    v12 = (uint64_t)v8 << 4;
    v13 = 0;
    do {
        v14 = v10 + v13;
        if (v14 == NULL) goto continue_b20;
        *(uint128_u *)v14 = 0;
        v15 = v9 + v13;
        v16 = *(uint32_u *)(v15 + 4);
        if (v16 == 0) goto continue_b20;
        v17 = *(ptr_u *)(v15 + 8);
        v18 = (uint64_t)v16 << 4;
        v19 = (void *)sub_144d9c140(8, v18);
        *(ptr_u *)(v14 + 8) = v19;
        if (v19 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v14 = v16;
        memcpy(v19, v17, v18);
        *(uint32_u *)(v14 + 4) = v16;
    continue_b20:
        v13 = v13 + 16;
    } while (v12 != v13);
    a1->f0x4_32 = v8;
    return a1;
}
