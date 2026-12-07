#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400518a0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/audio/audio_144eac490.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"

void sub_1408bbb00(struct s_1408bbb00_0 *a1, uint32_t a2, uint32_t a3, struct s_144e702d0_2 *a4, uint64_t a5)
{
    int32_t v1;
    struct s_144e702d0_3 *v2;
    void *v3;
    uint64_t v4, v6;
    struct s_1408bbb00_32 *v5;
    uint8_t local_c0[136];

    sub_144eac4a0(local_c0, a1->f0xd0_64, a1, 0xffffffff);
    sub_140644ef0();
    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (struct s_144e702d0_3 *)a5;
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + 16);
            if (v5->f0x20_32 == a2) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) goto L_b7;
            v3 = v3 + 48;
        }
        v6 = sub_1400518a0(v5->f0x28_32, v5->f0x30_64, a3);
        if (v6 != 0) {
            sub_144eac490(local_c0, (uint32_t)v4);
            sub_144e702d0(local_c0, *(uint64_u *)(v3 + 8), a4, v2, *(uint32_u *)v6);
        }
    }
L_b7:
    sub_140645130();
    sub_144eac600(local_c0);
    return;
}
