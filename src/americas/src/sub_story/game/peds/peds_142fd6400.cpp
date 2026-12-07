#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd6400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d640.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_142822680.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_142fd6400(struct s_142fd6400_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v4;
    struct s_142fd6400_32 *v2;
    struct s_142fd6400_33 *v3;
    uint8_t v5, v6;
    uint8_t local_38[16];

    v1 = a4;
    v2 = (struct s_142fd6400_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142fd6400_33 *)v2->f0x10b8_64;
        if (v3 != NULL && v3->f0xe0e_8 == 0) {
            return v1;
        }
    }
    *(uint32_u *)&local_38[12] = 0;
    sub_142fd64b0(((struct s_140194bd0_0 *)(local_38)), a1, a2);
    v4 = *(uint32_u *)&local_38[12];
    if (v4 > 4) {
        v5 = 1;
        v6 = 0;
        if (a2 == 1) {
            return a3;
        }
        return v6 == 0 ? (uint32_t)(v5 & a6) : (uint32_t)a5;
    }
    switch ((uint64_t)v4) {
    case 0:
        return v1;
    case 1:
        v6 = 1;
        break;
    case 2:
        v6 = 0;
        break;
    case 3: case 4:
        v5 = 1;
        v6 = 0;
        if (a2 == 1) {
            return a3;
        }
        return v6 == 0 ? (uint32_t)(v5 & a6) : (uint32_t)a5;
    default:
        __unreachable();
    }
    v5 = 0;
    if (a2 == 1) {
        return a3;
    }
    return v6 == 0 ? (uint32_t)(v5 & a6) : (uint32_t)a5;
}

void sub_142fd64b0(struct s_142fd64b0_0 *a1, struct s_142fd64b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v11;
    uint8_t v2;
    struct s_142fd64b0_1 *v3;
    struct s_142fd64b0_33 *v4;
    struct s_142fd64b0_32 *v5;
    void *v6, *v8;
    struct s_142fd64b0_34 *v7;
    struct s_142fd64b0_35 *v9;
    uint128_t v10, v12, v13, v14, v17, v18;
    float v15, v16;
    uint8_t local_60[16];
    uint64_t local_50;

    if ((void *)a1 != &g_14a954e40) {
        a1->f0x0_64 = *(uint64_u *)&g_14a954e40;
        a1->f0x8_64 = *(uint64_u *)&g_14a954e48;
    }
    v1 = a3 - 1;
    if (v1 > 4) {
        v2 = 2;
    } else {
        v3 = ((struct s_1400016d0_33 *)(((char *)((void *)g_146754804)) + *(int32_u *)(g_146754804 + ((uint64_t)v1 << 2))));
        switch ((uint64_t)v1) {
        case 0:
            v4 = (struct s_142fd64b0_33 *)&g_14aaf3f98;
            v2 = 0;
            break;
        case 1:
            v4 = (struct s_142fd64b0_33 *)&g_14a954e40;
            v2 = 1;
            break;
        case 2:
            v4 = (struct s_142fd64b0_33 *)&g_14a954e60;
            v2 = 2;
            break;
        case 3:
            if ((void *)a1 != &g_14a954e50) {
                a1->f0x0_64 = *(uint64_u *)&g_14a954e50;
                a1->f0x8_64 = *(uint64_u *)&g_14a954e58;
            }
            v5 = (struct s_142fd64b0_32 *)sub_144da6540(a2->f0x9c_32);
            v2 = 4;
            if (v5 == NULL) goto L_b17;
            v6 = (void *)v5->f0x10b8_64;
            if (v6 == NULL) goto L_b17;
            v2 = 4 - (uint8_t)sub_140b8d640(((struct s_140b8d640_0 *)(((char *)(v6)) + 3288)), ((uint64_t)v3 & 0xffffffffffffff00) | 3, 0);
            goto L_b17;
        case 4:
            v4 = (struct s_142fd64b0_33 *)&g_14a94ff78;
            v2 = 5;
            break;
        default:
            __unreachable();
        }
        if ((void *)a1 != v4) {
            a1->f0x0_64 = v4->f0x0_64;
            a1->f0x8_64 = v4->f0x8_64;
        }
    }
    if (a2 == NULL) {
        return;
    }
L_b17:
    v7 = (struct s_142fd64b0_34 *)sub_144da6540(a2->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (void *)v7->f0x10b8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_142fd64b0_35 *)sub_1450718b0(a2, 1);
    if (v9 == NULL) {
        v10 = 0x3f800000;
    } else {
        sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_60, v9->f0x2b58_16, v9->f0x2b5a_8);
        v11 = *(uint32_u *)&g_14a9b3f50;
        v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_60))))), v11) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_50, v9->f0x2b54_16, v9->f0x2b56_8);
        v13 = v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v11), v12, 0, 4, 2, 3);
        v14 = v_fmul32x4(v13, v13);
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
        v10 = insert128(v17, as_u32(f32_max_x86(as_f32((uint32_t)v17), 1e-6f)), 0, 32);
    }
    ((void (*)(FD_ANYARGS))sub_142822850)(((char *)(v8)) + 3288, v2, v10,   &v18);
    *(uint32_u *)local_60 = v18;
    *(uint64_u *)&local_60[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_60)), v18);
    a1->f0x0_32 = *(uint32_u *)local_60;
    a1->f0x4_32 = 0x3f000000;
    a1->f0x8_64 = *(uint64_u *)&local_60[8];
    return;
}

