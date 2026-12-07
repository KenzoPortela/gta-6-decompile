#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d67490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_143d67490(struct s_1451a56d0_0 *a1, void *a2, struct s_143d67490_2 *a3)
{
    struct s_143d67490_32 *v1;
    void *v2, *v3;
    uint8_t v4, v5;
    uint32_t v6;

    v1 = (struct s_143d67490_32 *)sub_1451a56d0(a1);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0xffffffff;
    } else {
        *(uint32_u *)a2 = (int32_t)(v1->f0xd0_32 << 21) >> 21;
        sub_1453c60b0((void *)a3 + 224, (void *)v1 + 480);
        v2 = (void *)a3 + 272;
        v3 = (void *)v1 + 528;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
            *(uint128_t *)v2 = *(uint128_t *)v3;
        }
        a3->f0x5c_32 = v1->f0x15c_32;
        sub_1451b9ca0((void *)a3 + 112, (void *)v1 + 384);
        a3->f0xd4_32 = v1->f0x1d4_32;
        v4 = v1->f0x230_8;
        if (a3->f0x130_8 != v4) {
            a3->f0x130_8 = v4;
        }
        v5 = v1->f0x1a0_8;
        if (a3->f0xa0_8 != v5) {
            a3->f0xa0_8 = v5;
        }
        v6 = v1->f0x140_32;
        if (a3->f0x40_32 != v6) {
            a3->f0x40_32 = v6;
        }
    }
    return;
}
