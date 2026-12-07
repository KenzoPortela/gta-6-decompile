#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b62710.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

void class_14652bfb0::vf4()
{
    sub_140b62720(this); return;
}

void sub_140b62720(struct class_14652bfb0 *a1)
{
    struct s_140b62720_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4;
    void *v5;
    struct s_140b62720_33 *v6, *v7;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_140b62720_32 *)a1->f0x10_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x18_64;
    v4 = (uint64_t)v2 << 5;
    for (;;) {
        v5 = (void *)(v3 + 16);
        v6 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(((struct s_144ebb550_0 *)(v6))) != 0) break;
        if (v4 == 32) {
            return;
        }
        v3 = v3 + 32;
        v4 = v4 - 32;
    }
    if (v3 == a1->f0x58_64) {
        return;
    }
    a1->f0x58_64 = v3;
    v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
    a1->f0x18_64 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = 0x61e619c3;
    } else {
        v8 = v7->f0x0_32;
    }
    a1->f0x20_32 = v8;
    return;
}
