#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t sub_141f72990(struct s_141f72990_0 *a1)
{
    uint32_t v1, v5;
    struct s_144da31b0_0 *v2;
    uint64_t v3, v4, v7, v8, v9;
    struct s_144da31b0_0 *v6;

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_144da31b0_0 *)(a1->f0x68_64 + 24);
        v3 = v1;
        for (;;) {
            if (sub_144da31b0(v2) != 0) {
                return 0;
            }
            v2 = (void *)v2 + 48;
            v4 = v3 - 1;
            if (v3 == 1) break;
            v3 = v4;
        }
    }
    v5 = a1->f0x164_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_144da31b0_0 *)(a1->f0x168_64 + 24);
        v7 = v5;
        for (;;) {
            if (__builtin_expect(!!(sub_144da31b0(v6) != 0), 1)) {
                return 0;
            }
            v6 = (void *)v6 + 48;
            v8 = v7 - 1;
            if (v7 == 1) break;
            v7 = v8;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - a1->f0x298_32 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149d17244 + ((uint64_t)*(uint8_t *)&g_149d17250 << 2)))), 1)) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 120) != 0) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 376) != 0) {
        return 0;
    }
    if (sub_144da31b0((void *)a1 + 112) != 0) {
        return 0;
    }
    v9 = sub_144da31b0((void *)a1 + 368);
    if (v9 == 0) {
        return 1;
    }
    return 0;
}
