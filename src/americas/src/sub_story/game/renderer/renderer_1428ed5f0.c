#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed5f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1428ed5f0(struct s_1428ed5f0_0 *a1)
{
    sub_144fefc30((void *)a1 + 24);
    a1->f0x20_64 = 0;
    return;
}

void sub_1428ed610(void)
{
    struct s_1428ed6b0_0 *v1;
    struct s_1428ed610_32 *v2;
    uint16_t v3;
    void *v4, *v5;
    uint64_t v6, v7;

    v1 = *(ptr_u *)&g_147b944d0;
    if (v1 == NULL) {
        *(uint64_u *)&g_147b944d0 = 0;
        return;
    }
    sub_1428ed6b0(v1);
    v2 = *(ptr_u *)&g_147b944d0;
    if (v2 == NULL) {
        *(uint64_u *)&g_147b944d0 = 0;
        return;
    }
    v3 = v2->f0xa_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x0_64;
        v5 = v4 + 24;
        v6 = (uint64_t)((uint32_t)v3 << 3) * 5;
        do {
            sub_144fefc30(v5);
            if (*(uint16_u *)(v5 - 6) == 0) goto continue_b7;
            v7 = *(uint64_u *)(v5 - 16);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v5 = v5 + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    *(uint64_u *)&g_147b944d0 = 0;
    return;
}

void sub_1428ed6b0(struct s_1428ed6b0_0 *a1)
{
    uint64_t v1, v2, v6, v7;
    uint16_t v3;
    void *v4, *v5;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1428ed5f0(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 40;
        } while (v2 < a1->f0x8_16);
    }
    v3 = a1->f0xa_16;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = v4 + 24;
        v6 = (uint64_t)((uint32_t)v3 << 3) * 5;
        do {
            sub_144fefc30(v5);
            if (*(uint16_u *)(v5 - 6) == 0) goto continue_b8;
            v7 = *(uint64_u *)(v5 - 16);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 40;
            v6 = v6 - 40;
        } while (v6 != 0);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
