#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

int32_t class_14652ba50__vf6(struct class_14652ba50 *self)
{
    uint64_t rsi;
    struct s_140090d20_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7, v8;
    void *v5;
    struct s_140090d20_33 *v6;

    v1 = (struct s_140090d20_32 *)self->f0xa0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14927f938 != 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9ec598 == 0), 1)) {
        return v2;
    }
    if (self->f0xd8_32 == 0) {
        v3 = sub_144eba840(*(uint64_u *)(self->f0x18_64 + 88));
        if (sub_144eba870(v1->f0x48_32, v1->f0x50_64, (uint32_t)v3) != 0) {
            return 0;
        }
    }
    v4 = self->f0xfc_32;
    if (v4 == 0) {
        return v2;
    }
    v5 = (void *)self->f0x100_64;
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = (uint64_t)v4 << 2;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(v5 + v8);
        if (v9 == 0x1ffff) goto continue_140090dc1;
        v10 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v10 & v6->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v9 & 0xfffe0000) && v6->f0x0_64 != 0) {
            return 0;
        }
    continue_140090dc1:
        v8 = v8 + 4;
    } while (v7 != v8);
    return v2;
}
