#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/network/network_141a5c550.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ed90.h"
#include "americas/src/sub_story/game/task/ai_142cd3c30.h"
#include "americas/src/sub_story/game/task/ai_142cd3d30.h"
#include "americas/src/sub_story/game/task/ai_142cfbd10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"
#include "americas/src/sub_story/game/network/network_1458130c0.h"

void sub_141a5c080(struct s_141a5c080_0 *a1)
{
    uint32_t v1, v4, v5, v7, v11, v12, v14;
    struct s_141a5c080_33 *v2;
    struct s_141a5c080_32 *v3;
    struct s_141a5c080_34 *v6;
    struct s_141a5c080_35 *v8;
    struct s_141a5c080_36 *v9;
    struct s_141a5c080_37 *v10;
    struct s_1408a04d0_0 *v13;
    uint16_t v15;
    struct s_141a5c080_38 *v16;
    struct s_141a5c080_39 *v17;
    uint32_t local_78;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a5c080_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_141a5c080_34 *)sub_144f200a0(a1->f0x68_32);
    if (v6 != NULL) {
        a1->f0x12d9_8 = a1->f0x12d9_8 & 0x7f;
        v7 = v2->f0x9c_32;
        v8 = (struct s_141a5c080_35 *)sub_144f013e0(v7);
        if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
            if ((uint8_t)sub_144efb010(v7) != 0) {
                sub_145324580(&local_78, v6);
                v9 = (struct s_141a5c080_36 *)sub_14050b990(&local_78);
                if (v9 != NULL) {
                    v10 = *(ptr_u *)&g_14abb6918;
                    v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v9->f0x10_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                }
                sub_145324a90(&local_78);
                sub_141a5c3a0(&local_78, v6);
                a1->f0x1284_32 = local_78;
                sub_1414029f0(v2, 35, v6);
                sub_141743d70(v8->f0x58_64, 35);
                sub_140733da0(v2->f0x9c_32, 22, v6->f0x9c_32, 0);
                sub_140733da0(v2->f0x9c_32, 13, v6->f0x9c_32, 0);
            }
        }
        if (a1->f0x124c_32 != 39) {
            if ((uint8_t)sub_144f3add0(a1, 5) == 0) {
                sub_141a5c3f0(a1, 0, 0, 1);
            }
        }
        v12 = v2->f0x9c_32;
        v13 = (struct s_1408a04d0_0 *)sub_140512920(v12);
        if (v13 == NULL) {
            v14 = v12;
        } else {
            sub_145224aa0(&local_78, v6);
            if ((uint8_t)sub_144f3add0(a1, 23) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v13, 1, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v13, 2, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v13, 9, 0);
            }
            if ((v8->f0x5a0_8 & 0x20) != 0) {
                if ((uint8_t)sub_142cfcf50(v13, &local_78) != 0 && v8->f0x384_8 == 0) {
                    v15 = v8->f0x5a0_16;
                    if (((uint8_t)v15 & 0x20) != 0) {
                        v8->f0x5a0_16 = v15 & 0xffdf;
                    }
                }
            }
            v14 = v2->f0x9c_32;
        }
        v16 = (struct s_141a5c080_38 *)sub_1450ab0d0(v14);
        if (v16 != NULL) {
            if ((v16->f0x4d0_8 & 2) != 0) {
                sub_141a5c550(v2);
            } else if ((uint8_t)sub_141a5c370(v16->f0x198_64) != 0) {
                sub_141a5c550(v2);
            }
        }
    }
    v17 = (struct s_141a5c080_39 *)sub_144ef6110(v2->f0x9c_32);
    if (v17 != NULL) {
        if (sub_144f81f90(v17->f0x128_32) != 0) {
            sub_1458130c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1488), v17);
        }
    }
    return;
}

int8_t sub_141a5c370(struct s_140d52a40_0 *a1)
{
    bool v1;

    v1 = (int32_t)sub_140d52a40(a1, 1, 1, 0xffffffff) > 0;
    return v1;
}

void sub_141a5c3a0(void *a1, void *a2)
{
    struct s_141a5c3a0_32 *v1;
    uint32_t v2, v3;
    uint8_t local_20[16];

    sub_145324580(local_20, a2);
    v1 = (struct s_141a5c3a0_32 *)sub_145324560(local_20);
    if (v1 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x24_32, 1);
        v2 = v1->f0x30_32;
    }
    *(uint32_u *)a1 = v2;
    sub_145324a90(local_20);
    return;
}

uint64_t sub_141a5c3f0(struct s_141a5c3f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_141a5c3f0_32 *v1;
    uint64_t v2, v9;
    void *v3, *v4;
    float v5;
    uint128_t v6, v7, v8;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_141a5c3f0_32 *)sub_144f200a0(a1->f0x68_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 == 0) {
        v2 = sub_142cd3c30(a1, a3);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    local_60 = 0;
    a1->f0x1318_64 = 0x7f7fffff;
    if (a4 != 0) {
        sub_141d8ed90(a1->f0x0_32, a1->f0x68_32);
    }
    sub_142cd3d30(a1, &local_60);
    v3 = (void *)local_60;
    if (v3 == NULL || a1->f0x131c_32 < *(uint32_u *)&g_149dc55a4) {
        sub_142cd3ed0(a1, &local_60);
        v3 = (void *)local_60;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    }
    if (a1->f0x1250_32 != 40) {
        v1 = (struct s_141a5c3f0_32 *)sub_141705fc0(a1, local_60);
        return (uint64_t)v1;
    }
    v4 = (void *)a1 + 64;
    local_38 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_38, &local_48);
    sub_144fa06a0(v4, &local_58);
    v5 = a1->f0x1230_f32;
    if (v5 > 10.5f) {
        v6 = v_fsub32x4(local_48, local_58);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v9 = sub_140d01e10(v1->f0x9c_32);
            if (v9 != 0) {
                sub_144fdb1c0(v9 + 0x5d70, local_60);
            }
        }
    }
    v1 = (struct s_141a5c3f0_32 *)sub_141705fc0(a1, local_60);
    return (uint64_t)v1;
}
