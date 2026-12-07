#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094e0b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_145429bf0.h"

int8_t sub_14094e0b0(void)
{
    sub_14094e0c0();
    return 1;
}

void sub_14094e0c0(void)
{
    sub_14094e0d0(); return;
}

void sub_14094e0d0(void)
{
    sub_14094e0f0(*(uint64_u *)&g_14a95dee0 + 8);
    sub_145429bf0(); return;
}

void sub_14094e0f0(struct s_14094e0f0_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    struct s_14094e0f0_32 *v3;
    uint64_t v4, v6, v8;
    struct s_14023b840_0 *v7;

    v1 = (void *)a1->f0x120_64;
    v2 = a1->f0x11c_32;
    if (v2 == 0) {
        (void)(atomic_xchg32((uint64_t)&a1->f0x11c_32, 0));
        return;
    }
    v3 = *(ptr_u *)&g_14abbf348;
    v4 = ((uint64_t)v2 << 7) + ((uint64_t)v2 << 2);
    for (;;) {
        v5 = *(uint32_u *)v1;
        v6 = v3->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) == (uint16_t)(v5 >> 16)) {
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14023b840(v7, v1);
                v3 = *(ptr_u *)&g_14abbf348;
            }
        }
        v1 = v1 + 132;
        v8 = v4 - 132;
        if (v4 == 132) break;
        v4 = v8;
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x11c_32, 0));
    return;
}
