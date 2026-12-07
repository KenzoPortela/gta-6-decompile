#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab5f80.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_142568270.h"

void sub_144ab5f80(uint64_t a1, uint32_t a2)
{
    struct s_144ab5f80_32 *v1;
    struct s_144ab5f80_33 *v2;
    struct s_144ab5f80_34 *v3;
    uint32_t v4;
    struct s_144ab5f80_37 *v5;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_144ab5f80_32 *)sub_140081790(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ab5f80_33 *)v1->f0x28_64;
    if (v2 == NULL || v2->f0x118_16 == 0) {
        return;
    }
    v3 = *(ptr_u *)v2->f0x110_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x10_64 + 224);
    if (v4 == 0) {
        v4 = *(uint32_u *)(v2->f0x10_64 + 40);
    }
    if (v4 == 3) {
        v5 = (struct s_144ab5f80_37 *)v3->f0x30_64;
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xe58db361)   != 0) {
                sub_1425686a0(a1, v5->f0x20_32); return;
            }
        }
    }
    return;
}
