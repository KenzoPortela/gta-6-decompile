#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"

int8_t sub_1450e5570(struct s_1450e5570_0 *a1)
{
    int8_t v1;
    uint32_t v2, v5, v7;
    uint64_t v3, v8;
    uint8_t v4;
    struct s_1450e5570_32 *v6;

    v1 = a1->f0x2_8;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        v4 = 1;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + (v3 << 2) + 68);
            if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                    return v4 & 1;
                }
            }
            v8 = v3 + 1;
            v4 = v3 < (uint64_t)v1;
            if (__builtin_expect(!!((uint8_t)v2 == v8), 1)) {
                return v4 & 1;
            }
            v3 = v8;
        }
    }
    return 0 & 1;
}
