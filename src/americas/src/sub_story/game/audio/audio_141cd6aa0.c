#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1406d91d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd6bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_141cd6aa0(void *a1, uint16_t a2, struct s_141cd6aa0_2 *a3)
{
    uint64_t v1, v2, v3, v10, v12;
    uint32_t v4, v6, v7, v8, v13, v15, v16, v17;
    struct s_141cd6aa0_33 *v5;
    void *v9, *v11, *v18, *v19;
    struct s_141cd6aa0_32 *v14;

    if (a2 == 0) {
        return;
    }
    v1 = sub_1450ab0d0(a3->f0x9c_32);
    if (v1 == 0) {
        v2 = (uint32_t)a2 << 2;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a1 + v3);
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14ab83d70;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v4 ^ v7) <= 0x1ffff) {
                    v8 = v5->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v5->f0x0_64;
                        if (v9 != NULL) {
                            sub_141cd6bd0(v9 + v6 * v5->f0x8_32, a3, 1);
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if (v2 == v3) {
                return;
            }
        }
    }
    v10 = (uint32_t)a2 << 2;
    v11 = (void *)(v1 + 400);
    v12 = 0;
    do {
        v13 = *(uint32_u *)(a1 + v12);
        if (v13 == 0x1ffff) goto continue_b9;
        v14 = *(ptr_u *)&g_14ab83d70;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v13 ^ v16) > 0x1ffff) goto continue_b9;
        v17 = v14->f0x30_32;
        if ((v16 & v17) != v17) goto continue_b9;
        v18 = (void *)v14->f0x0_64;
        if (v18 == NULL) goto continue_b9;
        v19 = v18 + v15 * v14->f0x8_32;
        if (sub_1406d91d0(v11, *(uint32_u *)(v19 + 216)) == 0) {
            sub_141cd6bd0(v19, a3, 1);
        }
    continue_b9:
        v12 = v12 + 4;
    } while (v10 != v12);
    return;
}
