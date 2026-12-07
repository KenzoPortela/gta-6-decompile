#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bab980.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

void sub_145bab980(struct s_145bab980_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v2;
    struct s_144ef62d0_0 *v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)a2 == 0) {
            if (a3 == 0) goto L_145bab9ec;
            if ((*(uint32_u *)(v2 + 232) & 0x3c0000) != 0x180000) goto L_b6;
        } else if ((*(uint32_u *)(v2 + 232) & 0x380000) != 0x180000) {
            v3 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(v2 + 156));
            if ((uint8_t)sub_144ef62d0(v3, 0) == 0) goto L_b6;
            a2 = (uint32_t)a2;
        }
        sub_141db4130(v1 + 400, a2);
        goto L_b6;
    }
L_145bab9ec:
    if (((uint8_t)a2 | a3) == 0) {
        return;
    }
L_b6:
    if ((uint8_t)sub_140213500(v2) != 0) {
        a1->f0x74_8 = 1;
    }
    return;
}
