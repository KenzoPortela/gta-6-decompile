#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e15d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"

uint64_t class_1463b57f0::vf34()
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_1457e15d0_32 *v3;

    v1 = this->f0x2984_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((v3->f0x0_64 != 0) & (v6 == 0));
        }
    }
    return 0;
}
