#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bae0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bb50.h"
#include "americas/src/sub_story/game/audio/audio_142a95d60.h"
#include "americas/src/sub_story/game/audio/audio_142a96170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14150bae0(struct s_14150bae0_0 *a1)
{
    struct s_14150bae0_32 *v1;
    uint64_t v2;
    uint16_t v3;

    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)a1 + 16)))->vf1();
    v1 = (struct s_14150bae0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    sub_142a96170(((struct s_14056f5c0_33 *)(v1->f0x20_64)), v1->f0x2a_16);
    if (v1->f0x1a_16 != 0) {
        v2 = v1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = v1->f0xa_16;
    if (v3 != 0) {
        sub_142a95d60(((struct s_142a95d60_0 *)(v1->f0x0_64)), v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    a1->f0x60_64 = 0;
    return;
}
