#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425abee0.h"

int32_t sub_1425abee0(struct s_1425abee0_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    do {
        if (a1->f0xf1_8 != 1) goto continue_b5;
        v2 = a1->f0x1c_32;
        v3 = (uint32_t)a3 - v2;
        if ((uint32_t)a3 < v2) {
            return *(uint32_u *)(a1->f0x28_64 + ((uint64_t)(uint32_t)a3 << 3));
        }
        a3 = v3;
    continue_b5:
        a1 = (void *)a1 + 248;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 0;
}
