#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407fe7c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"

void class_14652be60::vf4()
{
    sub_1407fe7d0(this); return;
}

void sub_1407fe7d0(struct class_14652be60 *a1)
{
    struct s_1407fe7d0_32 *v1;
    uint32_t v2, v8;
    void *v3, *v5;
    uint64_t v4;
    struct s_1407fe7d0_33 *v6, *v7;

    if (a1->f0x48_8 != 1) {
        return;
    }
    v1 = (struct s_1407fe7d0_32 *)a1->f0x10_64;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    for (;;) {
        v5 = ((char *)(v3)) + 32;
        v6 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
        if (v6 == NULL) break;
        if ((uint8_t)sub_144ebb550(((struct s_144ebb550_0 *)(v6))) != 0) break;
        if (v4 == 40) {
            return;
        }
        v3 = ((char *)(v3)) + 40;
        v4 = v4 - 40;
    }
    if ((uint64_t)v3 != a1->f0x58_64) {
        a1->f0x58_64 = (uint64_t)v3;
        v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)v5));
        a1->f0x18_64 = (uint64_t)v7;
        if (v7 == NULL) {
            v8 = 0x61e619c3;
        } else {
            v8 = v7->f0x0_32;
        }
        a1->f0x20_32 = v8;
    }
    return;
}
