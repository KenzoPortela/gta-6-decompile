#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_141d6bcd0.h"

void sub_145b52290(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v8, v11, v13, v14, v16, v19;
    uint64_t v2, v10, v12, v15, v17;
    void *v3, *v6, *v9, *v18;
    struct s_145b52290_32 *v5;

    v1 = (uint32_t)sub_141d6bcd0(a1, a2, a3);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)(v1 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0xb190);
    v3 = (void *)(v2 + 28);
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = *(ptr_u *)(v2 + 32);
    v7 = a4 & 0x1ffff;
    v8 = a4 & 0xfffe0000;
    v9 = v6;
    v10 = 0;
    do {
        v11 = *(uint32_u *)v9;
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v5->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v13 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (a4 == 0x1ffff) {
            v15 = 0;
        } else {
            v16 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v16 & v5->f0x30_32) != 0) {
                v15 = 0;
            } else if ((v16 & 0x7fe0000) != v8) {
                v15 = 0;
            } else {
                v15 = v5->f0x8_32 * v7 + v5->f0x0_64;
            }
        }
        if (v12 != v15) goto continue_145b523a4;
        v17 = (uint64_t)v4 * 44;
        v18 = v9 + 44;
        if ((uint64_t)v18 != (uint64_t)v6 + v17) {
            memmove(v9, v18, (v17 + v10 * 0xffffffffffffffd4 - 88) / 44 * 44 + 44);
            v19 = *(uint32_u *)v3;
        } else {
            v19 = v4;
        }
        *(uint32_u *)v3 = v19 - 1;
        return;
    continue_145b523a4:
        v10 = v10 + 1;
        v9 = v9 + 44;
    } while (v4 != v10);
    return;
}
