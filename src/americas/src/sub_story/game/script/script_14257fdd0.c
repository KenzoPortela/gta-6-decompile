#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14257fdd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"

void *sub_14257fdd0(uint16_t a1)
{
    if (a1 == 0xffff) {
        return NULL;
    }
    return (void *)(((uint32_t)a1 << 4) + *(uint64_u *)(*(uint64_u *)&g_149dc62c8 + 104));
}

uint64_t sub_14257fdf0(uint16_t a1)
{
    struct s_14257fdf0_32 *v1;

    v1 = (struct s_14257fdf0_32 *)sub_14257fdd0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14257fe20(v1->f0x0_64, v1->f0x8_16);
}

uint64_t sub_14257fe20(void *a1, uint16_t a2)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t v6;

    v1 = a2;
    if (a2 == 0) {
        v2 = a1;
    } else {
        v3 = v1;
        v2 = a1;
        do {
            v4 = v3 >> 1;
            v5 = v2 + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v3 = v6 > 0x3a9aa10d ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < 0x3a9aa10e ? (uint64_t)v5 + 24 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if (__builtin_expect(!!((uint64_t)v2 == (uint64_t)a1 + v1 * 24), 0)) {
        return 0;
    }
    return *(uint32_u *)v2 == 0x3a9aa10e ? (uint64_t)v2 + 8 : 0;
}
