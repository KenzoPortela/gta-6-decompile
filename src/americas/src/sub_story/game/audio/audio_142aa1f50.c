#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa1f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_142aa1f50(void *a1, uint16_t a2, struct s_142aa1f50_2 *a3)
{
    struct s_142aa1f50_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v14, v15, v16, v17, v18;
    uint64_t v5, v9, v10, v13, v19, v20;
    struct s_142aa1f50_33 *v7;
    struct s_142aa1f50_34 *v8;
    void *v11;
    uint8_t local_98[96];

    v1 = (struct s_142aa1f50_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_144db6280(v1->f0x8_64);
        v4 = 0;
        v2 = 0;
        while (v3 != v4) {
            v5 = sub_144db6390((void *)v1 + 64, v4);
            if (v5 == 0 || v4 == (uint32_t)(int8_t)v1->f0x40_8) goto continue_b7;
            if (v2 == 6) goto L_b10;
            *(uint64_u *)(local_98 + ((int64_t)(int32_t)v2 << 3) + 40) = v5;
            v2 = v2 + 1;
        continue_b7:
            v6 = v4 + 1;
            v4 = v6;
        }
    }
L_b10:
    if (a2 != 0) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = (uint64_t)((uint32_t)a2 << 4) * 9;
        v10 = 0;
        do {
            v11 = a1 + v10;
            v12 = *(uint32_u *)(v11 + 88);
            if (v12 == 0x1ffff) {
                v13 = 0;
            } else {
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v7->f0x30_32) != 0) {
                    v13 = 0;
                } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                    v13 = 0;
                } else {
                    v13 = v14 * v7->f0x8_32 + v7->f0x0_64;
                }
            }
            v16 = *(uint32_u *)(v11 + 136);
            if (v16 == 0x1ffff) goto continue_b24;
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v8->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v16 & 0xfffe0000) || v13 == 0 || v17 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a3) goto continue_b24;
            if (v2 == 6) goto L_b26;
            *(uint64_u *)(local_98 + ((int64_t)(int32_t)v2 << 3) + 40) = v13;
            v2 = v2 + 1;
        continue_b24:
            v10 = v10 + 144;
        } while (v9 != v10);
    }
    if ((int32_t)v2 < 1) {
        return NULL;
    }
L_b26:
    v19 = *(uint64_u *)&g_14ab7ef38;
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v20;
    return *(ptr_u *)(local_98 + ((uint64_t)(((uint32_t)v20 & 0x7fffffff) % v2) << 3) + 40);
}
