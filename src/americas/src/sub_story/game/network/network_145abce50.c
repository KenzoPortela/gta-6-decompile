#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abce50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_141d28470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145abce50(struct s_145abce50_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_145abce50_32 *v3;
    uint32_t v4, v8;
    void *v5, *v7;

    if (a1->f0x8_16 == 0) {
        if (a1->f0xa_16 != 0) {
            v1 = a1->f0x0_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_145abce50_32 *)sub_141d28470(*(uint32_u *)(a1->f0x0_64 + v2 * 12));
        if (v3 == NULL) goto continue_b3;
        v4 = v3->f0x4_32;
        if (v4 == 0) goto continue_b3;
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        for (;;) {
            v7 = v5 + (v6 << 3);
            if (*(uint64_u *)v7 == (uint64_t)a1) break;
            v6 = v6 + 1;
            if (v4 == v6) goto continue_b3;
        }
        v8 = v4 - 1;
        if (v8 != (uint32_t)v6) {
            *(uint64_u *)v7 = *(uint64_u *)(v5 + ((uint64_t)v8 << 3));
            v6 = v3->f0x4_32 - 1;
        }
        v3->f0x4_32 = v6;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    if (a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
