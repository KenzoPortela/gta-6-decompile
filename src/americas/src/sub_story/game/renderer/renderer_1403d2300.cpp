#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146283270::vf58()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1403d2300_1 *v3;
    struct s_145234970_0 *v6;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_145234970_0 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            return ((uint64_t)(sub_145234970(v6, 1, 0)));
        }
    }
    v6 = NULL;
    return ((uint64_t)(sub_145234970(v6, 1, 0)));
}
