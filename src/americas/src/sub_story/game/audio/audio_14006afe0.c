#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

void class_14652c020__vf4(struct class_14652c020 *self)
{
    sub_14006aff0(self); return;
}

void sub_14006aff0(struct class_14652c020 *a1)
{
    struct s_14006aff0_32 *v1;
    uint32_t v2, v9;
    uint64_t v3, v4, v7;
    void *v5;
    struct s_14006aff0_33 *v6, *v8;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_14006aff0_32 *)a1->f0x10_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x18_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    for (;;) {
        v5 = (void *)(v3 + 16);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(v6) != 0) break;
        if (v4 == 40) {
            return;
        }
        v3 = v3 + 40;
        v4 = v4 - 40;
    }
    if (v3 == a1->f0x58_64) {
        return;
    }
    a1->f0x58_64 = v3;
    v7 = *(uint64_u *)(v3 + 24);
    if (v7 != a1->f0x60_64) {
        a1->f0x60_64 = v7;
        v8 = *(ptr_u *)v5;
        a1->f0x18_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v9 = v8->f0x0_32;
        } else {
            v9 = 0x61e619c3;
        }
        a1->f0x20_32 = v9;
    }
    return;
}
