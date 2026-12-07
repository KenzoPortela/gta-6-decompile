#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_1405eb530(struct s_1405eb530_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v6, v7, v11, v12, v13;
    uint64_t v4, v9, v10;
    struct s_1405eb530_32 *v5;
    struct s_1405eb530_33 *v8;
    void *v14;

    v1 = a1->f0x4_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0 || *(uint32_u *)&g_14abbef40 - a1->f0x34_32 > 5000) {
        return v2;
    }
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7) || v5->f0x0_64 == 0) {
        return v2;
    }
    v8 = *(ptr_u *)&g_14abbe8c8;
    v9 = (uint64_t)v1 << 2;
    v10 = 0;
    do {
        v11 = *(uint32_u *)((void *)a1 + v10 + 8);
        if (v11 == 0x1ffff) goto continue_1405eb632;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v8->f0x30_32) != 0) goto continue_1405eb632;
        if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_1405eb632;
        v14 = (void *)v8->f0x0_64;
        if (v14 == NULL) goto continue_1405eb632;
        if ((uint8_t)sub_144ee7290(*(uint32_u *)(v14 + v12 * v8->f0x8_32 + 156)) != 0) {
            return 0;
        }
    continue_1405eb632:
        v10 = v10 + 4;
    } while (v9 != v10);
    return v2;
}
