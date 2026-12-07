#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426afcc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1419a1d50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"

void sub_1426afcc0(struct s_1426afcc0_0 *a1)
{
    void *v1, *v3;
    int32_t v2;
    int64_t v4, v6;
    struct s_1426afcc0_32 *v5;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1 + 8;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 300) << 4) + 8);
        if (v5 == NULL) goto continue_b6;
        v5->f0x29_8 = v5->f0x29_8 | 1;
        sub_144f1fc60((void *)v5 + 64);
        if (v5->f0x44_16 == 0xffff || v5->f0x46_16 == 0xffff) {
            VCALL(v5, 45)(v5, a1->f0x170_64, 1);
        }
    continue_b6:
        v4 = v4 + 1;
        sub_140004b40(v1);
        v6 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v4 < v6);
    sub_144d9dab0(v1); return;
}
