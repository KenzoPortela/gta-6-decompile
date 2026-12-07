#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517d8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_14517d8a0(void)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    void *v3;
    int32_t v7;

    v1 = sub_144f86280();
    v2 = *(uint32_u *)&g_14927f914;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14927f918;
    v4 = (uint64_t)v2 << 3;
    if ((uint32_t)v1 <= 3) {
        v5 = 0;
        for (;;) {
            sub_14517d920(*(uint64_u *)(v3 + v5));
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
    }
    v6 = 0;
    v7 = 0;
    do {
        if ((uint8_t)sub_14517d920(*(uint64_u *)(v3 + v6)) == 0) goto continue_b7;
        if (v7 > 18) {
            return;
        }
        v7 = v7 + 1;
    continue_b7:
        v6 = v6 + 8;
    } while (v4 != v6);
    return;
}

int32_t sub_14517d920(struct s_14517d920_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6, v7;
    struct s_14517d920_33 *v8;

    if (a1->f0x161_8 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x28_64 + 96);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e3f230(v1, a1->f0x18c_32) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    a1->f0x18c_32 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x4c_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)a1->f0x50_64;
    v5 = (void *)a1 + 64;
    v6 = (uint64_t)v3 << 4;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v7 + 8);
        sub_1402ad290(v8->f0x24_32, v8->f0x28_64, v5);
        v7 = v7 + 16;
    } while (v6 != v7);
    return v2;
}
