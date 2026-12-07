#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6820.h"
#include "americas/src/sub_story/game/scene/scene_14244d7e0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1458de520.h"

uint64_t sub_1458ddf50(struct s_1458de1b0_0 *a1, struct s_1458ddf50_1 *a2)
{
    sub_1458de1b0(a1, a2->f0x0_32, a2->f0x8_64);
    return sub_145402560((void *)a1 + 1504);
}

void sub_1458ddf80(struct s_1458ddf80_0 *a1)
{
    struct s_1458ddf80_32 *v1;
    uint32_t v2, v6, v7, v9;
    struct s_1458ddf80_33 *v3;
    struct s_1458ddf80_34 *v4;
    struct s_1458ddf80_35 *v5;
    uint64_t v8, v11;
    uint128_t v10, v12, v14;
    int32_t v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    sub_1401bd0b0((void *)a1 + 72);
    v1 = (struct s_1458ddf80_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1458ddf80_33 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1458ddf80_34 *)sub_1450572a0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1458ddf80_35 *)sub_144dd7540(v2);
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        if (!((v6 >> 25) & 1)) {
            v5->f0x10_32 = v6 | 0x2000000;
            if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                ((fn_t)v5->f0x30_64)((void *)v5 + 24, 25);
            }
        }
    }
    if (a1->f0x45_8 != 1) {
        v7 = v1->f0x9c_32;
        v8 = sub_144f3aef0(v7);
        if (v8 == 0) {
            v9 = v7;
        } else {
            sub_145478af0(v8 + 16, 151, *(uint32_u *)&g_14abbef40);
            v9 = v1->f0x9c_32;
        }
        if ((uint8_t)sub_144da28f0(v9) != 0) {
            v10 = 0x40a00000;
        } else {
            v10 = 0x4cbebc20;
        }
        sub_140407ee0(v4, 0, 1, v10);
        a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
        local_50 = 0;
        local_58 = sub_140bdcb00(a1, class_14630dd50__vf2, 0, &local_50);
        v11 = (uint64_t)&local_58;
    } else {
        if ((v4->f0x10_8 & 8) == 0) {
            a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
            ((void (*)(FD_ANYARGS))sub_141bf6820)(a1, v1, v3, a1->f0x46_8,   &v12);
            v13 = a1->f0x30_32;
            if (v13 > -1) {
                v14 = insert128(v12, as_u32((float)v13 * 0.001f), 0, 32);
            } else {
                v14 = 0xbf800000;
            }
            sub_140407ee0(v4, 0, 0, v14);
            if (0.0f >= as_f32((uint32_t)v14)) {
                return;
            }
        }
        local_40 = 0;
        local_48 = sub_140bdcb00(a1, sub_140560450, 0, &local_40);
        v11 = (uint64_t)&local_48;
    }
    ((void * (*)(FD_ANYARGS))sub_140bdcb40)(a1, v11, 0);
    return;
}

uint64_t sub_1458de160(struct s_1458de160_0 *a1)
{
    sub_1458de190(a1->f0x10_64);
    return sub_1401bd0b0((void *)a1 + 1552);
}

void sub_1458de190(struct s_141667d80_0 *a1)
{
    struct s_1458de190_32 *v1;

    v1 = (struct s_1458de190_32 *)sub_141667d80(a1);
    if (v1 != NULL) {
        v1->f0x3c_8 = v1->f0x3c_8 | 0x10;
    }
    return;
}

