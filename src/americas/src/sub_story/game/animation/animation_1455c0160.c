#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455c0160.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"

int8_t sub_1455c0160(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v10;
    void *v2, *v4, *v7, *v8;
    uint64_t v3, v9, v11;
    struct s_1455c0160_32 *v5;
    uint16_t v6;

    v1 = *(uint32_u *)&g_148982234;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_148982238;
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        v4 = v2 + 32;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x48_16;
        if (v6 != 0) {
            v7 = (void *)v5->f0x40_64;
            v8 = v7;
            v9 = (uint32_t)v6 << 2;
            do {
                if (*(uint32_u *)v8 != a1) goto continue_1455c01a4;
                v10 = (uint32_t)(((uint64_t)v8 - (uint64_t)v7) >> 2);
                *(uint32_u *)a4 = v10;
                if (v10 == -1) goto continue_1455c01b5;
                *(uint64_u *)a2 = *(uint64_u *)(v2 + 40);
                v11 = *(uint64_u *)v4;
                *(uint64_u *)a3 = v11;
                return 1;
            continue_1455c01a4:
                v8 = v8 + 4;
                v9 = v9 - 4;
            } while (v9 != 0);
        }
        *(uint32_u *)a4 = 0xffffffff;
    continue_1455c01b5:
        v2 = v2 + 64;
    } while ((uint64_t)v2 != v3);
    return 0;
}
