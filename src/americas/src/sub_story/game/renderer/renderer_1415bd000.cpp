#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae310.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14213eb30.h"
#include "americas/src/sub_story/game/peds/peds_143c8e000.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8e010.h"
#include "americas/src/sub_story/game/control/control_143c8e200.h"
#include "americas/src/sub_story/game/peds/peds_143c8e230.h"
#include "americas/src/sub_story/game/task/ai_144b13020.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/network/network_145091b60.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/physics/physics_1456dda50.h"
#include "americas/src/sub_story/game/task/ai_145e8d580.h"

int32_t class_1466d6640::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (sub_1415bd210(((struct class_1466d7820 *)(this))) == 0) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                sub_1415bd280(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1415bda50(this, __noarg);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return 0;
        }
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1415bdaf0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_1415bdfd0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1415bdad0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_1415bdf60(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 2:
            return 1;
        case 3:
            if (a3 == 2) {
                sub_144b13620(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b134d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b13450(this);
            return 0;
        case 4:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b136e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b136a0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b13940(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b13840(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_144b13c80(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144b13ad0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b13a70(this);
            return 0;
        case 7:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_144b13df0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144b13cb0(this, __noarg, __noarg, __noarg);
            return 0;
        case 8:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v1 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v1 = 0;
    }
    return v1;
}

void *sub_1415bd210(struct s_1415bd210_0 *a1)
{
    struct s_1415bd210_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3;

    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) == 0) {
        return NULL;
    }
    v1 = (struct s_1415bd210_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)sub_145091b60(v2, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
            if (v3 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x75ccdae9)   != 0) {
                    return v3;
                }
            }
        }
    }
    return NULL;
}

void sub_1415bd280(struct class_1466d6640 *a1)
{
    uint128_t local_18;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    sub_1415bd2c0(a1, &local_18);
    sub_144ecf9b0(); return;
}

void sub_1415bd2c0(struct class_1466d6640 *a1, void *a2)
{
    struct s_1415bd2c0_32 *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1415bd2c0_32 *)a1->f0x10_64;
    if (sub_144d9f7c0(v1->f0x9c_32) != 0) {
        local_38 = *(uint128_t *)a2;
        sub_1415bd4a0(((struct class_1466d7820 *)(a1)), local_48, &local_38);
        sub_140e76d90(((struct class_1466d7820 *)(a1)), ((struct s_14055a920_0 *)(&local_68)));
        sub_1415bd3b0(v1, local_48, ((struct s_140007b80_0 *)(&local_68)));
        if (*(uint8_t *)(((char *)(sub_1415bd210(((struct class_1466d7820 *)(a1))))) + 787) == 0) {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_68);
            v2 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), local_68), 0, 0, 1, 6, 3);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = a1->f0x270_f32;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
        }
    }
    return;
}

uint64_t sub_1415bd3b0(struct s_1415bd3b0_0 *a1, void *a2, struct s_1415bd3b0_2 *a3)
{
    uint32_t v1, v3;
    struct s_1415bd3b0_32 *v2;
    struct s_1415bd7a0_0 *v4;
    uint128_t v5, v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[25];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1415bd3b0_32 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x237_8 = v2->f0x237_8 | 0x10;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1415bd7a0_0 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = *(uint128_t *)a2;
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        local_68 = v5;
        sub_1452444e0(local_48, &local_68);
        *(uint64_u *)&local_58[8] = 2;
        *(uint64_u *)local_58 = 0x3f000000bf800000;
        sub_1415bd7a0(v4, 0, ((uint64_t)(local_58)));
        sub_144e2dd40(v4, ((struct s_144e2c710_1 *)(local_48)));
        sub_144e2c700(v4, ((struct s_144e2c710_1 *)(local_48)));
        v6 = a3->f0x0_64;
        local_88 = a3->f0x8_64;
        local_78 = v6;
        v4 = (struct s_1415bd7a0_0 *)sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v4)) + 5296)), &local_78, &local_88);
    }
    return (uint64_t)v4;
}

