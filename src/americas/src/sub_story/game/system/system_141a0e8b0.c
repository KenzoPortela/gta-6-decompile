#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0e8b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"

uint64_t sub_141a0e8b0(struct s_141a0e8b0_0 *a1, void *a2)
{
    struct s_141a0e8b0_33 *v1;
    struct s_141a0e8b0_34 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 16);
    v2 = (struct s_141a0e8b0_34 *)sub_1405e63c0(v1->f0x18_32, v1->f0x20_64, a1->f0x20_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v2 = (struct s_141a0e8b0_34 *)sub_14019bad0(*(uint32_u *)(v4 + v6));
        if (v2 != NULL) {
            v2 = (struct s_141a0e8b0_34 *)VCALL(a1, 16)(a1, a2, v2);
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return (uint64_t)v2;
}
