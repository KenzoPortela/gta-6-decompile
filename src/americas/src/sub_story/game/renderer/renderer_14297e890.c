#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_14297e890(struct s_14297e890_0 *a1, uint32_t a2, struct s_14297e890_2 *a3)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    struct s_14297e890_32 *v3;
    void *v6;

    v1 = a1->f0x1894_32;
    if (v1 != a1->f0x1890_32) {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        a1->f0x1894_32 = v1 + 1;
        v6 = (void *)a1 + (uint64_t)v1 * 12;
        *(uint32_u *)(v6 + 6296) = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(uint32_u *)(v6 + 6300) = a2;
        *(uint32_u *)(v6 + 6304) = 0xffffffff;
    }
    return;
}
