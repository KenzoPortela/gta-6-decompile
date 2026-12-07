#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141046be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

void sub_141046be0(struct s_141046be0_0 *a1, void *a2)
{
    struct s_141046be0_32 *v1;
    uint32_t v2, v3, v4, v6;
    void *v5, *v7, *v10;
    uint64_t v8, v9;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = v2 & 0x1ffff;
    v5 = (void *)a1 + 8;
    v6 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v7 = v5;
    v8 = (uint64_t)v3 << 2;
    while (*(uint32_u *)v7 != v6) {
        if (v8 == 4) {
            return;
        }
        v7 = v7 + 4;
        v8 = v8 - 4;
    }
    v9 = v3 - 1;
    v10 = v5 + (v9 << 2);
    if (v10 != v7) {
        *(uint32_u *)v7 = *(uint32_u *)v10;
        v9 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v9;
    return;
}
