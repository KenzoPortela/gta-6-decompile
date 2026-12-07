#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360eea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_141cc6310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void class_1464795a0__vf3(uint64_t a1, struct s_14360eea0_1 *a2, void *a3)
{
    struct s_141564050_0 *v1;
    struct s_1450caf90_0 *v2;
    struct s_14360eea0_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;

    v1 = (struct s_141564050_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1450caf90_0 *)sub_141564050(v1);
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_146330040 *)((struct class_146330040 *)v12))->ctor(v2, 0);
            sub_1408e2990(((char *)(a3)) + 72, ((struct s_1400016d0_33 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
