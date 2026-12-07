#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145450ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/game/physics/physics_140a334d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145450ab0(struct s_145450ab0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v9, v16, v20, v25, v27, v29, v32;
    void *v2, *v3, *v17, *v18, *v21, *v24, *v31;
    struct s_145450ab0_36 *v4, *v10, *v33;
    int32_t v5, v11, v19;
    uint32_t v6, v7, v8, v12, v13, v14, v28;
    uint8_t v15, v26;
    uint128_t v22, v23;
    struct s_145450ab0_37 *v30;
    uint64_t local_80;
    uint32_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_140a33350() != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = (void *)sub_144e6b090(*(uint64_u *)v1);
    if (a2 == 0) {
        return;
    }
    sub_14088d4f0(a1, v2, 0, a1->f0x2d2c8_f32 * 30.0f);
    sub_14088d480(a1, v2, ~a1->f0x2d2e4_32 & 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140a334d0(a1);
    VCALL(v2, 53)(v2, a1->f0x100_64, 1);
    VCALL(v2, 54)(v2, a2, 1);
    VCALL(v2, 54)(v2, a3, 1);
    v3 = (void *)((uint64_t)a1 + 0x220750);
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x50_32;
    if (v5 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v5) & 0x7ffffff0) != 0) {
        v6 = (uint32_t)sub_144f244b0((uint8_t)v4->f0x54_32, (uint32_t)(v5 + 1) & 0xf);
        v7 = atomic_cas32((uint64_t)&v4->f0x50_32, (uint32_t)v5, v6);
        v8 = v6;
    } else {
        v8 = v5;
    }
    v9 = sub_144f244b0((uint8_t)v4->f0x54_32, v8 & 0xf);
    VCALL(v2, 62)(v2, *(uint64_u *)((void *)v4 + ((uint64_t)(uint32_t)v9 << 3) + 88), 5);
    VCALL(v2, 39)(v2, *(uint16_u *)&g_147c821f6, a1->f0x100_64);
    VCALL(v2, 40)(v2, *(uint16_u *)&g_147c82218, a2);
    VCALL(v2, 40)(v2, *(uint16_u *)&g_147c8221a, a3);
    v10 = *(ptr_u *)v3;
    v11 = v10->f0x50_32;
    if (v11 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v11) & 0x7ffffff0) != 0) {
        v12 = (uint32_t)sub_144f244b0((uint8_t)v10->f0x54_32, (uint32_t)(v11 + 1) & 0xf);
        v13 = atomic_cas32((uint64_t)&v10->f0x50_32, (uint32_t)v11, v12);
        v14 = v12;
    } else {
        v14 = v11;
    }
    v15 = v10->f0x54_32;
    local_80 = v1;
    v16 = sub_144f244b0(v15, v14 & 0xf);
    VCALL(v2, 18)(v2, *(uint16_u *)&g_147c82230, *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v16 << 3) + 88));
    v17 = (void *)a1 + 0x2b1c0;
    v18 = (void *)((uint64_t)a1 + 0x21d374);
    v19 = 0;
    v20 = 0;
    do {
        if ((*(uint8_t *)v18 & 2) == 0) goto continue_b9;
        v21 = v18 - 36;
        v22 = *(uint32_u *)v21;
        v23 = *(uint64_u *)v21;
        v24 = v17 + ((int64_t)v19 << 5);
        *(uint64_u *)v24 = *(uint64_u *)v21;
        *(uint32_u *)(v24 + 12) = v20;
        local_78 = 0;
        local_68 = v_shuffle32x4(v23, v22, 0, 1, 5, 4);
        v25 = sub_1407b96d0(&local_68, &local_78, 6.0f, 0, 0);
        v26 = *(uint8_t *)v18;
        v27 = (__clobbered_rcx & 0xffffffffffffff00) | v26;
        if (((uint8_t)v25 & ((v26 & 0x10) >> 4)) == 0) {
            v28 = *(uint32_u *)(v18 - 4);
        } else {
            v28 = 0;
        }
        *(uint32_u *)(v24 + 8) = v28;
        *(uint8_t *)v18 = (v26 & 0xf3) | ((uint8_t)(v27 << 1) & 8);
        v19 = v19 + 1;
    continue_b9:
        v18 = v18 + 48;
        v20 = v20 + 1;
    } while (v20 != 256);
    VCALL(v2, 34)(v2, *(uint16_u *)&g_147c82216, v17, (int64_t)v19 << 5, 32);
    v29 = *(uint16_u *)&g_147c821d2;
    local_78 = v19;
    VCALL(v2, 23)(v2, v29, &local_78, 16);
    v30 = *(ptr_u *)&g_147c821b8;
    v31 = (void *)v30->f0xc68_64;
    v32 = *(uint8_t *)(v30->f0xc70_64 + (uint64_t)((*(uint32_u *)(v31 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 341);
    VCALL(v2, 12)(v2, *(uint64_u *)(v30->f0xc60_64 + (v32 << 3)), v31, 2319);
    VCALL(v2, 44)(v2, 1, 1, 1);
    v33 = *(ptr_u *)v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(v33, *(uint64_u *)local_80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}
