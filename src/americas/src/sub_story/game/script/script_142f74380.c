#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f74380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_141089da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd2e0.h"

void sub_142f74380(uint32_t a1)
{
    struct s_142f74380_32 *v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v13, *v14;
    struct s_142f74380_33 *v4;
    uint16_t v5, v10, v12, v17;
    uint64_t v8, v9, v15, v16;
    struct s_142f74380_34 *v11;

    if (a1 != 4) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab7f658;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa18_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xa10_64;
    v4 = *(ptr_u *)(v3 + ((366 % (uint64_t)v2) << 3));
    for (;;) {
        if (v4 != NULL) {
            if (v4->f0x0_32 != 366) goto continue_142f743d8;
            v5 = v4->f0x10_16;
            if (v5 != 0) {
                v6 = (void *)v4->f0x8_64;
                v7 = v6;
                v8 = (uint64_t)v5 << 3;
                while (*(uint64_u *)v7 != (uint64_t)&g_1492dfb78) {
                    if (v8 == 8) goto L_b14;
                    v7 = v7 + 8;
                    v8 = v8 - 8;
                }
                v9 = (uint64_t)v7 - (uint64_t)v6;
                if ((~v9 & 0x7fffffff8) != 0) {
                    v10 = v5 - 1;
                    v4->f0x10_16 = v10;
                    *(uint64_u *)(v6 + ((uint32_t)v9 & 0x7fff8)) = *(uint64_u *)(v6 + ((uint64_t)v10 << 3));
                    v3 = (void *)v1->f0xa10_64;
                }
            }
        }
    L_b14:
        v11 = *(ptr_u *)(v3 + ((367 % (uint64_t)v2) << 3));
        for (;;) {
            if (v11 == NULL) {
                return;
            }
            if (v11->f0x0_32 != 367) goto continue_142f74455;
            v12 = v11->f0x10_16;
            if (v12 == 0) {
                return;
            }
            v13 = (void *)v11->f0x8_64;
            v14 = v13;
            v15 = (uint64_t)v12 << 3;
            while (*(uint64_u *)v14 != (uint64_t)&g_1492dfb78) {
                if (v15 == 8) {
                    return;
                }
                v14 = v14 + 8;
                v15 = v15 - 8;
            }
            v16 = (uint64_t)v14 - (uint64_t)v13;
            if ((~v16 & 0x7fffffff8) == 0) {
                return;
            }
            v17 = v12 - 1;
            v11->f0x10_16 = v17;
            *(uint64_u *)(v13 + ((uint32_t)v16 & 0x7fff8)) = *(uint64_u *)(v13 + ((uint64_t)v17 << 3));
            return;
        continue_142f74455:
            v11 = (struct s_142f74380_34 *)v11->f0x18_64;
        }
    continue_142f743d8:
        v4 = (struct s_142f74380_33 *)v4->f0x18_64;
    }
}
