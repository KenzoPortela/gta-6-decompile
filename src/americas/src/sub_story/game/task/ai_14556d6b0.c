#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14556d6b0.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14556d6b0(struct s_14556d6b0_0 *a1)
{
    void *v1, *v4, *v9, *v11, *v16, *v18;
    uint64_t v2, v6, v12, v13, v19, v20, v21;
    uint32_t v3, v5, v7, v8, v10, v14, v15, v17;
    uint64_t local_48;

    v1 = (void *)a1 + 456;
    a1->f0x21c_32 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_149a9d460 + (v2 << 2));
        v4 = *(ptr_u *)&g_149aaefb8;
        v5 = *(uint32_u *)&g_149aaefb0 - 1;
        v6 = v3 & v5;
        v7 = *(uint32_u *)(v4 + (v6 << 3));
        if (((v7 == v3) | (v7 == 0)) == 0) {
            for (;;) {
                v6 = (uint32_t)(((v6 << 3) + 8) >> 3) & v5;
                v8 = *(uint32_u *)(v4 + (v6 << 3));
                if (((v8 != 0) & (v8 != v3)) == 0) break;
            }
        }
        if ((*(uint8_t *)(v4 + (v6 << 3) + 4) & a1->f0x295_8) == 0) goto continue_b4;
        v9 = v1 + (v2 << 4);
        v10 = *(uint32_u *)(v9 + 4);
        if (v10 == 0) goto continue_b4;
        v11 = *(ptr_u *)(v9 + 8);
        v12 = (uint64_t)v10 << 2;
        v13 = 0;
        for (;;) {
            v14 = a1->f0x21c_32;
            if (v14 == a1->f0x218_32) {
                v15 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                v16 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v17 = a1->f0x21c_32;
                if (v17 != 0) {
                    v18 = (void *)a1->f0x220_64;
                    local_48 = (uint64_t)v16;
                    memcpy(v16, v18, (uint64_t)v17 << 2);
                }
                v19 = a1->f0x220_64;
                if (v19 != 0) {
                    local_48 = (uint64_t)v16;
                    sub_144d9c130(v19);
                }
                a1->f0x220_64 = (uint64_t)v16;
                a1->f0x218_32 = v15;
                v20 = a1->f0x21c_32;
            } else {
                v20 = v14;
                v16 = (void *)a1->f0x220_64;
            }
            a1->f0x21c_32 = v20 + 1;
            v21 = v13 + 4;
            *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v20 << 2)) = *(uint32_u *)(v11 + v13);
            if (v12 == v21) break;
            v13 = v21;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 5);
    return;
}