void sub_1415bd4a0(struct s_1415bd4a0_0 *a1, void *a2, void *a3)
{
    struct s_1415bd5d0_1 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1415bd5d0_1 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1415bd210(a1)));
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        if (v2 != 0) {
            if (*(uint8_t *)(v2 + 786) == 1) goto L_1415bd50e;
            if (*(uint8_t *)(v2 + 787) == 1) {
                local_48 = *(uint128_t *)a3;
                sub_144b140d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, &local_48);
                return;
            }
        }
        local_58 = *(uint128_t *)a3;
        sub_1415bd5d0(a2, v1, &local_58);
        return;
    }
L_1415bd50e:
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_68, &local_38);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = v_fsub32x4(*(uint128_t *)a3, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11), v_fmul32x4(rsqrtps(v11), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3));
    return;
}

void sub_1415bd5d0(void *a1, struct s_1415bd5d0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23;
    float v15, v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_98 = *(uint128_t *)a3;
    sub_140483990(&local_88, ((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_1400044d0_16 *)(&local_78)), &local_98);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_fsub32x4(local_88, local_78);
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(rsqrtps(v10), v2), v9);
    v12 = v_shuffle32x4(v11, v11, 0, 1, -1, 4);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15));
    if (0.5f > v17) {
        v18 = v_shuffle64x2(v11, v11, 1, 2);
        v19 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32) & 0x3f000000);
        v20 = v_shuffle32x4(v11, insert128(v19, as_u32(as_f32((uint32_t)v19) * v17), 0, 32), 0, 1, 4, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(rsqrtps(v23), v20), v9);
    }
    *(uint128_t *)a1 = v11;
    return;
}

