#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144e40400(uint64_t a1)
{
    uint8_t v1, v8;
    uint16_t v2, v4;
    void *v3, *v6;
    bool v5, v7;
    uint16_t local_c;
    uint16_t local_a;

    local_a = 0;
    local_c = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    sub_144e404e0(a1, &local_a, &local_c);
    v2 = local_c;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14a92ea20;
    v4 = local_a;
    if (*(uint16_u *)(v3 + ((uint64_t)v4 << 1)) != v2) {
        return NULL;
    }
    v5 = (v1 & 6) != 0;
    v6 = v3 + ((uint64_t)((uint32_t)v4 >> 6) << 3);
    v7 = (((uint64_t)1 << ((uint8_t)v4 & 0x3f)) & *(uint64_u *)(v6 + 1152)) == 0;
    if ((*(uint64_u *)(v6 + 1088) >> ((uint64_t)v4 & 0x3f)) & 1) {
        v8 = v5 | v7;
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!(v8 != 0), 1)) {
        return (void *)((uint64_t)v4 * 4256 + *(uint64_u *)&g_14a92ea38);
    }
    return NULL;
}
