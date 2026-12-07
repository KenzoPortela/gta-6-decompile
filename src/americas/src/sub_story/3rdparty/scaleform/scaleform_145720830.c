#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140b9cc10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"

int8_t sub_145720830(struct class_1463fba30 *a1, void *a2, void *a3)
{
    struct s_145720830_32 *v1;
    struct s_145720910_1 *v2;
    uint32_t v3, v5, v6, v7;
    struct s_145720830_33 *v4;
    void *v8, *v9;
    uint128_t v10;
    uint8_t v11;
    uint128_t local_38;

    v1 = (struct s_145720830_32 *)a1->f0x118_64;
    if (v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 114) {
        v2 = (struct s_145720910_1 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_145720910(v1, v2, a2, a3);
            return 1;
        }
    }
    v3 = a1->f0x228_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14ab7f648;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    v9 = v8 + v5 * v4->f0x8_32;
                    sub_144f92060(v9, &local_38);
                    *(uint128_t *)a2 = local_38;
                    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v9,   &v10);
                    v11 = 1;
                    *(uint32_u *)a3 = v10;
                    return v11;
                }
            }
        }
    }
    *(uint128_t *)a2 = 0;
    v10 = 0;
    v11 = 0;
    *(uint32_u *)a3 = v10;
    return v11;
}

void sub_145720910(struct s_145720910_0 *a1, struct s_145720910_1 *a2, void *a3, void *a4)
{
    struct s_144fb8950_0 *v1;
    uint8_t v2;
    struct s_145720910_32 *v3;
    uint64_t v4;
    uint128_t v5;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_d8[152];

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (uint8_t)sub_144eadaa0(v1);
    } else {
        v2 = 0;
    }
    sub_14525fbb0(&local_120);
    v3 = (struct s_145720910_32 *)a1->f0x740_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_140e213a0(v3->f0x90_32, v3->f0x94_32) != 0) {
            local_120 = *(uint64_u *)(a1->f0x740_64 + 144);
        }
    }
    sub_145416810(local_d8);
    v4 = local_120;
    sub_1408fd640(a1, &local_118, a2);
    sub_140b9cc10(local_d8, (__clobbered_rdx & 0xffffffffffff0000) | 1, &local_118, v4, v2);
    sub_1408fd100(local_d8, &local_118);
    *(uint128_t *)a3 = local_118;
    ((float (*)(FD_ANYARGS))sub_1408fd270)(local_d8,   &v5);
    *(uint32_u *)a4 = v5;
    return;
}
