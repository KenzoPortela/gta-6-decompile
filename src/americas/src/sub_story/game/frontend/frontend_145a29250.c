#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29250.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3dc0.h"

void sub_145a29250(struct s_141cd3dc0_0 *a1, struct s_145a29250_1 *a2, uint64_t a3, struct s_145a29250_3 *a4)
{
    uint128_t v1;
    struct s_145a29250_32 *v2;
    uint32_t v3, v4, v7;
    uint64_t v5;
    struct s_145a29250_33 *v6;
    uint8_t local_28[24];

    v1 = *(uint128_t *)a4;
    v2 = (struct s_145a29250_32 *)a4->f0x8_64;
    *(uint64_u *)local_28 = a3;
    *(uint128_u *)&local_28[8] = v1;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
    }
    sub_141cd3dc0(a1, a2, local_28);
    if (a2->f0x10_8 == 1) {
        v4 = a2->f0xc_32;
        v5 = (uint64_t)(v4 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v4 & 0xf) * 24;
        *(uint64_u *)(v5 + 16) = a3;
        v6 = *(ptr_u *)&local_28[16];
        *(uint128_u *)(v5 + 24) = *(uint128_u *)&local_28[8];
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
    }
    sub_1407485e0(*(uint64_u *)&local_28[16]); return;
}
