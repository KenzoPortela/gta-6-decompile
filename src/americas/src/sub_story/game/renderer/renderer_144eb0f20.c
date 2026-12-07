#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144eb0f20.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"

void *sub_144eb0f20(struct s_144eb0f20_0 *a1)
{
    struct s_144eb0f20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v10, v12;
    uint64_t v8, v11, v13;

    v1 = (struct s_144eb0f20_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 63;
    } else {
        v3 = v1->f0x1c_32;
        v2 = v3 != 0 ? v3 - 1 : 63;
    }
    v4 = v2 >> 6;
    v5 = a1->f0x28_32;
    for (;;) {
        v6 = v5 + 1;
        v7 = v6 >> 6;
        if (v7 > v4) {
            v5 = 0xffffffff;
        } else {
            v8 = *(uint64_u *)((void *)a1 + ((uint64_t)v7 << 3) + 16);
            if (v8 != 0) {
                v9 = v6 & 0x3f;
                if (v9 == 0) {
                    v10 = v7;
                    goto L_b11;
                }
                v8 = shl64(lshr64(v8, (uint8_t)v9), (uint8_t)v9);
                if (v8 != 0) {
                    v10 = v7;
                    goto L_b11;
                }
                v11 = v7;
            } else {
                v11 = v7;
            }
            do {
                if (v4 == v11) {
                    v5 = 0xffffffff;
                    goto L_b7;
                }
                v8 = *(uint64_u *)((void *)a1 + (v11 << 3) + 24);
                v11 = v11 + 1;
            } while (v8 == 0);
            v10 = v11;
        L_b11:
            v12 = (v10 << 6) - (uint32_t)clz64(-v8 & v8) + 63;
            v5 = v12 > v2 ? 0xffffffff : v12;
        }
    L_b7:
        a1->f0x28_32 = v5;
        v13 = sub_144eb1010(a1, v5);
        if ((uint8_t)v13 != 0) break;
        v13 = sub_144eb1250(v1, v5);
        if ((uint8_t)v13 == 0) break;
    }
    return (void *)v13;
}
