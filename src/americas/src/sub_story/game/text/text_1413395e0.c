#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/audio/audio_140675970.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_1412212e0.h"
#include "americas/src/sub_story/game/audio/audio_141351990.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/stats/stats_145897990.h"

int32_t sub_1413395e0(struct s_1413395e0_0 *a1, struct s_14026a8d0_0 *a2)
{
    struct s_1413395e0_32 *v1;
    uint64_t v2;
    struct s_141339860_0 *v3;
    struct s_1413395e0_33 *v4;
    float v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[12];

    v1 = (struct s_1413395e0_32 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    v3 = (struct s_141339860_0 *)sub_14026a8d0(v1, 0, 0, v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141339860(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1413398f0(v1, __noarg, __noarg, __noarg) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141351990(v1->f0x9c_32, 1, 0, 0, 0, 0) != 0) {
        return 0;
    }
    if ((a1->f0x136_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140643ac0(v1, 0, 1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140675970(v1, 0) == 0) {
        if ((uint8_t)sub_145897990(v1) == 0) {
            if ((uint8_t)sub_140ea43e0(v1, 1) == 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1413395e0_33 *)sub_14026a8d0(a2, 0, 0, v2);
    if (((v4 != NULL) & ((void *)v3 != v4)) != 0) {
        return 0;
    }
    if ((void *)v3 == v4) {
        if ((uint8_t)sub_144ff6c80(v4->f0x30_8, v4->f0x9c_32) == 0) {
            if (a1->f0x938_32 == 0) {
                return 1;
            }
            local_68 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_68, local_48);
            v5 = *(float_u *)&local_48[8];
            local_78 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_78, local_58);
            v6 = v5 - *(float_u *)&local_58[8];
            if (0.5f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
                return 0;
            }
        }
    }
    if (a1->f0x938_32 != 2 || (int8_t)a1->f0x130_8 < 0 || (a1->f0x136_8 & 0x10) != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_1413397d0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1413397d0_32 *v2;
    void *v5, *v6;

    if ((uint8_t)sub_14501bbd0(a1, a2) == 0) {
        return 0;
    }
    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v1 * v2->f0x8_32;
            if (*(uint8_t *)(v6 + 48) == 3) {
                return (uint64_t)v6;
            }
        }
    }
    return 0;
}

int8_t sub_141339860(struct s_141339860_0 *a1)
{
    uint8_t v1;
    struct s_141339860_32 *v2;
    struct s_141339860_33 *v3;
    uint64_t v4;

    v1 = a1->f0xfa_8;
    if (((uint32_t)v1 | 4) == 5) {
        return 0;
    }
    v2 = (struct s_141339860_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        if ((v2->f0x413_8 & 0x20) != 0 || (v2->f0x419_8 & 4) != 0) {
            return 0;
        }
    }
    v3 = (struct s_141339860_33 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v3 != NULL) {
        if ((((uint8_t)(v1 - 9) < 3) | ((v3->f0x100_64 != 0) & (v3->f0x121_8 >> 1))) != 0) {
            return 0;
        }
    } else if ((uint8_t)(v1 - 9) < 3) {
        return 0;
    }
    v4 = sub_144e72d10(v2);
    return (uint8_t)v4 ^ 1;
}

int32_t sub_1413398f0(struct s_1413398f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1413398f0_32 *v1;
    struct s_1413398f0_33 *v2;
    uint64_t v3, v7;
    uint8_t v4, v5, v8;
    uint32_t v6, v9;
    struct s_140c96c20_1 *v10;
    struct s_140c96c20_0 *v11;

    v1 = (struct s_1413398f0_32 *)sub_14026a8d0(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413398f0_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v2->f0x404_32;
        v3 = (v6 >> 27) & 1;
        v4 = (v6 & 2) >> 1;
        v5 = (v2->f0x3da_8 & 0x1f) == 12;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) >= 3) {
        v7 = sub_144fc6490(v2->f0x5c_32);
        v8 = (uint8_t)v3 | v4;
        if ((v5 | v8 | (uint8_t)v7) != 1) {
            return 0;
        }
        v3 = (v3 & 0xffffffffffffff00) | v8;
    }
    if ((uint8_t)sub_1412212e0(a1, v1) == 0) {
        v9 = 0;
    } else {
        v9 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)(v1->f0xfa_8 - 12) < 3) {
            return v9;
        }
        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v1->f0x20_64 + 92)) == 0) {
            v10 = (struct s_140c96c20_1 *)a1->f0x38_64;
            v11 = (struct s_140c96c20_0 *)sub_1450da530(v1->f0x9c_32);
            if (((v11 == NULL) | (v10 == NULL)) != 0) {
                v9 = 0;
            } else if ((uint8_t)sub_140c96c20(v11, v10) == 0) {
                v9 = 0;
            }
        }
    }
    return v9;
}
