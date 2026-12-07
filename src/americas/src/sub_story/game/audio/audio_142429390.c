#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"

void sub_142429390(struct s_142429390_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142429390_32 *v3;

    if (a1->f0x13f8_64 == 0) {
        return;
    }
    v1 = a1->f0xf0c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            a1->f0x141c_8 = 0;
            a1->f0x1410_32 = 0;
            a1->f0x1416_16 = ((uint32_t)a1->f0x1416_16 & 0xfffffefe) + 1;
        }
    }
    return;
}
