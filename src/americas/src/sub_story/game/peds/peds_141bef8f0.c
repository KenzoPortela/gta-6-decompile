#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"

void sub_141bef8f0(struct s_141bef8f0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_2c;

    *(uint64_u *)a2 = sub_140aeb590(0, a1->f0x8_16, &g_14abc44a8);
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            local_2c = *(uint32_u *)(v2 + v4);
            sub_140e5eee0(*(uint64_u *)a2, &local_2c);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    return;
}
