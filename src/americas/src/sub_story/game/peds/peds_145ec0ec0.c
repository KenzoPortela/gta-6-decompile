#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ec0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"

int32_t sub_145ec0ec0(struct s_145ec0ec0_0 *a1, struct s_145ec0ec0_1 *a2)
{
    uint32_t v1, v2, v3, v6, v9, v10;
    bool v4, v5, v11;
    uint8_t v7, v8;

    v1 = a1->f0x2c_32;
    v2 = *(uint32_u *)&g_149e71520;
    v4 = v1 > v2;
    v3 = a2->f0x2c_32;
    if (__builtin_expect(!!(((v3 <= v2) | v4) == 0), 0)) {
        return 0xffffffff;
    }
    v5 = v3 > v2;
    if (((v1 <= v2) | v5) != 1) {
        return 1;
    }
    if (__builtin_expect(!!(v4 || v5), 0)) {
        v6 = *(uint32_u *)&g_149e71524;
        v7 = v1 <= v6;
        v8 = v3 > v6;
        if ((v7 & v8) != 0) {
            return 0xffffffff;
        }
        if ((v7 | v8) == 0) {
            return 1;
        }
    }
    v9 = a2->f0x28_32;
    v10 = a1->f0x28_32;
    v11 = v10 < v9;
    if (v10 > v9) {
        return 0xffffffff;
    }
    return (uint32_t)v11;
}