void sub_1415bd7a0(struct s_1415bd7a0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint32_t v3, v5, v7, v13, v14;
    bool v4;
    struct s_1406b8d70_0 *v6;
    uint64_t v8;
    struct s_140140130_0 *v9;
    uint8_t v10;
    struct s_1407e3090_0 *v11;
    struct s_1415bd7a0_33 *v12;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60[12];
    uint8_t local_50[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    v4 = (uint8_t)a2 == 0;
    if (v4) {
        v5 = v3;
    } else if ((uint8_t)sub_144f8be40(v3, 0, 0) != 0) {
        v5 = v3;
    } else {
        sub_140e232d0(a1, 0xb283e4e4, 0, 0.0, 0, 0, a3);
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_1406b8d70_0 *)sub_144fab120(v5);
    if (v6 == NULL) {
        v7 = 1;
    } else {
        v7 = (uint64_t)((uint32_t)*(uint8_t *)(((char *)(sub_1406b8d70(v6))) + 25) ^ 1) * 5 + 1;
    }
    *(ptr_u *)local_50 = local_60;
    *(ptr_u *)&local_50[8] = (void *)sub_143c8e200;
    *(ptr_u *)local_60 = v1;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(uint32_u *)&local_60[8] = v7;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v8 = sub_144e6ea40(*(uint32_u *)v2);
    if (v8 != 0) {
        v9 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v8)));
        *(uint8_t *)local_50 = 1;
        sub_140264ac0(v9, 0x3d478425, local_50, 0x8000);
        if (v4) {
            local_61 = 255;
            sub_140d454d0(v9, 0xaff6cd99, ((uint64_t)(sub_143c8e000)), a1, ((uint64_t)(&local_61)));
            local_62 = 255;
            sub_140d454d0(v9, 0x374f35fb, ((uint64_t)(sub_143c8e010)), a1, ((uint64_t)(&local_62)));
            *(uint32_u *)local_50 = *(uint32_u *)&g_14abbef40;
        } else {
            local_62 = 255;
            sub_140d454d0(v9, 0x374f35fb, ((uint64_t)(sub_143c8e010)), a1, ((uint64_t)(&local_62)));
            *(uint32_u *)local_50 = 0;
            sub_140140130(v9, 0x192b7b84, local_50);
        }
        sub_1404b8950(v9, 0x192b7b84, local_50, 0x8000);
    }
    if (v4) {
        v10 = *(uint8_t *)(((char *)(v1)) + 48);
        v11 = (struct s_1407e3090_0 *)sub_1453df200(v10);
        if (v11 != NULL) {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v13 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            *(ptr_u *)local_50 = local_60;
            *(ptr_u *)&local_50[8] = (void *)sub_143c8e230;
            *(ptr_u *)&local_50[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(uint32_u *)&local_60[4] = (((uint32_t)v10 & 0x1f) << 17) | v13 | ((v14 << 5) & 0xffc00000);
            *(uint32_u *)&local_60[8] = 0;
            sub_1407e3090(v11, ((struct s_1400016d0_33 *)(v1)), 0xf26c838c, local_50);
        }
        sub_140a00f00(a1, 4, 0, 0);
    } else {
        sub_140a00f00(a1, 4, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        sub_1417ae310(a1);
    }
    return;
}

void sub_1415bda50(struct class_1466d6640 *a1, uint64_t a2)
{
    struct s_1415bda50_33 *v1;
    uint64_t v2;
    uint8_t local_20[16];

    v1 = (struct s_1415bda50_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint64_u *)&local_20[8] = 2;
    *(uint64_u *)local_20 = 0x3f000000bf800000;
    sub_1415bd7a0(v1, (a2 & 0xffffffffffffff00) | a1->f0x27e_8, ((uint64_t)(local_20)));
    v1->f0x131c_8 = 1;
    v2 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
    if (*(uint8_t *)(v2 + 787) != 0 || *(uint8_t *)(v2 + 786) == 1) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    return;
}

void sub_1415bdad0(uint32_t a1)
{
    struct s_1409c7720_0 *v1;

    v1 = (struct s_1409c7720_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1409c7720(v1); return;
}

void sub_1415bdaf0(struct class_1466d6640 *a1)
{
    uint64_t r13;
    void *v1, *v2, *v3;
    struct s_1415bdaf0_32 *v4;
    uint32_t v5, v7, v14, v15, v16, v26, v27;
    struct s_1415bdaf0_33 *v6;
    struct s_1415bdaf0_34 *v8;
    uint128_t v9, v32, v33, v34;
    float v10;
    struct s_1415bdaf0_35 *v11;
    uint8_t v12, v17, v19, v23, v30, v35, v36, v40;
    struct s_1415bdaf0_36 *v13;
    uint64_t v18, v20, v25, v41, v42, v43;
    struct s_1415bdaf0_37 *v21;
    bool v22;
    int32_t v24;
    struct s_1415bdaf0_38 *v28, *v31;
    struct s_1415bdaf0_39 *v29;
    struct s_1415bdaf0_40 *v37;
    struct s_1415bdaf0_41 *v38;
    struct s_1415bdaf0_42 *v39;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (void *)sub_1415bd210(((struct class_1466d7820 *)(a1)));
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    VCALL(v1, 6)(v1, &local_b8);
    v2 = ((char *)((void *)a1)) + 544;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, local_b8)) & 7) != 0) {
        *(uint128_t *)v2 = local_b8;
    }
    ((struct class_1466d6640 *)(a1))->vf137(((struct s_140003340_36 *)(((char *)(v1)) + 96)));
    v3 = ((char *)((void *)a1)) + 608;
    if (a1->f0x278_8 != 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v3, *(uint128_u *)v2)) & 7) != 0) {
            *(uint128_t *)v3 = *(uint128_t *)v2;
        }
    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    v4 = (struct s_1415bdaf0_32 *)a1->f0x10_64;
    v5 = v4->f0x9c_32;
    v6 = (struct s_1415bdaf0_33 *)sub_144e63d10(v5);
    if (v6 == NULL) {
        v7 = 0xffffffff;
        v8 = NULL;
    } else {
        v7 = v6->f0x6d8_32;
        v8 = (struct s_1415bdaf0_34 *)v6->f0x928_64;
    }
    if (((v7 == 21) | (uint8_t)sub_144dd7660(v7, 17)) != 0) {
        v9 = 0x40000000;
    } else if ((uint8_t)sub_144dd7660(v7, 6) == 0) {
        v9 = 0x3f800000;
    } else {
        v9 = 0x40000000;
    }
    if (v8 == NULL) {
        v10 = 0.5f;
    } else {
        v10 = v8->f0x28_f32;
    }
    v11 = (struct s_1415bdaf0_35 *)sub_144dd1230(v5);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x10_8;
    }
    v13 = (struct s_1415bdaf0_36 *)sub_144d9f7c0(v5);
    if (v13 == NULL) {
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v13->f0x16f0_32 == 0xb283e4e4;
        v15 = (r13 & 0xffffffffffffff00) | v17;
        v18 = sub_144eada70(v13->f0x14_32, v13->f0x40_8, 4);
        v14 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 | v17);
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v13, 4, 4)   == 0) {
            v16 = 0;
        } else {
            v16 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_140c98090)(((char *)((void *)v13)) + 8144, 4, 4);
        }
    }
    v19 = v14;
    if (((v12 | (uint8_t)v14) & 1) == 0 && (uint8_t)v16 == 0) {
        local_78 = 0;
        v20 = sub_14167e840(v4, insert128(v9, as_u32(f32_fma(v10, as_f32((uint32_t)v9), 0.3f)), 0, 32), &local_78);
        v19 = (uint8_t)v20 ^ 1;
    }
    a1->f0x27e_8 = v19;
    v21 = (struct s_1415bdaf0_37 *)sub_144da10f0(v4->f0x9c_32);
    v22 = v21 == NULL;
    if (v22) {
        v23 = 0;
    } else if ((int8_t)v21->f0x3c1_8 > -1) {
        v23 = 0;
    } else {
        v24 = v21->f0x3b8_32;
        if (v24 < 1) {
            v23 = 0;
        } else {
            v25 = 0;
            for (;;) {
                v26 = *(uint32_u *)(((char *)((void *)v21)) + (v25 << 2) + 848);
                if ((v26 & 0xffff0000) == 0xcf0000) {
                    v27 = v26;
                    break;
                }
                v25 = v25 + 1;
                if ((uint64_t)v24 == v25) {
                    v27 = 0xffffffff;
                    break;
                }
            }
            v23 = v27 != -1;
        }
    }
    a1->f0x27f_8 = v23;
    v28 = (struct s_1415bdaf0_38 *)sub_144e23bb0(v4->f0x9c_32);
    if (v28 != NULL) {
        local_bc = v16;
        v29 = (struct s_1415bdaf0_39 *)sub_145130f70(v28, 1);
        if (v29 == NULL) {
            v30 = 0;
        } else {
            v30 = (v29->f0x5a_8 & 0x40) >> 6;
        }
        v31 = (struct s_1415bdaf0_38 *)sub_140b908e0(v28->f0x170_32);
        if (v31 == NULL || (v31->f0x5a_8 & 0x40) == 0) {
            v15 = v15;
            v16 = local_bc;
            if (v30 == 0) goto L_b49;
        } else {
            local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_a8, &local_88);
            sub_144f92060(((uint64_t)(v31)), ((struct s_1401a1ca0_37 *)(&local_98)));
            v32 = v_fsub32x4(local_98, local_88);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v15 = v15;
            v16 = local_bc;
            if (((((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | v30) & 1) == 0) {
                v23 = a1->f0x27f_8;
                goto L_b49;
            }
            v28 = v31;
        }
        a1->f0x27f_8 = 0;
        v35 = 1;
        v36 = 0;
        goto L_b57;
    }
L_b49:
    if (v22) {
        v35 = 0;
        v36 = 0;
    } else if ((v23 & 1) == 0) {
        v36 = 0;
        v35 = 0;
    } else {
        v37 = (struct s_1415bdaf0_40 *)sub_144f3ea40(((struct class_146628a10 *)(v21->f0x650_64)), 207);
        if (v37 == NULL) {
            v35 = 0;
            v36 = 0;
        } else {
            v38 = (struct s_1415bdaf0_41 *)sub_14041e240(v37->f0x328_32);
            if (v38 == NULL) {
                v35 = 0;
                v36 = 0;
            } else {
                v39 = (struct s_1415bdaf0_42 *)sub_144d9f7c0(v38->f0x9c_32);
                if (v39 == NULL) {
                    v40 = 0;
                } else {
                    v40 = (uint8_t)sub_14097d2c0(v39->f0xf04_32);
                }
                v36 = (sub_145234a80(v38, 0, 0) != 0) | v40;
                v35 = 0;
            }
        }
    }
L_b57:
    v41 = ((uint64_t)(sub_1415bd210(((struct class_1466d7820 *)(a1)))));
    if (v41 == 0) {
        v42 = v35 != 0 ? 2 : ((uint8_t)v15 != 0 ? 2 : ((uint32_t)*(uint8_t *)(v41 + 788) << 2) | 2);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
    } else {
        if (a1->f0x27e_8 != 0) {
            v43 = v35 != 0 ? 2 : ((uint8_t)v15 != 0 ? 2 : ((uint32_t)*(uint8_t *)(v41 + 788) << 2) | 2);
        } else if (((uint8_t)v16 | ((uint8_t)v14 | v36) | v35 | (*(uint8_t *)(v41 + 789) ^ 1)) == 0) {
            v43 = 1;
        } else {
            v43 = v35 != 0 ? 2 : ((uint8_t)v15 != 0 ? 2 : ((uint32_t)*(uint8_t *)(v41 + 788) << 2) | 2);
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v43);
    }
    sub_144ecf9b0();
    return;
}

