#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc6ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/task/ai_1418b7700.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/network/network_141a978c0.h"
#include "americas/src/sub_story/game/network/network_141a97ff0.h"
#include "americas/src/sub_story/game/network/network_141a98260.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/audio/audio_142cc6c80.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/scene/scene_14599a920.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

void class_1463654a0::vf19(struct s_14004dc20_0 *a2)
{
    uint128_t xmm1;
    void *v1;
    struct s_142cc6ce0_32 *v2;
    struct s_142cc6ce0_33 *v3;
    struct class_14636d8a0 *v4;
    uint64_t v5;
    uint128_t local_348;
    uint128_t local_338;
    uint8_t local_328[12];
    uint8_t local_318[148];
    uint8_t local_278[268];
    uint128_t local_168;
    uint8_t local_158[272];
    uint8_t local_48[24];

    v1 = (void *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cc6ce0_32 *)sub_145453850(v1);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_278 = 0x79301c77;
    *(uint128_u *)&local_278[8] = 0;
    *(uint128_u *)&local_278[24] = v_eq32x4(xmm1, xmm1);
    *(uint32_u *)&local_278[40] = 0xffffffff;
    *(uint64_u *)&local_278[44] = 0xbf80000000000000;
    *(uint128_u *)&local_278[52] = 0;
    *(uint32_u *)&local_278[68] = 0;
    *(uint64_u *)&local_278[72] = 0x79301c77bf800000;
    *(v256_u *)&local_278[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[192] = 0x79301c77;
    *(v256_u *)&local_278[196] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[228] = 0;
    *(uint64_u *)&local_278[232] = 0x79301c7779301c77;
    *(uint64_u *)&local_278[240] = 0x79301c77;
    *(uint64_u *)&local_278[248] = 0x79301c7700000000;
    *(uint64_u *)&local_278[256] = 0;
    *(uint32_u *)&local_278[264] = 0;
    local_168 = 0;
    if (v2->f0x1e8_16 != 0) {
        v3 = (struct s_142cc6ce0_33 *)v2->f0x1e0_64;
        if (v3->f0x27e_8 == 1) {
            ((struct s_141a98260_0 * (*)(FD_ANYARGS))sub_141a98260)(local_278, ((char *)((void *)v3)) + 16, 0);
            sub_141a97ff0(((struct s_14003e7a0_42 *)(&local_168)), ((struct s_141a97ff0_1 *)(((char *)((void *)v3)) + 288)));
        }
    }
    if (this->f0x10_8 == 1) {
        *(uint32_u *)&local_278[52] = 1;
    }
    if (this->f0x11_8 == 1) {
        *(uint32_u *)&local_278[184] = 1;
    }
    sub_141a978c0(v2, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
    sub_1418b7700(((struct s_1418b7700_0 *)(local_318)));
    *(uint32_u *)&local_318[144] = 0;
    *(ptr_u *)local_328 = (void *)&g_1466e55b0;
    *(uint32_u *)&local_328[8] = 0x170a35b6;
    v4 = (struct class_14636d8a0 *)((struct class_1466e55b0 *)((struct class_1466e55b0 *)local_328))->vf1();
    local_348 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_348, &local_338);
    *(uint128_t *)(((char *)((void *)v4)) + 32) = v_fadd32x4(local_338, u128(0x80000000bf800000, 0x8000000080000000));
    if ((uint8_t)sub_14599a9b0(((void *)(v2->f0x1e0_64)), v2->f0x1e8_16, ((struct class_14636a0d0 *)(v4)), 0) != 0) {
        sub_145baa4c0(((struct s_145baa4c0_0 *)(local_158)), ((struct s_145baa4c0_0 *)(local_278)));
        sub_145baa440(((struct s_14003e7a0_42 *)(local_48)), ((struct s_141a97ff0_1 *)(&local_168)));
        sub_141db2ae0(v2, this->f0xc_32, ((struct s_141a98260_0 *)(local_158)), 0xffffffff, 0, 0, 1);
    } else {
        v4->vt->vf0(v4, 1);
    }
    *(ptr_u *)local_328 = (void *)&g_1466e5550;
    *(uint32_u *)&local_318[12] = 0;
    v5 = *(uint64_u *)&local_318[16];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_141b77260(((struct s_141a98260_0 *)(local_278)));
    return;
}
