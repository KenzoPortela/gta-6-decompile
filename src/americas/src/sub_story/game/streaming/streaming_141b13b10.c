#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_141b13b10(struct s_141b13b10_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    struct s_141b13b10_32 *v4;
    void *v7;

    v1 = a1->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2));
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_141b13b90(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156), 1);
        }
    continue_b7:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_141b13b90(uint32_t a1, uint8_t a2)
{
    struct s_14078d0c0_0 *v1;

    v1 = (struct s_14078d0c0_0 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14078d0c0(v1, ((uint64_t)a2 << 34) | 0x20); return;
}