__regs_t sub_1415bdf60(uint32_t a1)
{
    uint128_t xmm0;
    struct s_1415bdf60_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1415bdf60_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = ((int8_t (*)(FD_ANYARGS))sub_144eada80)(v1, 4, 4);
    if ((uint8_t)v3 != 0) {
        v1 = (struct s_1415bdf60_32 *)v3;
    } else {
        v1 = (struct s_1415bdf60_32 *)((int8_t (*)(FD_ANYARGS))sub_140c98090)(((char *)((void *)v1)) + 8144, 4, 4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1415bdf60_32 *)((uint64_t (*)(FD_ANYARGS))sub_1456dda50)(a1,   &xmm0);
            if (v1 != NULL) {
                return __tailcall(sub_141a67720(((struct s_14089a960_0 *)(v1))));
            }
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_1415bdfd0(struct class_1466d6640 *a1)
{
    struct s_1415bdfd0_33 *v1;
    uint128_t v2, v10, v12, v16;
    struct s_1415bdfd0_34 *v3;
    void *v4;
    float v5, v6, v7, v8, v9, v11, v13, v15;
    uint64_t v14, v18;
    struct s_1415bdfd0_35 *v17;
    uint8_t local_c8[16];
    uint8_t local_b8[25];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1415bdfd0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    sub_1415bd4a0(((struct class_1466d7820 *)(a1)), local_c8, &local_68);
    v2 = *(uint128_t *)local_c8;
    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_b8[24] = 2;
    local_78 = v2;
    sub_1452444e0(local_b8, &local_78);
    v3 = (struct s_1415bdfd0_34 *)v1->f0x28d8_64;
    v4 = ((char *)((void *)v1)) + 8144;
    if (v3 == NULL) {
        v5 = 0.0f;
    } else {
        v5 = v3->f0x50_f32;
    }
    v6 = f32_max_x86(v5, 0.75f);
    sub_1452448d0(((struct s_140030e40_0 *)(local_b8)), local_c8);
    v7 = *(float_u *)&local_c8[8];
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v1))), local_c8);
    v8 = *(float_u *)&local_c8[8] - v7;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    v13 = f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12));
    v14 = sub_140c98090(((struct s_140030170_0 *)(v4)));
    v15 = a1->f0xd4_f32;
    if ((((uint8_t)v14 & !(v15 > 0.8f)) != 0 || !(v6 >= v13)) && ((uint8_t)v14 != 0 || (!(v6 >= v13) && (!(v15 > 0.6f) || a1->f0x27f_8 != 1)))) {
        sub_144e2dd40(v1, ((struct s_144e2c710_1 *)(local_b8)));
        sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_b8)));
        sub_145e8d580(a1, ((struct s_14055a920_0 *)(local_c8)));
        v16 = *(uint64_u *)local_c8;
        local_98 = *(uint64_u *)&local_c8[8];
        local_88 = v16;
        sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296)), &local_88, &local_98);
    } else {
        v17 = (struct s_1415bdfd0_35 *)sub_1415bd210(((struct class_1466d7820 *)(a1)));
        if (v17 == NULL) {
            return;
        }
        if (v17->f0x314_8 != 1) {
            v18 = 2;
        } else {
            v18 = 6;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
    }
    return;
}
