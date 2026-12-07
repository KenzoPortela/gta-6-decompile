#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a4e0.h"

void sub_14308a6e0(struct s_14308a6e0_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2, v7, v10, v11, v13, v16, v17;
    uint64_t v3, v6, v8, v12, v14;
    struct s_14308a6e0_32 *v9;
    struct s_14308a6e0_33 *v15;

    v1 = (void *)a1->f0xb00_64;
    v2 = a1->f0xafc_32;
    v3 = (uint64_t)v2 << 2;
    v4 = v1 + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v5 = v1;
        v6 = 0xfffffffffffffffc;
        for (;;) {
            v7 = *(uint32_u *)v5;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) break;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) break;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11) || v9->f0x0_64 == 0) break;
            if (v3 + v6 == 0) {
                return;
            }
            v5 = v5 + 4;
            v6 = v6 - 4;
        }
        if ((uint64_t)v5 + 4 != (uint64_t)v4) {
            v12 = -v6;
            do {
                v13 = *(uint32_u *)(v1 + v12);
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) goto continue_b17;
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 == NULL) goto continue_b17;
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17) && v15->f0x0_64 != 0) {
                    *(uint32_u *)v5 = v13;
                    v5 = v5 + 4;
                }
            continue_b17:
                v12 = v12 + 4;
            } while (v3 != v12);
        }
    }
    if (v5 == v4) {
        return;
    }
    memmove(v5, v4, ((uint64_t)a1->f0xafc_32 << 2) + a1->f0xb00_64 - (uint64_t)v4);
    a1->f0xafc_32 = a1->f0xafc_32 - (uint32_t)(((uint64_t)v4 - (uint64_t)v5) >> 2);
    return;
}
