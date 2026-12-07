#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e670a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/script/script_140ae92a0.h"
#include "americas/src/sub_story/game/script/script_140e67290.h"
#include "americas/src/sub_story/game/camera/camera_140e9e110.h"
#include "americas/src/sub_story/game/vfx/vfx_14134a850.h"
#include "americas/src/sub_story/game/physics/physics_144801990.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145528680.h"

void sub_140e670a0(void *a1)
{
    void *v1;
    uint8_t local_30[32];

    v1 = a1 + 968;
    sub_140e670e0(v1);
    sub_140ae92f0(local_30, 0);
    *(v256_u *)v1 = *(v256_u *)local_30;
    return;
}

void sub_140e670e0(struct s_140e670e0_0 *a1)
{
    if ((uint8_t)sub_140ae93b0(a1) != 0) {
        sub_140e67130(a1->f0x10_64, a1->f0x0_64); return;
    }
    if ((uint8_t)sub_140ae9400(a1) == 0) {
        return;
    }
    sub_140e67290(a1->f0x10_64, a1->f0x0_64); return;
}

void sub_140e67130(struct s_140e67130_0 *a1, struct s_140e67130_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3;
    struct s_14134a850_0 *v4;
    struct s_14134a850_0 *v5;
    uint64_t v6;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[64];

    sub_144daa2b0(&local_68);
    if (a1->f0x360_32 != 0) {
        sub_140e67290(a1, a2);
        return;
    }
    if ((uint8_t)sub_140e9e110(a1, a2) == 0) {
        sub_140e67290(a1, a2);
        return;
    }
    sub_14060e890(a1, a2);
    a1->f0x588_64 = v_smax32x4(v_sub32x4(v_zext16to32x4(a1->f0x388_64), insert128(*(uint128_u *)((void *)a1 + 1048), a1->f0x468_32, 32, 32)), 0);
    v1 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)&local_58[16] = *(v256_u *)((void *)a2 + 96);
    *(v256_u *)local_58 = v1;
    v2 = *(uint128_t *)((void *)a2 + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v4 = (struct s_14134a850_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_144801990(v4, local_58);
    }
    v5 = (struct s_14134a850_0 *)a1->f0x28_64;
    if (v5 != NULL) {
        sub_144801990(v5, local_58);
    }
    sub_145528680(a1, a2->f0x20_64);
    a1->f0x4b0_8 = 0;
    a1->f0x360_32 = 5;
    a1->f0x364_32 = a1->f0x364_32 + 1;
    a1->f0x54_32 = 0;
    QueryPerformanceCounter(&local_60);
    v6 = a1->f0x0_64 + 28;
    *(float_u *)v6 = f32_fma((float)(int64_t)(local_60 - local_68), *(float_u *)&g_149e4f5c4, *(float_u *)v6);
    sub_14060e890(a1, a2);
    return;
}
