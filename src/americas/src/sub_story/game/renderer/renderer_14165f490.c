#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14165f490.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"

int32_t sub_14165f490(void *a1, void *a2)
{
    struct s_14165f490_32 *v1;
    struct s_14165f490_33 *v2;
    struct s_14165f490_34 *v3;
    uint64_t v4, v5;
    struct s_14165f490_35 *v6;
    uint128_t local_58;
    uint8_t local_48[16];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_14165f490_32 *)sub_14165f570(VCALL(a1, 44)(a1, 0));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_14165f490_33 *)v1->f0x48_64;
    v3 = (struct s_14165f490_34 *)v2->f0x10_64;
    if (v3->f0xc_8 == 0) {
        return 0;
    }
    v4 = 17;
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)((void *)v3 + v4) != 0) {
            v6 = *(ptr_u *)(v1->f0x70_64 + (v5 << 3));
            if (v6 != NULL) {
                local_58 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_58, local_48);
                if ((uint8_t)sub_144e97680(v6->f0x64_32, v6->f0x68_64, local_48) != 0) {
                    return (__clobbered_rdx & 0xffffffffffffff00) | 1;
                }
                v2 = (struct s_14165f490_33 *)v1->f0x48_64;
            }
        }
        v3 = (struct s_14165f490_34 *)v2->f0x10_64;
        v5 = v5 + 1;
        v4 = v4 + 12;
        if (v5 >= v3->f0xc_8) {
            return 0;
        }
    }
}

uint64_t sub_14165f570(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x745d93dc);
}
