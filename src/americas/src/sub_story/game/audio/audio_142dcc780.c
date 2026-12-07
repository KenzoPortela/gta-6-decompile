#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dcc780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

int8_t sub_142dcc780(struct s_142dcc780_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v8, v13, v15, v16;
    struct s_142dcc780_32 *v2;
    void *v4, *v7, *v12;
    uint64_t v5, v6, v10, v11, v14;
    struct s_142dcc780_33 *v9;

    v1 = *(uint32_u *)a2;
    if (((a1 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = (struct s_142dcc780_32 *)sub_140081d50(a1->f0x7d0_32, a1->f0x7d8_64, a3);
    if (v2 != NULL) {
        v3 = v2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x8_64;
            v5 = ((uint64_t)v3 << 7) + ((uint64_t)v3 << 8);
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (*(uint32_u *)(v7 + 192) == v1 && (*(uint8_t *)(v7 + 225) & 0x20) != 0) {
                    return 1;
                }
                v6 = v6 + 384;
            } while (v5 != v6);
        }
    }
    v8 = a1->f0x34_32;
    if (v8 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x38_64;
    v9 = *(ptr_u *)&g_14abb6918;
    v10 = ((uint64_t)v8 << 7) + ((uint64_t)v8 << 8);
    v11 = 0;
    do {
        v12 = v4 + v11;
        if (*(uint32_u *)(v12 + 192) != v1) goto continue_142dcc879;
        v13 = *(uint32_u *)(v12 + 256);
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v9->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v15 * v9->f0x8_32 + v9->f0x0_64;
            }
        }
        if (v14 == (uint64_t)a3 && (*(uint8_t *)(v12 + 225) & 0x20) != 0) {
            return 1;
        }
    continue_142dcc879:
        v11 = v11 + 384;
    } while (v10 != v11);
    return 0;
}
