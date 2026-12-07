#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140898ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t class_1463d1380__vf16(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140898ad0_32 *v2;

    v1 = a2 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (v2->f0x0_64 != 0) & ((((a2 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0);
        }
    }
    return 0;
}
