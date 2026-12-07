#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142722310.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142722310(uint64_t a1, struct s_142722310_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    sub_142722330(a2->f0x0_64, v1); return;
}

void sub_142722330(struct s_142722330_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    struct s_142722330_0 *v2;
    uint16_t v3;
    struct s_1403c9020_0 *v4, *v5;

    v1 = (uint64_t)a2 * 56 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x32_16;
        if (v3 == 0) goto continue_b6;
        v4 = (struct s_1403c9020_0 *)v2->f0x28_64;
        v5 = v4;
        v6 = (uint32_t)v3 << 5;
        do {
            sub_1403c9020((void *)v5 + 16);
            sub_1403c9020(v5);
            v5 = (void *)v5 + 32;
            v6 = v6 - 32;
        } while (v6 != 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b6:
        sub_1403c9020((void *)v2 + 24);
        sub_1403c9020(v2);
        v2 = (void *)v2 + 56;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
