#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141545b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"

void sub_141545b30(struct s_141545b30_0 *a1, struct s_141545b30_1 *a2)
{
    uint32_t v1, v4, v8, v9, v11, v13;
    uint64_t v2, v3, v5, v6;
    struct s_141545b30_32 *v7;
    struct s_144f4a270_0 *v10;
    struct s_14080b790_0 *v12;

    v1 = a1->f0xb1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + (v2 << 2) + 2848;
        v4 = *(uint32_u *)v3;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (v6 != (uint64_t)a2) goto continue_141545bd0;
        v10 = (struct s_144f4a270_0 *)((void * (*)(FD_ANYARGS))sub_144f4a2a0)(a2->f0x30_8, a2->f0x9c_32, 17, 192);
        if (v10 == NULL) {
            v11 = v1;
        } else {
            v12 = (struct s_14080b790_0 *)((void * (*)(FD_ANYARGS))sub_144f4a270)(v10, a1->f0xbe0_32, 17, 192);
            if (v12 == NULL) {
                v11 = v1;
            } else {
                sub_14080b790(v12);
                v11 = a1->f0xb1c_32;
            }
        }
        v13 = v11 - 1;
        if (v13 != (uint32_t)v2) {
            *(uint32_u *)v3 = *(uint32_u *)((void *)a1 + ((uint64_t)v13 << 2) + 2848);
        }
        a1->f0xb1c_32 = v13;
        return;
    continue_141545bd0:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
