#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143065140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"

int32_t sub_143065140(void *a1)
{
    uint32_t v1, v5, v9, v10;
    uint64_t v2, v3, v4, v6;
    struct s_141316830_0 *v7;
    struct s_143065140_32 *v8;

    v1 = *(uint32_u *)(a1 + 4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(a1 + (v4 << 2) + 8);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v7 = NULL;
                } else {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    if ((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0) {
                        v7 = (struct s_141316830_0 *)((uint32_t)v6 * v8->f0x8_32 + v8->f0x0_64);
                    } else {
                        v7 = NULL;
                    }
                }
            }
            v2 = sub_141316830(v7);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v3 != v4) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2;
}
