#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d8fd0.h"

void sub_14072e590(struct s_14072e590_0 *a1, struct s_144f64640_0 *a2)
{
    struct s_14072e590_32 *v1, *v7, *v11, *v16, *v20;
    struct s_14072e590_33 *v2;
    uint64_t v3, v6, v9, v13, v15, v18, v22;
    struct s_14072e590_35 *v4;
    uint32_t v5;
    uint128_t v8, v12, v17, v21;
    uint8_t v10, v14, v19, v23;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14072e590_32 *)a1->f0x6f8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14072e590_33 *)a1->f0x8_64;
    v3 = *(uint16_u *)(sub_1453d8fb0(v2, 0) + 16);
    v4 = (struct s_14072e590_35 *)((uint64_t (*)(FD_ANYARGS))sub_1453d8fd0)(v2->f0x8_64, 0);
    v5 = v1->f0x5a8_32;
    v6 = v4->f0x10_16;
    *(uint64_u *)&local_a8[24] = a1->f0xa96_8;
    if (v5 == 2) {
        sub_144db6f00(a2, &local_58, *(uint16_u *)((void *)a1 + ((v3 + v6 + 2) << 1) + 2206));
        v7 = (struct s_14072e590_32 *)a1->f0x6f8_64;
        sub_14072e850(v7, local_a8, 3);
        v8 = a1->f0x7c8_32;
        local_58 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fsub32x4(local_58, *(uint128_u *)local_a8));
        v9 = sub_14072e910(v7, 0, &local_58);
        v10 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v10 & 0xfd) | (uint8_t)((uint8_t)v9 == 0 ? (uint32_t)(v10 & 2) : 2);
    }
    if (v1->f0x5ac_32 == 2) {
        sub_144db6f00(a2, &local_68, *(uint16_u *)((void *)a1 + ((v3 + v6 + 11) << 1) + 2192));
        v11 = (struct s_14072e590_32 *)a1->f0x6f8_64;
        sub_14072e850(v11, local_a8, 4);
        v12 = a1->f0x7cc_32;
        local_68 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(local_68, *(uint128_u *)local_a8));
        v13 = sub_14072e910(v11, 1, &local_68);
        v14 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v14 & 0xfd) | (uint8_t)((uint8_t)v13 == 0 ? (uint32_t)(v14 & 2) : 2);
    }
    v15 = *(uint64_u *)&local_a8[24];
    if (v1->f0x5b8_32 == 2) {
        sub_144db6f00(a2, &local_78, *(uint16_u *)((void *)a1 + (v15 << 1) + 2196));
        v16 = (struct s_14072e590_32 *)a1->f0x6f8_64;
        sub_14072e850(v16, local_a8, 1);
        v17 = a1->f0x7d0_32;
        local_78 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fsub32x4(local_78, *(uint128_u *)local_a8));
        v18 = sub_14072e870(v16, 0, &local_78);
        v19 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v19 & 0xfd) | (uint8_t)((uint8_t)v18 == 0 ? (uint32_t)(v19 & 2) : 2);
    }
    if (v1->f0x5bc_32 == 2) {
        sub_144db6f00(a2, &local_88, *(uint16_u *)((void *)a1 + (v15 << 1) + 2206));
        v20 = (struct s_14072e590_32 *)a1->f0x6f8_64;
        sub_14072e850(v20, local_a8, 2);
        v21 = a1->f0x7d4_32;
        local_88 = v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fsub32x4(local_88, *(uint128_u *)local_a8));
        v22 = sub_14072e870(v20, 1, &local_88);
        v23 = a1->f0xa9e_8;
        a1->f0xa9e_8 = (v23 & 0xfd) | (uint8_t)((uint8_t)v22 != 0 ? 2 : (uint32_t)(v23 & 2));
    }
    return;
}

void sub_14072e850(void *a1, void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + ((uint64_t)a3 << 4) + 960);
    return;
}

int32_t sub_14072e870(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144ff9810_0 *v3;
    uint128_t local_28;

    v1 = sub_145028490(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 1384));
    if ((uint8_t)v1 != 0) {
        v2 = *(uint32_u *)(a1 + ((uint64_t)(35 - (uint32_t)(a2 == 0)) << 2) + 1484);
        v3 = *(ptr_u *)(a1 + 1056);
        local_28 = *(uint128_t *)a3;
        sub_14072e8d0(v3, v2, &local_28);
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t sub_14072e8d0(struct s_144ff9810_0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_144ff9810(a1, (uint64_t)a2 | 0x2deefadd00000000, &local_18, 2);
}

int32_t sub_14072e910(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    struct s_144ff9810_0 *v2;
    uint32_t v3;
    uint128_t local_38;

    v1 = sub_145028490(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 1368));
    if ((uint8_t)v1 != 0) {
        v2 = *(ptr_u *)(a1 + 1056);
        v3 = *(uint32_u *)(a1 + ((uint64_t)(33 - (uint32_t)(a2 == 0)) << 2) + 1484);
        local_38 = *(uint128_t *)a3;
        sub_14072e8d0(v2, v3, &local_38);
    }
    return v1;
}
