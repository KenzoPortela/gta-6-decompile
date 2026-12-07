#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_145756160.h"

void sub_1455131c0(struct s_1455131c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1455131c0_32 *v4;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 176);
        if (v4 == NULL) goto continue_b4;
        if ((int8_t)v4->f0x8e_8 < 0) {
            sub_145756160(a1, v4);
            v4->f0x8e_8 = v4->f0x8e_8 & 0x7f;
            v3 = a1->f0xac_32;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
