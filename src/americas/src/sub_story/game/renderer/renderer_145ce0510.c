#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

void sub_145ce0510(struct s_145ce0510_0 *a1)
{
    int32_t v1, v5;
    struct s_145ce0510_32 *v2;
    void *v3, *v10, *v12;
    int64_t v4;
    struct s_145ce0510_33 *v6;
    uint32_t v7, v8, v9, v11, v15;
    uint8_t v13;
    struct s_145ce0510_35 *v14;

    if (a1->f0xb0_64 == 0) {
        return;
    }
    v1 = a1->f0x90_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = (void *)a1 + 24;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = (struct s_145ce0510_33 *)sub_1451dc190(*(uint64_u *)v3);
        if (v6 != NULL) {
            v7 = *(uint32_u *)(a1->f0xb0_64 + 88);
            if (v7 != 0x1ffff) {
                v8 = v7 & 0x1ffff;
                v9 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v2->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v10 = (void *)v2->f0x0_64;
                        if (v10 == NULL) {
                            v11 = 0x1ffff;
                            goto L_b11;
                        }
                        v12 = v10 + v8 * v2->f0x8_32;
                        v13 = *(uint8_t *)(v12 + 48);
                        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
                        v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                        v11 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
                        goto L_b11;
                    }
                }
            }
            v11 = 0x1ffff;
        L_b11:
            v6->f0x19c_32 = v11;
            v5 = a1->f0x90_32;
        }
        v4 = v4 + 1;
        v3 = v3 + 72;
        if (v4 >= v5) break;
    }
    return;
}
