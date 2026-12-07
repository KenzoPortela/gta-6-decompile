#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4eea0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/physics/physics_1448a5100.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef50.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef70.h"

void sub_144e4eea0(struct s_144e4eea0_0 *a1, uint64_t a2)
{
    struct s_144e4eea0_33 *v1;
    struct class_14667a960 *v2;
    uint64_t v3, v5, v6;
    void *v4;
    uint8_t local_30[16];

    if (a1->f0x88_8 == 1) {
        v1 = *(ptr_u *)(a1->f0x0_64 + 152);
        sub_144e4ef50(v1->f0x80_64, v1->f0xa8_64, local_30);
        v2 = (struct class_14667a960 *)a1->f0x18_64;
        v3 = sub_144e4ef70(*(uint64_u *)(class_146354540__vf1((struct class_146354540 *)a1->f0x0_64) + 40), v2, local_30);
        v4 = (void *)a1->f0x8_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint64_u *)v4;
        }
        if (v3 != v5) {
            sub_144dbac30(a1, a1->f0x0_64);
        }
    }
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a1 + 103) & 0xfffffffffffffff0, a1, a2);
    }
    return;
}