void sub_1458de1b0(struct s_1458de1b0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_1458de1b0_32 *v1;
    struct s_1458de1b0_33 *v2;
    uint32_t v3, v8, v9, v10, v11;
    uint128_t v4;
    struct s_1458de1b0_34 *v5;
    uint64_t v6, v12, v13;
    int32_t v7;

    v1 = (struct s_1458de1b0_32 *)sub_141667d80(a1->f0x10_64);
    if (v1 == NULL) {
        sub_1458de340(a1);
        sub_14199fb00(a1); return;
    }
    v1->f0x3d_8 = v1->f0x3d_8 | 1;
    v2 = (struct s_1458de1b0_33 *)sub_141667fe0(a1, v1);
    if (v2 == NULL) {
        sub_1458de340(a1);
        sub_14199fb00(a1); return;
    }
    v3 = v2->f0x50_32;
    v4 = v_eq32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0) & u128(0x1800000001, 0x800000001b), 0);
    if (((uint8_t)v4 & 1) == 0) {
        if (a2 != 0) {
            v5 = (struct s_1458de1b0_34 *)sub_144d9e2f0(a3, 0x1786ed3c);
            v6 = (uint32_t)sub_1430abbd0(v2->f0x8_32, v2->f0xc_32);
            if (v5 != NULL) {
                v7 = v5->f0x8_32;
                if (v7 > -25728112) {
                    if (v7 == -25728111) {
                        v8 = v7;
                        v6 = v8;
                    } else if (v7 == 1688236884) {
                        v9 = v7;
                        v6 = v9;
                    }
                } else if (v7 == -1084745896) {
                    v10 = v7;
                    v6 = v10;
                } else if (v7 == -658520003) {
                    v11 = v7;
                    v6 = v11;
                }
            }
        } else {
            v12 = sub_1430abbd0(v2->f0x8_32, v2->f0xc_32);
            v6 = (uint32_t)v12;
        }
        sub_1430abc00(a1, v6);
        if (((uint8_t)(v4 >> 96) & 1) == 0) {
            v13 = 3;
        } else {
            if (((uint8_t)(v4 >> 64) & 1) != 0) {
                sub_1458de340(a1);
                sub_14199fb00(a1); return;
            }
            v13 = 4;
        }
    } else {
        if (((uint8_t)v3 & 4) != 0) {
            sub_1430ac230(a1);
            sub_141aec700(a1, 0);
            sub_1430ac340(a1->f0x378_32, a1->f0x37c_32);
            sub_1458de340(a1);
            sub_14199fb00(a1); return;
        }
        if (((uint8_t)(v4 >> 32) & 1) != 0) {
            sub_1458de340(a1);
            sub_14199fb00(a1); return;
        }
        v13 = 5;
    }
    sub_141aec700(a1, v13);
    sub_1458de340(a1);
    sub_14199fb00(a1); return;
}

void sub_1458de340(struct s_1458de340_0 *a1)
{
    struct s_1419a0770_1 *v1;
    void *v2;
    struct s_1458de340_32 *v3;
    uint32_t v4, v5, v9, v12, v13;
    uint128_t v6, v7, v8;
    struct s_14244e2f0_0 *v10;
    struct s_1458de340_33 *v11;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[35];

    v1 = (struct s_1419a0770_1 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x368_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1458de340_32 *)sub_1416689b0(a1->f0x408_32);
    if (v3 == NULL) {
        return;
    }
    if ((uint32_t)sub_1458de520(a1) != 4) {
        return;
    }
    VCALL(v2, 18)(v2, &local_128, 0);
    v4 = v3->f0x8_32;
    v5 = v3->f0xc_32;
    VCALL(v2, 18)(v2, local_b8, 0);
    sub_1419a0770(&local_a8, v1, local_b8, v4, v5, 0);
    local_e8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e8, local_d8);
    VCALL(v2, 13)(v2, &local_c8, local_d8);
    sub_14244d810(&local_98);
    v6 = local_c8;
    v7 = local_a8;
    local_98 = (uint64_t)v1;
    *(uint64_u *)&local_78[16] = 0;
    v8 = local_128;
    *(uint64_u *)&local_78[24] = 0x400000000;
    *(uint16_u *)&local_78[33] = 256;
    local_108 = v8;
    local_f8 = v7;
    local_118 = v6;
    sub_143093780(local_88, &local_f8, &local_108, &local_118);
    VCALL(v2, 5)(v2, local_78, &local_108, &local_118);
    *(uint8_t *)&local_78[32] = v3->f0xc_32 == 2;
    v9 = a1->f0x378_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
        sub_14244e2f0(v10, &local_98);
        return;
    }
    v11 = *(ptr_u *)&g_14abbe2e8;
    v12 = v9 & 0x1ffff;
    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
    if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        v10 = NULL;
    } else {
        v10 = (struct s_14244e2f0_0 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
    }
    sub_14244e2f0(v10, &local_98);
    return;
}
