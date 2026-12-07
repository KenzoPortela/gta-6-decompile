#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14006aed0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_144e53470.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad980.h"

void sub_14006aed0(struct s_14006aed0_0 *a1, struct s_14006aed0_1 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_ad0[16];
    uint8_t local_ac0[976];
    uint8_t local_6f0[136];
    uint8_t local_668[528];
    uint8_t local_458[528];
    uint8_t local_248[529];

    v1 = atomic_add32((uint64_t)&a2->f0xf0_32, 0xffffffff);
    if (v1 == 4) {
        v2 = a1->f0xb8_64;
        v3 = a5;
        *(ptr_u *)&local_ad0[8] = local_ac0;
        *(uint64_u *)local_ad0 = 120;
        *(ptr_u *)&local_ac0[968] = local_6f0;
        *(uint64_u *)&local_ac0[960] = 120;
        *(ptr_u *)&local_6f0[128] = local_668;
        *(uint64_u *)&local_6f0[120] = 64;
        *(ptr_u *)&local_668[520] = local_458;
        *(uint64_u *)&local_668[512] = 64;
        *(ptr_u *)&local_458[520] = local_248;
        *(uint64_u *)&local_458[512] = 64;
        *(uint64_u *)&local_248[512] = 0;
        *(uint64_u *)&local_248[520] = v2;
        *(uint8_t *)&local_248[528] = 0;
        sub_1455ad980(local_ad0, a2);
        sub_144e53c30(a2, local_ad0, 1);
        sub_1400560b0(local_ad0, a3, a4, v3);
        if (a2->f0xe0_8 != 3) {
            sub_144e53a50(a1);
        }
        sub_144e547d0(local_ad0);
    }
    return;
}
