#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c7ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_1411c7bc0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_1411c7ab0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1411c7ab0_32 *v2;
    void *v5, *v6, *v7, *v10;
    struct s_1411c7ab0_33 *v8;
    v256_t v9;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = v5 + v3 * v2->f0x8_32;
        v7 = v6 + 156;
        v8 = (struct s_1411c7ab0_33 *)sub_145049640(*(uint32_u *)v7);
        if (v8 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v6, *(uint16_u *)(v6 + 192), 21, 1, 1, 1, 1, 5);
            v8 = (struct s_1411c7ab0_33 *)sub_145049640(*(uint32_u *)v7);
            if (v8 == NULL) {
                return;
            }
        }
        v9 = *(v256_u *)a1;
        v10 = (void *)v8->f0x20_64;
        *(v256_u *)(v10 + 3240) = *(v256_u *)(a1 + 32);
        *(v256_u *)(v10 + 3208) = v9;
        sub_1411c7bc0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 840), v8); return;
    }
    return;
}
