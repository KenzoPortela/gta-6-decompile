#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141868a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_144621d10.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466527e0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 1) {
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_141868be0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141868b70(this);
            return 0;
        }
        if (a3 == 1) {
            sub_141868ae0(this);
            return 0;
        }
        if (a3 == 0) {
            sub_141868ce0(this);
            return 0;
        }
        if (a3 != 2) {
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141868ae0(struct class_1466527e0 *a1)
{
    struct class_14633aab0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_141868ae0_32 *v4;
    struct s_141868ae0_33 *v5;
    uint32_t local_14;

    v1 = (struct class_14633aab0 *)a1->f0x378_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144623a00(a1, v2); return;
    }
    if ((v1->f0x22c_8 & 2) != 0) {
        sub_14112fc80(v1, &local_14, 0x1abf7885);
        v3 = local_14;
        if (v3 == 0xa0dd802f || v3 == 0xb248cdfd) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_144623a00(a1, v2); return;
        }
        if (v3 == 0xf312ea27) {
            v2 = 0;
            sub_144623a00(a1, v2); return;
        }
    } else {
        v4 = (struct s_141868ae0_32 *)a1->f0x370_64;
        if (v4 != NULL) {
            v5 = (struct s_141868ae0_33 *)v4->f0x50_64;
            if (v5 != NULL) {
                if ((v5->f0x22c_8 & 8) != 0) {
                    v2 = 0;
                    sub_144623a00(a1, v2); return;
                }
            }
        }
    }
    return;
}

void sub_141868b70(struct class_1466527e0 *a1)
{
    struct s_14521d3d0_0 *v1;

    sub_1408e2260(((char *)((void *)a1)) + 808, ((void *)(&g_146659484)));
    v1 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_14521d3d0(v1, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x10_64))) + 136))), 0, 0, 1);
    }
    a1->f0x6a8_64 = (uint64_t)v1;
    sub_141868df0(a1); return;
}

__regs_t sub_141868be0(struct class_1466527e0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    struct class_14633aab0 *v4;
    struct s_141868be0_33 *v5;

    v1 = ((char *)((void *)a1)) + 808;
    if (a1->f0x378_64 == 0) {
        if ((uint8_t)sub_1402130b0(v1) != 0) {
            sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        }
    }
    v2 = ((int32_t (*)(FD_ANYARGS))sub_1402130b0)(v1,   &v3);
    if ((uint8_t)v2 != 0) {
        v4 = (struct class_14633aab0 *)a1->f0x378_64;
        if (v4 == NULL || (v4->f0x22c_8 & 2) == 0) {
            sub_140210500(((struct class_146657060 *)(v1)));
            ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 1,   &v3);
        }
    }
    v5 = (struct s_141868be0_33 *)sub_14531ddb0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v5 == NULL) {
        return __regs(  (uint64_t)v5,   v3);
    }
    return __tailcall(sub_141868c80(((struct class_146401850 *)(v5->f0xb8_64))));
}

void sub_141868c80(struct s_141868c90_0 *a1)
{
    if (a1 != NULL) {
        sub_141868c90(a1); return;
    }
    return;
}

void sub_141868c90(struct s_141868c90_0 *a1)
{
    if ((int32_t)a1->f0x15c_32 > 0) {
        sub_1407fb5b0(((struct s_1407fb5b0_0 *)(a1)), 0);
        a1->f0x15c_32 = 3;
    }
    if ((int32_t)a1->f0x160_32 > 0) {
        sub_1407fb5b0(((struct s_1407fb5b0_0 *)(a1)), 1);
        a1->f0x160_32 = 3;
    }
    return;
}

void sub_141868ce0(struct class_1466527e0 *a1)
{
    struct s_141868ce0_33 *v1;
    uint64_t v2;
    struct s_144da54f0_1 *v3;
    struct s_141868ce0_36 *v4;
    uint32_t v5;

    v1 = (struct s_141868ce0_33 *)a1->f0x10_64;
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    v3 = (struct s_144da54f0_1 *)sub_14010acb0(((void *)(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 8))));
    if (v3 != NULL) {
        sub_144da54f0(((struct s_140034e90_1 *)(a1->f0x6a8_64)), v3, 0, ((uint64_t)(&g_14abbebc8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0xe4ff5db7, 208);
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x378_64)), 0xa471e7f, *(uint32_u *)&g_149e39110);
    sub_1402f0770(((struct class_14633aab0 *)(a1->f0x378_64)), 0x9f4b2683, ((struct s_140034e90_1 *)(a1->f0x6a8_64)));
    v4 = (struct s_141868ce0_36 *)sub_1450f21c0(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint32_t)(uint8_t)sub_144ead4e0(v4->f0x8_64, ((void *)(v4->f0x28_64))) << 2;
    }
    a1->f0x6bc_32 = (a1->f0x6bc_32 & 0xfffffffb) | v5;
    a1->f0x6b8_32 = 2;
    return;
}

void sub_141868df0(struct class_1466527e0 *a1)
{
    struct s_141868df0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint16_t local_8a;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[32];

    if (a1->f0x6b0_16 < 2048) {
        return;
    }
    v1 = (struct s_141868df0_32 *)a1->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 129;
    } else if ((*(uint8_t *)(v2 + 41) & 8) != 0) {
        v3 = 135;
    } else {
        v3 = (*(uint8_t *)(v2 + 181) & 8) == 0 ? (uint32_t)129 : 135;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, local_78);
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_58);
    v4 = v_fsub32x4(*(uint128_t *)&local_58[16], *(uint128_u *)local_58);
    v5 = atan2f(v1->f0x44_32, v1->f0x54_32);
    local_68 = v_shuffle32x4(v4, v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000)), 4, 5, 2, 3);
    ((void (*)(FD_ANYARGS))sub_140681290)(&local_8a, local_78, &local_68, v5, v3, 0x1ffff);
    a1->f0x6b0_16 = local_8a;
    a1->f0x6b4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
