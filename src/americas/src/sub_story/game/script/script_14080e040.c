#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080e040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"

int32_t sub_14080e040(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    struct s_14080e040_32 *v5;
    void *v7;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(a1 + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0x138000) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return v2;
        }
    }
    v5 = *(ptr_u *)&g_14ab7f7c8;
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) == 0) {
        v2 = *(uint32_u *)(v7 + v6 * v5->f0x8_32 + 4);
        *(uint32_u *)a2 = v2;
        return v2;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return v2;
}