uint64_t sub_142fd6740(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    bool v2;

    v1 = a1 - 1;
    if (a3 == 0) {
        if (v1 > 4) {
            return 0x9072a713;
        }
        switch ((uint64_t)v1) {
        case 0:
            break;
        case 1:
            v2 = a2 == 0;
            v3 = 0xd827c3db;
            return v2 ? v3 : 0x8c31a98;
        case 2:
            v2 = a2 == 0;
            v3 = 0xaba49932;
            return v2 ? v3 : 0x6cb208a0;
        case 3:
            v2 = a2 == 0;
            v3 = 0xfff7e7a4;
            return v2 ? v3 : 0x3593cf09;
        case 4:
            v2 = a2 == 0;
            v3 = 0xbd8817db;
            return v2 ? v3 : 0x3593cf09;
        default:
            __unreachable();
        }
    } else {
        if (v1 > 4) {
            return 0x9072a713;
        }
        switch ((uint64_t)v1) {
        case 0:
            break;
        case 1:
            v2 = a2 == 0;
            v3 = 0x3dfcd7a3;
            return v2 ? v3 : 0x199c0cec;
        case 2:
            v2 = a2 == 0;
            v3 = 0x728ed387;
            return v2 ? v3 : 0x1ea94f21;
        case 3:
            v2 = a2 == 0;
            v3 = 0xecb32e00;
            return v2 ? v3 : 0x77bf1f58;
        case 4:
            v2 = a2 == 0;
            v3 = 0xdeba9a6e;
            return v2 ? v3 : 0x77bf1f58;
        default:
            __unreachable();
        }
    }
    v2 = a2 == 0;
    v3 = 0x9072a713;
    return v2 ? v3 : 0x43fb099e;
}

void sub_142fd6800(struct s_142fd6800_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t r8;
    uint32_t v1, v8, v15, v17;
    struct s_142fd6800_33 *v2;
    uint8_t v3, v4, v6, v11, v13;
    struct s_142fd6800_34 *v5;
    struct s_142fd6800_32 *v7;
    struct s_142fd6800_35 *v9;
    uint64_t v10, v14, v18;
    struct s_142fd6800_36 *v12;
    float v16;
    struct s_140264ac0_0 *v19;
    struct s_143632490_0 *v20;
    uint8_t local_ec[4];
    uint8_t local_e8[92];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142fd6800_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = 1;
    if (a4 != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_144f14c70(v2->f0x14_32, 1);
    }
    v5 = (struct s_142fd6800_34 *)sub_144dd79f0(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_142fd6800_32 *)v5->f0x11e8_64;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
            v8 = *(uint32_u *)&local_e8[64];
            v6 = (uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, v8, *(uint32_u *)&local_e8[88]);
            r8 = v8;
            v3 = v7->f0x28ac_32 != 0;
        }
    }
    v9 = (struct s_142fd6800_35 *)sub_144da6540(v1);
    v10 = (r8 & 0xffffffffffffff00) | 1;
    v11 = 1;
    if (v9 != NULL) {
        v12 = (struct s_142fd6800_36 *)v9->f0x10b8_64;
        if (v12 != NULL) {
            v11 = v12->f0xe0e_8 != 0;
        }
    }
    v13 = a5;
    if ((v3 | (v6 ^ 1)) == 1) {
        if ((v6 | v11) != 0) {
            if (a2 != 1) {
                v10 = (r8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(sub_144edcaf0(v2) + 12) == 0);
            } else {
                v10 = 0;
            }
        }
    }
    v14 = sub_142fd6740(a2, v4, v10);
    *(uint64_u *)&local_e8[8] = 2;
    *(uint64_u *)local_e8 = 0x3f000000bf800000;
    if (v13 == 0) {
        v15 = v1;
    } else {
        v16 = as_f32(a6);
        if (v16 >= 0.0f) {
            v17 = a2 - 1;
            *(float_u *)local_e8 = v16;
            *(uint32_u *)&local_e8[12] = v17 < 5 ? v17 : 5;
            v15 = v1;
        } else {
            sub_142fd64b0(((struct s_140194bd0_0 *)(local_e8)), a1, a2);
            v15 = a1->f0x9c_32;
        }
    }
    v18 = sub_144e6ea40(v15);
    if (v18 != 0) {
        v19 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v18)));
        *(uint8_t *)local_ec = 1;
        sub_140264ac0(v19, 0x19725241, local_ec, 2);
    }
    v2->f0x171_8 = v2->f0x171_8 | 2;
    sub_140e232d0(v2, (uint32_t)v14, 3, a3, 0, 0, ((uint64_t)(local_e8)));
    v20 = (struct s_143632490_0 *)v2->f0x6e68_64;
    if (v20 != NULL) {
        sub_140315730(v20, local_ec);
        if (*(uint32_u *)local_ec != 0xb65cba9d) {
            sub_140315750(v20, 0xb65cba9d, 0);
        }
    }
    return;
}
