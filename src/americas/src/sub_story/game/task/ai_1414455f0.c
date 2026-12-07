#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140986260.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_1414455c0.h"
#include "americas/src/sub_story/game/network/network_1417b2d00.h"
#include "americas/src/sub_story/game/camera/camera_142039140.h"
#include "americas/src/sub_story/game/text/text_143610920.h"
#include "americas/src/sub_story/game/text/text_143610930.h"
#include "americas/src/sub_story/game/task/ai_1436177b0.h"
#include "americas/src/sub_story/game/task/ai_143617850.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e430.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e460.h"
#include "americas/src/sub_story/game/audio/audio_1457c1ae0.h"
#include "americas/src/sub_story/game/task/ai_145ee0470.h"
#include "americas/src/sub_story/game/task/ai_145ee04b0.h"

void sub_1414455f0(struct s_1414455f0_0 *a1)
{
    struct s_1414455f0_33 *v1;
    struct s_1414455f0_34 *v2;
    struct s_1414455f0_35 *v3;
    struct s_14004d4a0_0 *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1414455f0_33 *)a1->f0xd0_64;
    if (v1 == NULL) {
        v2 = (struct s_1414455f0_34 *)a1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_1414455f0_33 *)v2->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((a1->f0xf4_8 & 0x20) == 0) {
        return;
    }
    v3 = (struct s_1414455f0_35 *)sub_140aa1550(v1->f0x9c_32);
    if (v3 == NULL || (v3->f0x10_8 & 4) == 0) {
        return;
    }
    v4 = (struct s_14004d4a0_0 *)sub_1452c44c0(v1);
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141445790(a1->f0xe0_32, a1->f0xf0_32) != 0), 0)) {
        a1->f0xe0_32 = 0;
        a1->f0xf0_32 = 0;
    }
    sub_1414457b0(a1);
    if (sub_141445800(v1) != (uint64_t)a1) {
        return;
    }
    sub_141445db0(a1, v1, v4);
    sub_141445cd0(a1, v1->f0x9c_32, v4);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_141446070(a1, v1, 0);
    if ((uint8_t)sub_141445ab0(a1, v1, v4) == 0) {
        return;
    }
    if ((uint8_t)sub_141446530(a1, v4) == 0) {
        return;
    }
    local_48 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1402b5e70(v3, local_38, local_38);
    a1->f0xec_32 = (uint32_t)sub_141446a40(a1, v1);
    sub_141446fd0(a1, v1, v4); return;
}

int32_t sub_141445790(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1 != 0) {
            return sub_144db7770(a1);
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1414457b0(struct s_1414457b0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0), 0)) {
        v1 = a1->f0xcc_32;
        if (v1 != 0) {
            if ((uint8_t)sub_144db7770(v1) == 0) {
                return;
            }
        }
        sub_1457c1ae0((void *)a1 + 144); return;
    }
    return;
}

void *sub_141445800(struct s_141445920_0 *a1)
{
    struct s_141445880_0 *v1;
    struct s_141445880_0 *v2;
    struct s_141445880_0 *v3;

    v1 = (struct s_141445880_0 *)sub_141445920(a1, 1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_141445880(v1) != 0) {
            return (void *)v1;
        }
    }
    v2 = (struct s_141445880_0 *)sub_141445920(a1, 2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_141445880(v2) != 0) {
            return (void *)v2;
        }
        v1 = (struct s_141445880_0 *)v2;
    }
    v3 = (struct s_141445880_0 *)sub_141445920(a1, 3);
    if (v3 == NULL) {
        return (void *)v1;
    }
    sub_141445880(v3);
    return (void *)v3;
}

int32_t sub_141445880(struct s_141445880_0 *a1)
{
    uint64_t rax;

    if ((a1->f0xf4_8 & 2) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_1414458a0(a1->f0x10_64, a1->f0xd0_64);
}

int32_t sub_1414458a0(struct s_1414458a0_0 *a1, struct s_1414458a0_1 *a2)
{
    struct s_14004d4a0_0 *v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        if (a1 == NULL) goto L_1414458df;
        a2 = (struct s_1414458a0_1 *)a1->f0x10_64;
        if (a2 == NULL) goto L_1414458df;
    }
    if (a2->f0x30_8 != 3) {
    L_1414458df:
        a2 = NULL;
    }
    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414458f0(v1);
}

int8_t sub_1414458f0(struct s_14004d4a0_0 *a1)
{
    uint8_t local_9;

    local_9 = 0;
    sub_14004d4a0(a1, 0x1614353f7, &local_9);
    return local_9;
}

void *sub_141445920(struct s_141445920_0 *a1, uint32_t a2)
{
    struct s_144f01450_0 *v1;
    struct s_141445920_32 *v2;
    struct s_141445a40_0 *v3;
    struct s_141445920_33 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_141445920_34 *v6;
    struct s_141445920_35 *v7;
    uint8_t local_1a[2];

    if ((a2 & 0xfffffffe) == 2) {
        v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_140133280(local_1a, 1, 1);
            v2 = (struct s_141445920_32 *)sub_144f01450(v1);
            if (v2 != NULL) {
                v3 = (struct s_141445a40_0 *)v2->f0x1008_64;
                if (v3 != NULL) {
                    if ((uint32_t)sub_141445a40(v3, 0) == a2) {
                        sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
                        return (void *)v3;
                    }
                }
            }
            sub_140133500(*(uint8_t *)local_1a, *(uint8_t *)&local_1a[1]);
        }
    }
    if ((a2 & 0xfffffffd) != 1) {
        return NULL;
    }
    v4 = (struct s_141445920_33 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return NULL;
    }
    v5 = (struct s_144f3ea40_0 *)v4->f0x650_64;
    v6 = (struct s_141445920_34 *)sub_144f3ea40(v5, 100);
    if (v6 != NULL && (v6->f0x864_8 & 0x20) != 0) {
        v3 = (void *)v6 + 1904;
        if ((uint32_t)sub_141445a40(v3, 0) == a2) {
            return (void *)v3;
        }
    }
    v7 = (struct s_141445920_35 *)sub_144f3ea40(v5, 430);
    if (v7 != NULL && (v7->f0xa04_8 & 0x20) != 0) {
        v3 = (void *)v7 + 2320;
        if ((uint32_t)sub_141445a40(v3, 0) == a2) {
            return (void *)v3;
        }
    }
    return NULL;
}

int32_t sub_141445a40(struct s_141445a40_0 *a1, uint8_t a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a1->f0xdc_32;
    if (__builtin_expect(!!((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0), 0)) {
        v2 = a1->f0xc8_32;
        v3 = v2 > v1 ? (a2 != 0 ? v1 : v2) : v1;
    } else {
        v3 = v1;
    }
    return v3;
}

int8_t sub_141445a90(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 != 0 && (a2 != 2 || a1 != 0)), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_141445ab0(struct s_141445ab0_0 *a1, struct s_141445ab0_1 *a2, struct s_14004d4a0_0 *a3)
{
    struct s_141445ab0_32 *v1;
    struct s_141445ab0_33 *v2;

    v1 = (struct s_141445ab0_32 *)sub_141445be0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x11_8 == 0), 1)) {
        if ((a1->f0xf4_8 & 2) != 0 || a1->f0xf0_32 == 1023) {
            return 0;
        }
        if ((uint8_t)sub_1414458f0(a3) != 0) {
            return 0;
        }
    } else if (a1->f0xf0_32 == 1023) {
        return 0;
    }
    if ((uint8_t)sub_141445b80(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0 && a1->f0xc8_32 == 3) {
        return sub_141445f10(a1->f0xe4_32);
    }
    v2 = (struct s_141445ab0_33 *)sub_145238d70(a2->f0x9c_32);
    if (v2 != NULL && v2->f0x58_32 != -1 && v2->f0x5c_32 != 0xffff && (v2->f0x77_8 & 0xc) != 0) {
        return 0;
    }
    return sub_141445f10(a1->f0xe4_32);
}

int32_t sub_141445b80(uint32_t a1)
{
    struct s_141445b80_32 *v1;
    struct s_141445b80_33 *v2;

    v1 = (struct s_141445b80_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141445b80_33 *)v1->f0x2688_64;
        if (((v2 != NULL) & ((v1->f0x2680_64 != 0) & (v1->f0x2678_64 != 0))) != 1 || v2->f0x30_32 != 2) {
            return sub_141445f30((void *)v1 + 8144);
        }
    }
    return 0;
}

void *sub_141445be0(struct s_141446590_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v12, v14, v15, v16;
    void *v2, *v10, *v13;
    bool v4;
    uint128_t v7, v11;
    uint32_t local_14;

    sub_141446590(a1, &local_14);
    v1 = *(uint32_u *)&g_148ef88f0;
    v2 = *(ptr_u *)&g_148ef88f8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
    }
    v5 = local_14;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v2 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 48) == v5) {
                    v3 = v15 | (v9 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (v3 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v3 >> 4) * 784) + 16) + 8);
}

void sub_141445cd0(struct s_141445cd0_0 *a1, uint32_t a2, struct s_14004d4a0_0 *a3)
{
    struct s_141445cd0_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5, v6, v7;
    void *v8;
    uint32_t local_1c;

    v1 = (struct s_141445cd0_32 *)sub_144d9f7c0(a2);
    v2 = sub_1414458f0(a3);
    if ((uint8_t)v2 != 0) {
        local_1c = *(uint32_u *)&g_14abbef40;
        sub_1404b8950(a3, 0x8445ee1d, &local_1c, 0x8000);
        v3 = a1->f0xf4_8;
        if ((v3 & 2) == 0) {
            return;
        }
        v4 = v3;
    } else {
        v5 = a1->f0xf4_8;
        if ((v5 & 2) == 0) {
            return;
        }
        if (v1 == NULL) {
            v6 = 0;
        } else {
            v6 = -v1->f0x62a0_8 & 4;
        }
        v7 = (v5 & 0xfb) | v6;
        v4 = v7;
        a1->f0xf4_8 = v7;
        if ((~v5 & 0x18) != 0 || v6 != 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0xe8_32) < 1001) {
                return;
            }
        }
    }
    a1->f0xf4_8 = v4 & 0xe1;
    if (v1 == NULL) {
        return;
    }
    v8 = (void *)v1 + 8144;
    sub_140986260(v8, sub_143610920, a1);
    sub_140ac7530(v8, sub_143610930, a1); return;
}

void sub_141445db0(struct s_141445db0_0 *a1, void *a2, struct s_1402191e0_0 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6;
    void *v7;
    uint8_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];
    uint128_t local_38;

    if (*(uint8_t *)(a1->f0x8_64 + 20) != 1) {
        return;
    }
    v1 = sub_141446260(a1);
    if (v1 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1414458a0(a1->f0x10_64, a1->f0xd0_64) == 0), 1)) {
            sub_1402191e0(a3, 0x867e5059); return;
        }
        local_68 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_68, local_58);
        local_78 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_78, &local_38);
        v2 = v_fsub32x4(*(uint128_t *)local_58, local_38);
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0x3f00000000000000;
        *(uint8_t *)&local_58[24] = 2;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
        sub_1452444e0(local_58, &local_88);
        v7 = (void *)a1 + 96;
        sub_144fb8210(local_58, &local_98, 1);
        sub_1404ddea0(v7, &local_98);
        local_98 = 1;
        sub_140264ac0(a3, 0x867e5059, &local_98, 0x8000);
    }
    return;
}

int8_t sub_141445f10(uint32_t a1)
{
    uint64_t rax;

    if (a1 != 0) {
        rax = sub_144f982f0(a1);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141445f30(struct s_141445f30_0 *a1)
{
    struct s_141445f30_35 *v1;
    struct s_141445f30_36 *v2;
    struct s_141445f30_37 *v3;
    int32_t v4;
    uint32_t v5, v8;
    uint64_t v6, v7;

    if (__builtin_expect(!!((uint8_t)sub_145126e40(a1) == 0), 1)) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_32 != 0) {
        v2 = (struct s_141445f30_36 *)v1->f0x20_64;
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x7ff) == 269) {
                v3 = (struct s_141445f30_37 *)a1->f0x6b8_64;
                if (v3 == NULL) {
                    return 0;
                }
                v4 = v3->f0x30_32;
                if (__builtin_expect(!!(v4 <= 511), 0)) {
                    v5 = v4 - 1;
                    if (v5 <= 63) {
                        v6 = (uint64_t)v5 & 0x3f;
                        if (lshr64(139, v6) & 1) {
                            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                        }
                        if (lshr64(0x8000000080008000, v6) & 1) {
                            return 0;
                        }
                    }
                    if (v4 == 128) {
                        return 0;
                    }
                    return 0;
                }
                if (v4 < 8192) {
                    if (v4 == 4096 || v4 == 512) {
                        return 0;
                    }
                    return 0;
                }
                if (v4 != 8192 && v4 != 16384 && v4 != 32768) {
                    return 0;
                }
                return sub_140611c50(a1, 0.01f);
            }
        }
    }
    v7 = VCALL(v1, 161)(v1);
    v8 = (v7 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    return 0;
}

void sub_141446070(struct s_141446070_0 *a1, struct s_141446070_1 *a2, uint32_t a3)
{
    struct s_141446070_32 *v1, *v6;
    int32_t v2, v3, v5, v14, v15;
    void *v4, *v7;
    uint128_t v8, v9, v10, v11, v12;
    uint64_t v13;
    float v16;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141446070_32 *)a1->f0x8_64;
    v2 = a3 | a1->f0xf0_32;
    v3 = a1->f0xc4_32;
    if ((uint8_t)sub_141445a90(a1->f0xc0_32, v3) != 0 && !((v2 >> (v3 & 0x1f)) & 1)) {
        a1->f0xd8_32 = v3;
    } else {
        v4 = (void *)sub_141446260(a1);
        if (v4 != NULL) {
            v5 = v1->f0x68_32;
            if (__builtin_expect(!!(((v5 != 0) & ((int8_t)v2 > -1)) == 1), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1414464e0(a2, v4, v5) != 0), 0)) {
                    a1->f0xd8_32 = 7;
                    return;
                }
                v6 = (struct s_141446070_32 *)a1->f0x8_64;
            } else {
                v6 = v1;
            }
            v7 = (void *)a2 + 112;
            local_78 = *(uint128_t *)v7;
            sub_144dc3790(&local_78, local_a8);
            local_88 = *(uint128_t *)(v4 + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = *(uint128_t *)local_a8;
            *(uint32_u *)local_a8 = 0;
            v9 = v_fsub32x4(v8, local_68);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = sub_1414463a0(v6, a2, v4, v12, v2, local_a8);
            if (((uint8_t)v2 & 0x40) == 0 && ((v1->f0x58_8 ^ 1) | (uint8_t)v13) == 0) {
                local_98 = *(uint128_t *)v7;
                v14 = a2->f0x9c_32;
                if ((uint8_t)sub_141446490(&local_98, v14, v4) != 0) {
                    v15 = 6;
                    a1->f0xd8_32 = v15;
                    return;
                }
                v13 = (uint32_t)v13;
            }
            if (((uint8_t)v2 & 8) == 0) {
                v16 = v1->f0x38_f32;
                if (__builtin_expect(!!(as_f32((uint32_t)v12) > v16 * v16 && v1->f0x2c_8 != 0), 0)) {
                    v15 = 3;
                    a1->f0xd8_32 = v15;
                    return;
                }
            }
            if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                v15 = *(uint32_u *)local_a8;
                a1->f0xd8_32 = v15;
                return;
            }
        }
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0xd8_32 = 0;
        } else {
            a1->f0xd8_32 = 1;
        }
    }
    return;
}

void *sub_141446260(struct s_141446260_0 *a1)
{
    uint32_t v1, v4, v5, v11, v14, v15;
    uint64_t v2, v6, v12;
    struct s_141446260_32 *v3;
    struct s_141446260_33 *v7;
    struct s_141446260_34 *v8;
    struct s_144f01450_0 *v9;
    struct s_141446260_35 *v10;
    struct s_141446260_36 *v13;

    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = v3->f0x0_64;
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        return (void *)(v6 + (uint32_t)v2 * v3->f0x8_32);
                    }
                }
            }
        }
    }
    v7 = (struct s_141446260_33 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = (struct s_141446260_34 *)a1->f0x10_64;
        if (v8 == NULL) {
            return NULL;
        }
        v7 = (struct s_141446260_33 *)v8->f0x10_64;
        if (v7 == NULL) {
            return NULL;
        }
    }
    if (v7->f0x30_8 != 3) {
        return NULL;
    }
    v9 = (struct s_144f01450_0 *)sub_144f013e0(v7->f0x9c_32);
    if (v9 == NULL) {
        return NULL;
    }
    v10 = (struct s_141446260_35 *)sub_144f01450(v9);
    if (v10 == NULL) {
        return NULL;
    }
    v11 = v10->f0x68_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return NULL;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return NULL;
    }
    v14 = v13->f0x30_32;
    v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    return (void *)((((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0);
}

int8_t sub_1414463a0(struct s_1414463a0_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v5;
    float v3, v7;
    uint128_t v4, v8, v9, v10;
    uint8_t v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x2d_8 != 1), 1)) {
        return 0;
    }
    v1 = (void *)a6;
    v2 = a5;
    if (((uint8_t)v2 & 0x10) == 0) {
        v3 = a1->f0x34_f32;
        if (v3 * v3 > a4) {
            *(uint32_u *)v1 = 4;
            return 1;
        }
    }
    if (a1->f0x19_8 == 1 && ((uint8_t)v2 & 0x20) == 0) {
        sub_14575e380(&local_58, a3);
        v4 = local_58;
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
        v6 = ~(uint8_t)v5;
        if ((v6 & 7) != 0) {
            local_78 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_78, &local_68);
            v7 = a1->f0x30_f32;
            v8 = v_fsub32x4(local_68, v4);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                *(uint32_u *)v1 = 5;
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_141446490(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    local_58 = v1;
    return sub_141446b30(&local_58, a2, a3, local_38);
}

uint64_t sub_1414464e0(struct s_1436177b0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    local_48 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_48, local_38);
    return sub_141448e00(a1, a2, a3, local_38);
}

int8_t sub_141446530(struct s_141446530_0 *a1, struct s_140140130_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc0_32;
    return sub_141446550(v1, a1->f0xc4_32, a1->f0xd8_32, a2);
}

int8_t sub_141446550(uint32_t a1, uint32_t a2, uint32_t a3, struct s_140140130_0 *a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = sub_141445a90(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_1414469f0(a3, a4);
        v4 = sub_144f982f0((uint32_t)v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    return v2;
}

void sub_141446590(struct s_141446590_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v26, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v47, v62, v63, v64,
        v65, v66, v71, v73;
    void *v4, *v12, *v27, *v42, *v58, *v60, *v67, *v69;
    uint128_t v9, v13, v28, v70;
    uint64_t v17, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v61, v68, v72;
    bool v18;
    uint8_t v25;

    v1 = a1->f0xd8_32;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = a1->f0xc0_32;
    } else if (v1 != 1) {
        v3 = *(uint32_u *)&g_148ef8910;
        if (v3 == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v4 = *(ptr_u *)&g_148ef8918;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v8 = v3 - 1;
        v7 = (v6 >> 16) ^ v6;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v1) goto continue_14144665b;
                    if (__builtin_expect(!!((v16 | (v11 << 4)) == -1), 0)) {
                        v2 = 0;
                        *(uint32_u *)a2 = v2;
                        return;
                    }
                    v17 = v3;
                    for (;;) {
                        v18 = (uint32_t)v17 == 0;
                        if (v18) {
                            v19 = 0;
                        } else {
                            v21 = v17 - 1;
                            v20 = a1->f0xd8_32;
                            v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                            v24 = (v23 >> 16) ^ v23;
                            v25 = (uint8_t)v24 & 0x7f;
                            v26 = (v24 >> 7) & v21;
                            for (;;) {
                                v27 = v4 + (uint64_t)v26 * 144;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v29 != 0) {
                                    v30 = (uint16_t)v29;
                                    do {
                                        v31 = ctz32(v30);
                                        if (*(uint32_u *)(v27 + ((uint64_t)v31 << 3) + 16) != v20) goto continue_141446721;
                                        v32 = (uint32_t)v17 << 4;
                                        v33 = v31 | (v26 << 4);
                                        if (v33 == v32) {
                                            v34 = v32;
                                            v2 = *(uint32_u *)(v4 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20);
                                            *(uint32_u *)a2 = v2;
                                            return;
                                        }
                                        v35 = v33;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) {
                                                v34 = v35;
                                                v2 = *(uint32_u *)(v4 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20);
                                                *(uint32_u *)a2 = v2;
                                                return;
                                            }
                                            v36 = v35 + 1;
                                            v35 = v36;
                                        } while (v32 != v35);
                                        v34 = v32;
                                        v2 = *(uint32_u *)(v4 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 20);
                                        *(uint32_u *)a2 = v2;
                                        return;
                                    continue_141446721:
                                        v37 = (v30 - 1) & v30;
                                        v30 = v37;
                                    } while (v30 != 0);
                                }
                                v38 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                if (v38 != 0) break;
                                v26 = (v26 + 1) & v21;
                            }
                            v39 = *(uint32_u *)&g_148ef8914;
                            if (v39 != (uint32_t)v17 * 1392 / 100) {
                                v40 = ctz32(v38);
                                *(uint8_t *)(v27 + v40) = v25;
                                *(uint32_u *)&g_148ef8914 = *(uint32_u *)&g_148ef8914 + 1;
                                v41 = (v26 << 4) | v40;
                                v42 = *(ptr_u *)&g_148ef8918;
                                v43 = *(uint32_u *)&g_148ef8910 << 4;
                                if (v41 == v43) {
                                    v44 = v41;
                                } else {
                                    v44 = v41;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)(v44 >> 4) * 144 + (v44 & 0xf)))) break;
                                        v45 = v44 + 1;
                                        if (v43 == v45) {
                                            v44 = v43;
                                            break;
                                        }
                                        v44 = v45;
                                    }
                                }
                                v46 = (uint64_t)v42 + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3);
                                *(uint32_u *)(v46 + 16) = a1->f0xd8_32;
                                *(uint32_u *)(v46 + 20) = 0;
                                v2 = 0;
                                *(uint32_u *)a2 = v2;
                                return;
                            }
                            v19 = v39;
                        }
                        v47 = v19 << 1;
                        v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
                        v49 = (v48 >> 1) | v48;
                        v50 = (v49 >> 2) | v49;
                        v51 = (v50 >> 4) | v50;
                        v52 = (v51 >> 8) | v51;
                        v53 = ((v52 >> 16) | v52) + 1;
                        v54 = (v53 & 0xfffffffffffffff0) * 9;
                        v55 = sub_144d9c140(16, v54);
                        *(uint64_u *)&g_148ef8918 = v55;
                        *(uint32_u *)&g_148ef8910 = (uint32_t)(v53 >> 4);
                        v56 = 0;
                        do {
                            *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
                            v56 = v56 + 144;
                        } while (v54 != v56);
                        if (!v18) {
                            v57 = (uint64_t)(uint32_t)v17 * 144 + (uint64_t)v4;
                            v58 = v4;
                            do {
                                v59 = 0;
                                do {
                                    v60 = v58 + v59;
                                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b33;
                                    v61 = (uint64_t)v58 + (v59 << 3) + 16;
                                    v62 = *(uint32_u *)v61;
                                    v63 = *(uint32_u *)&g_148ef8910 - 1;
                                    v67 = *(ptr_u *)&g_148ef8918;
                                    v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                                    v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                                    v66 = (v65 >> 16) ^ v65;
                                    v68 = (v66 >> 7) & v63;
                                    for (;;) {
                                        v69 = v67 + v68 * 144;
                                        v70 = *(uint128_t *)v69;
                                        v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                        if (v71 != 0) break;
                                        v68 = ((uint32_t)v68 + 1) & v63;
                                    }
                                    v72 = ctz32(v71);
                                    *(uint8_t *)(v69 + v72) = (uint8_t)v66 & 0x7f;
                                    *(uint64_u *)(v69 + (v72 << 3) + 16) = *(uint64_u *)v61;
                                    *(uint8_t *)v60 = 128;
                                continue_b33:
                                    v59 = v59 + 1;
                                } while (v59 != 16);
                                v58 = v58 + 144;
                            } while ((uint64_t)v58 != v57);
                        }
                        if (v4 != NULL) {
                            sub_144d9c130(v4);
                        }
                        v17 = *(uint32_u *)&g_148ef8910;
                        v4 = *(ptr_u *)&g_148ef8918;
                    }
                continue_14144665b:
                    v73 = (v15 - 1) & v15;
                    v15 = v73;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v2 = 0;
                break;
            }
            v10 = v11 + 1;
        }
    } else {
        v2 = *(uint32_u *)(a1->f0x8_64 + 16);
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1414469f0(uint32_t a1, struct s_140140130_0 *a2)
{
    uint32_t v1, v2;
    uint32_t local_c;

    v1 = a1 - 1;
    local_c = 0;
    if (v1 > 6 || !(((uint32_t)125 >> (v1 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        sub_140140130(a2, *(uint64_u *)(g_14647a728 + ((uint64_t)v1 << 3)), &local_c);
        v2 = local_c;
    }
    return v2;
}

float sub_141446a40(struct s_141446a40_0 *a1, struct s_141446a40_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v5;
    uint32_t v4;
    uint64_t v6, v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = (void *)sub_141446260(a1);
    if (v1 == NULL) {
        v2 = a2->f0x50_32;
        v3 = a2->f0x54_32;
    } else {
        v4 = a1->f0xd8_32;
        if (__builtin_expect(!!(v4 - 3 < 3), 0)) {
            sub_141446af0(v4, local_78, v1);
            v5 = *(uint128_t *)((void *)a2 + 112);
            v6 = (uint64_t)local_68;
            v7 = (uint64_t)local_28;
            v8 = (uint64_t)local_78;
        } else {
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, local_78);
            v5 = *(uint128_t *)((void *)a2 + 112);
            v6 = (uint64_t)local_58;
            v7 = (uint64_t)local_38;
            v8 = (uint64_t)local_78;
        }
        *(uint128_t *)v6 = v5;
        sub_144dc3790(v6, v7);
        v2 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v7);
        v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
    }
    return sub_144f7b090(v2, v3);
}

void sub_141446af0(uint32_t a1, void *a2, void *a3)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a1 == 5), 0)) {
        sub_14575e380(a2, a3); return;
    }
    local_18 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_18, a2);
    return;
}

int32_t sub_141446b30(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v8, v10, v11, v20, v21, v22, v23, v24;
    struct s_145454950_0 *v2;
    void *v6, *v7, *v17, *v36;
    uint32_t v9, v12, v15, v16, v26, v27, v30, v31, v34, v35;
    uint64_t v13, v28, v32;
    struct s_141446b30_32 *v14;
    struct s_141446b30_33 *v18;
    struct s_141446b30_35 *v19;
    float v25;
    struct s_141446b30_36 *v29;
    struct s_141446b30_37 *v33;
    uint8_t local_184[4];
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_145454950_0 *)sub_144f20050(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    local_d8 = v1;
    sub_144dc3790(&local_d8, &local_b8);
    v3 = *(uint128_t *)a4;
    v4 = v_fcmp_oeq32x4(v3, local_b8);
    local_e8 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_e8, &local_c8);
    v5 = local_c8;
    sub_145454950(v2, local_100);
    v6 = *(ptr_u *)&local_100[8];
    v7 = *(ptr_u *)&local_100[16];
    if (v6 == v7) {
        return 0;
    }
    v8 = v_fsub32x4(v5, v3);
    v9 = movemask32x4(v4);
    local_180 = (uint64_t)a4;
    *(uint32_u *)local_184 = ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 7);
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    do {
        v12 = *(uint32_u *)v6;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) goto continue_141446f12;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) goto continue_141446f12;
        v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
        if (((v15 >> 17) & 0x3ff) != v12 >> 22) goto continue_141446f12;
        v16 = v14->f0x30_32;
        if ((v15 & v16) != v16) goto continue_141446f12;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_141446f12;
        *(ptr_u *)local_100 = v6;
        v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
        do {
            if (__builtin_expect(!!(v18 != a3), 1)) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v18->f0x20_64 + 612)) != 0) {
                    v19 = (struct s_141446b30_35 *)sub_144d9f7c0(v18->f0x9c_32);
                    if (v19 != NULL) {
                        if (v19->f0x1490_f32 > 0.0f) goto L_b15;
                    }
                    local_128 = *(uint128_t *)((void *)v18 + 112);
                    sub_144dc3790(&local_128, &local_118);
                    v20 = local_118;
                    v21 = *(uint128_t *)local_180;
                    v22 = v_fsub32x4(v20, v21);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
                    v26 = !(v25 > 6.25f);
                    if (v25 > 6.25f) {
                        if (*(uint8_t *)local_184 == 7) {
                            return v26;
                        }
                    } else {
                        local_138 = v21;
                        local_148 = v5;
                        local_158 = v20;
                        local_168 = v8;
                        local_178 = v22;
                        if (__builtin_expect(!!((uint8_t)sub_141446f30(&local_138, &local_148, &local_158, &local_168, &local_178, (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v25) != 0), 1)) {
                            return v26;
                        }
                    }
                }
            }
        L_b15:
            v6 = v6 + 4;
            for (;;) {
                if (__builtin_expect(!!(v6 == v7), 1)) {
                    return 0;
                }
                v27 = *(uint32_u *)v6;
                v28 = (uint64_t)v27 & 0x1ffff;
                if (v28 != 0x1ffff) {
                    v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                            v31 = v29->f0x30_32;
                            if ((v30 & v31) != v31) {
                                v32 = 0;
                                goto continue_b22;
                            }
                            v32 = v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64;
                            goto continue_b22;
                        }
                    }
                }
                v32 = 0;
            continue_b22:
                if (v32 == 0) {
                    v6 = v6 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v28 == 0x1ffff) {
                return 0;
            }
            v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
            if (v33 == NULL) {
                return 0;
            }
            v34 = *(uint32_u *)(v33->f0x28_64 + (v28 << 2));
            if (((v34 >> 17) & 0x3ff) != v27 >> 22) {
                return 0;
            }
            v35 = v33->f0x30_32;
            if ((v34 & v35) != v35) {
                return 0;
            }
            v36 = (void *)v33->f0x0_64;
            v18 = v36 + v33->f0x8_32 * (uint32_t)v28;
        } while (v36 != NULL);
        return 0;
    continue_141446f12:
        v6 = v6 + 4;
    } while (v6 != v7);
    return 0;
}

uint64_t sub_141446f30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v7;
    float v2, v12;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11;

    v1 = a5;
    v2 = as_f32(a6);
    if (as_f32(a7) >= v2) {
        return 0;
    }
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(v3, *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) >= v2) {
        v7 = 0;
    } else {
        v8 = v_fsub32x4(*(uint128_t *)a1, v3);
        if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2) & 0x7fffffff) > 1.0f), 0)) {
            v7 = 0;
        } else {
            v9 = *(uint128_u *)a4;
            v10 = *(uint64_u *)v1;
            v11 = v_fmul32x4(v_shuffle64x2(v10, v10, 0, 0), v_shuffle32x4(v9, v9, 1, 1, 2, 0));
            v12 = as_f32((uint32_t)v11) - as_f32((uint32_t)v_shuffle32x4(v11, v11, 3, 3, 7, 7));
            v7 = (v1 & 0xffffffffffffff00) | (uint8_t)(0.20249999f >= v12 * v12 / v2);
        }
    }
    return v7;
}

int32_t sub_141446fd0(struct s_141446fd0_0 *a1, struct s_141446fd0_1 *a2, struct s_140140130_0 *a3)
{
    uint64_t rbp;
    struct s_141446fd0_33 *v1;
    uint32_t v2, v24;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint64_t v4, v5, v23;
    struct s_141447580_3 *v22;
    uint8_t local_68[20];

    v1 = (struct s_141446fd0_33 *)sub_141445be0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        rbp = 0;
        return rbp;
    }
    v2 = a1->f0x78_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x80_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
            if (v4 == v5) break;
        }
    }
    a1->f0x7c_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8c_32 = v1->f0x14_32;
    if ((uint8_t)sub_1414473a0(a1->f0x8_64, a1->f0xd8_32, v1, a3) != 0) {
        sub_141447330(a1, a2, v1, a3);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_141447360(a2->f0x9c_32, v1->f0x1c_32) != 0 && a1->f0x88_32 < a1->f0x8c_32) {
        do {
            v22 = (struct s_141447580_3 *)sub_141447420(a1, a2, v1, a3);
            if (v22 == NULL) break;
            *(uint128_t *)local_68 = 0;
            *(uint32_u *)&local_68[16] = 1;
            v23 = sub_141447580(a1, a2, a3, v22, local_68);
            rbp = (uint32_t)v23;
            if ((uint8_t)v23 != 0) {
                sub_141448aa0(a1, a2, v1, local_68, a3);
                return rbp;
            }
            if (a1->f0xd8_32 - 3 >= 3) goto continue_b11;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_141446070(a1, a2, 56);
            a1->f0xec_32 = (uint32_t)sub_141446a40(a1, a2);
            v1 = (struct s_141446fd0_33 *)sub_141445be0(a1);
            if (v1 == NULL) {
                return rbp;
            }
            if ((uint8_t)sub_1414473a0(a1->f0x8_64, a1->f0xd8_32, v1, a3) != 0) {
                sub_141447330(a1, a2, v1, a3);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        continue_b11:
            v24 = a1->f0x88_32 + 1;
            a1->f0x88_32 = v24;
        } while (v24 < a1->f0x8c_32);
    }
    if (v1->f0x10_8 != 1) {
        rbp = 0;
        return rbp;
    }
    sub_141447330(a1, a2, v1, a3);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

void sub_141447330(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, void *a4)
{
    uint8_t local_28[20];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 1;
    sub_141448aa0(a1, a2, a3, local_28, a4);
    return;
}

int8_t sub_141447360(uint32_t a1, uint32_t a2)
{
    struct s_141447360_32 *v1;
    uint8_t v2;

    v1 = (struct s_141447360_32 *)sub_140aa1550(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (a2 != 0) & ~v1->f0xce0_8 & (v1->f0xcc4_32 != 0);
    }
    return v2;
}

int8_t sub_1414473a0(void *a1, uint32_t a2, struct s_1414473a0_2 *a3, struct s_140140130_0 *a4)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (__builtin_expect(!!(((a2 - 6 < 0xfffffffd) | *(uint8_t *)(a1 + 76)) != 1), 0)) {
        return 0;
    }
    v1 = *(uint8_t *)(a1 + 23) | *(uint8_t *)(a1 + 22);
    v2 = sub_1417b2f70(a4);
    if (__builtin_expect(!!((v1 & 1) == 0 || (uint32_t)v2 != 1 || a3->f0x1c_32 == 0), 1)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = v3 >> 32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
        *(uint64_u *)&g_146df5b88 = v5;
        return !((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f >= a3->f0xc_f32);
    }
    return 0;
}

void *sub_141447420(struct s_141447420_0 *a1, struct s_141447420_1 *a2, struct s_141447420_2 *a3, void *a4)
{
    uint32_t v1, v2, v7, v8, v11, v12;
    void *v3, *v9;
    uint64_t v4, v6, v10, v13;
    uint128_t v5;
    struct s_141447420_32 *v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a1->f0xd8_32;
    if (__builtin_expect(!!(v1 - 3 > 2), 0)) {
        if (v1 == 7) {
            v2 = *(uint32_u *)(a1->f0x8_64 + 104);
            if (v2 != 0) {
                v3 = (void *)a2 + 112;
                local_68 = *(uint128_t *)v3;
                sub_144dc3790(&local_68, local_58);
                v4 = sub_1436177b0(a2, v2, local_58);
                if (v4 != 0) {
                    v6 = a3->f0x20_64;
                    v5 = *(uint128_t *)v3;
                    v7 = a2->f0x9c_32;
                    v8 = a3->f0x1c_32;
                    local_88 = *(uint128_t *)(v4 + 112);
                    local_78 = v5;
                    v9 = (void *)sub_143617850(a1, &local_78, v7, &local_88, v8, v6);
                    return v9;
                }
            }
        }
    } else {
        v10 = sub_141446260(a1);
        if (v10 != 0) {
            local_98 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_98, local_48);
            v11 = a2->f0x9c_32;
            v12 = a3->f0x1c_32;
            v13 = a3->f0x20_64;
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            v9 = (void *)sub_142039140(a1, &local_a8, v11, v12, v13, local_48);
            return v9;
        }
    }
    v14 = (struct s_141447420_32 *)a1->f0x8_64;
    if (v14->f0x17_8 != 0 || v14->f0x16_8 == 1) {
        v9 = (void *)sub_1417b2d00(a1, a4, a3);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            return v9;
        }
    }
    return sub_145ee04b0(a3->f0x1c_32, a3->f0x20_64);
}

int32_t sub_141447580(struct s_141447580_0 *a1, struct s_141447580_1 *a2, struct s_140140130_0 *a3, struct s_141447580_3 *a4, uint64_t a5)
{
    float v1, v2, v5, v8, v10, v11;
    uint64_t v3, v4, v6, v55;
    uint128_t v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54;
    struct s_141447580_32 *v9;
    uint32_t v12, v30, v34;
    uint8_t local_154[8];
    uint8_t local_14c[52];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a4->f0x0_f32;
    v2 = a4->f0x4_f32;
    if (__builtin_expect(!!(!(v2 >= v1)), 0)) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = v1 + 360.0f - v2;
        v1 = v2;
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v5 = v2 - v1;
    }
    *(uint64_u *)&g_146df5b88 = v4;
    v7 = sub_14061ba90(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), v5 * 3.051851e-5f, v1));
    v8 = a4->f0xc_f32;
    if (a4->f0x8_f32 > v8) {
        return 0;
    }
    v9 = (struct s_141447580_32 *)a5;
    sub_141447f20(a1, v9, v7);
    if ((uint8_t)sub_141447ac0(a1, v9->f0x10_32, a3) == 0) {
        return 0;
    }
    v10 = as_f32((uint32_t)v7) * 0.017453292f;
    *(uint64_u *)&local_14c[36] = 0x3f0000003f000000;
    *(uint64_u *)&local_14c[44] = 0x3f0000003f000000;
    *(uint128_t *)&local_14c[20] = insert128(v7, as_u32(v10), 0, 32);
    v11 = v10 + a1->f0xec_f32;
    *(float_u *)local_154 = v8;
    v12 = a4->f0x8_32;
    v13 = (uint128_t)as_u32(v11 * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_ftosi_rtz32x4(v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v16 = v_sitof32x4(v15);
    v17 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v16, v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
    v20 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v15 & u128(0x100000001, 0x100000001);
    v22 = v_select32x4(v_eq32x4(v21, 0), v19, v20);
    v23 = v_select32x4(v_sub32x4(0, v21), v19, v20);
    v24 = v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0);
    v25 = v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v24, v24)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
    v27 = v_fmul32x4(v_select32x4(v24, v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v28 = v_fadd32x4(v27, v26);
    v29 = v_fsub32x4(v26, v27);
    if (__builtin_expect(!!((uint8_t)sub_141447b50(a2->f0x9c_32, v_shuffle32x4(v29, v29, 1, 1, 3, 3), v28, v8, v12, local_154) != 0), 0)) {
        v30 = *(uint128_t *)&local_14c[20];
        *(uint64_u *)&local_14c[12] = 0x100000001;
        *(uint64_u *)&local_14c[4] = 0x100000001;
        *(uint32_u *)&local_154[4] = v7;
        v31 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 6, 5), v29, 5, 1, -1, 3);
        local_d8 = v31;
        if ((uint8_t)sub_141448680(a2, &local_d8, v12, local_154) != 0) {
            *(uint32_u *)local_14c = 0xbf800000;
            v32 = a4->f0x8_32;
            local_e8 = v31;
            if ((uint8_t)sub_1414483b0(a2, &local_e8, v32, local_14c, local_154) != 0) {
                v33 = *(uint32_u *)local_154;
                v34 = *(uint32_u *)local_14c;
                local_118 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_118, local_f8);
                v35 = (uint32_t)sub_141447e50(a1, local_f8, v34, v33, *(uint32_u *)&local_154[4]);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = (uint128_t)as_u32(as_f32(v30) * 0.63661975f);
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v39 = v30;
                v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, (v38 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_14c[36]));
                v41 = v_sitof32x4(v40);
                v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v39, v39, 0, 0, 0, 0)));
                v43 = v_fmul32x4(v42, v42);
                v44 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v45 = v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0);
                v46 = v_fmuladd32x4(v_fmul32x4(v42, v43), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
                v47 = v40 & *(uint128_u *)&local_14c[4];
                v48 = v_select32x4(v_eq32x4(v47, 0), v46, v44);
                v49 = v_select32x4(v_sub32x4(0, v47), v46, v44);
                v50 = v_shuffle32x4(v36, 0, 4, 1, 6, 7);
                v51 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v45, v45)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
                v52 = v_fmul32x4(v_select32x4(v45, v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)), v50);
                v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
                v54 = v_fadd32x4(v52, v53);
                *(uint128_t *)v9 = v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 0, 6, 5), v_fsub32x4(v53, v52), 5, 1, -1, 3);
                local_108 = v_fmul32x4(v31, v36);
                v55 = sub_141447d80(a1, a2, &local_108);
                return v55;
            }
        }
    }
    return 0;
}

int32_t sub_141447ac0(struct s_141447ac0_0 *a1, uint32_t a2, struct s_140140130_0 *a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = sub_141445a90(a1->f0xc0_32, a1->f0xc4_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    if (*(uint8_t *)(v3 + 22) != 0 || *(uint8_t *)(v3 + 23) == 1) {
        if (__builtin_expect(!!(a1->f0xd8_32 - 3 < 3), 1)) {
            return v2;
        }
        if ((uint32_t)sub_1417b2f70(a3) == a2 && (*(uint8_t *)(v3 + 23) != 0 || a1->f0x88_32 <= a1->f0x8c_32 >> 1)) {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_141447b50(uint32_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    float v2, v5, v7;
    uint64_t v3;
    uint8_t v4;
    uint128_t v6;

    v1 = (void *)a6;
    v2 = as_f32(a5);
    v3 = sub_140aa1550(a1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v5 = as_f32((uint32_t)sub_144f7b090(a2, a3));
        v6 = sub_141447c00(v3 + 32, v5 + -0.7853982f, v5 + 0.7853982f);
        v7 = f32_min_x86(as_f32((uint32_t)v6), a4);
        *(float_u *)v1 = v7;
        v4 = !(v2 > v7);
    }
    return v4;
}

float sub_141447c00(struct s_141447c00_0 *a1, float a2, float a3)
{
    uint32_t v1, v9, v11;
    void *v2, *v14, *v22;
    int32_t v3, v4, v6, v7, v8, v10, v16, v24;
    uint8_t v5;
    float v12;
    uint128_t v13, v17, v18, v19, v20, v21, v25, v26, v27, v28;
    uint64_t v15, v23;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = f32_to_i32_trunc(f32_round_floor(a2 * 2.546479f));
    v4 = f32_to_i32_trunc(f32_round_ceil(a3 * 2.546479f));
    if (((v4 > -1) & (v3 < 0)) != 0) {
        v5 = 1;
    } else {
        v5 = (v3 < 16) & (v4 > 15);
    }
    v6 = v3 + 16;
    v7 = v4 + 16;
    v8 = (uint32_t)v3 + (uint64_t)-((uint32_t)(v6 > -1 ? v6 : v3 + 31) & 0xfffffff0) + 16;
    v9 = a1->f0x24_32;
    v10 = (uint32_t)v4 + (uint64_t)-((uint32_t)(v7 > -1 ? v7 : v4 + 31) & 0xfffffff0) + 16;
    v11 = v1 < v9 ? v1 : v9;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if ((int32_t)v11 < 1) {
            v12 = 100000000.0f;
            return f32_sqrt(v12);
        }
        v14 = (void *)a1->f0x28_64;
        v13 = *(uint128_t *)a1;
        v15 = 0;
        v12 = 100000000.0f;
        do {
            v16 = *(uint32_u *)(v14 + (v15 << 2));
            if (v16 <= v10 || v16 >= v8) {
                v17 = v_fsub32x4(*(uint128_t *)v2, v13);
                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v12 = f32_min_x86(as_f32((uint32_t)v20), v12);
            }
            v15 = v15 + 1;
            v2 = v2 + 16;
        } while (v11 != v15);
        return f32_sqrt(v12);
    }
    if (__builtin_expect(!!((int32_t)v11 < 1), 0)) {
        v12 = 100000000.0f;
        return f32_sqrt(v12);
    }
    v22 = (void *)a1->f0x28_64;
    v21 = *(uint128_t *)a1;
    v23 = 0;
    v12 = 100000000.0f;
    for (;;) {
        v24 = *(uint32_u *)(v22 + (v23 << 2));
        if (v24 >= v8 && v24 <= v10) {
            v25 = v_fsub32x4(*(uint128_t *)v2, v21);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v12 = f32_min_x86(as_f32((uint32_t)v28), v12);
        }
        v23 = v23 + 1;
        if (v11 == v23) {
            return f32_sqrt(v12);
        }
        v2 = v2 + 16;
    }
}

int8_t sub_141447d80(struct s_141447d80_0 *a1, struct s_141447d80_1 *a2, void *a3)
{
    struct s_141447d80_32 *v1, *v4;
    uint128_t v2;
    uint32_t v3, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141447d80_32 *)sub_141446260(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = *(uint128_t *)((void *)a2 + 112);
    local_68 = v2;
    sub_144dc3790(&local_68, &local_88);
    if (__builtin_expect(!!(a1->f0xd8_32 == 6), 0)) {
        local_48 = v_fadd32x4(local_88, *(uint128_u *)a3);
        v3 = a2->f0x9c_32;
        local_78 = v2;
        if ((uint8_t)sub_141446b30(&local_78, v3, v1, &local_48) != 0) {
            return 0;
        }
    }
    v4 = (struct s_141447d80_32 *)a1->f0x8_64;
    v5 = v4->f0x68_32;
    if (v5 == 0) {
        v1 = v4;
    } else {
        local_58 = v_fadd32x4(local_88, *(uint128_u *)a3);
        v1 = (struct s_141447d80_32 *)sub_141448e00(a2, v1, v5, &local_58);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return 0;
        }
    }
    return 1;
}

uint128_t sub_141447e50(struct s_141447e50_0 *a1, void *a2, float a3, uint128_t a4, uint32_t a5)
{
    int32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    uint128_t local_48;

    v1 = a1->f0xd8_32;
    if (v1 - 3 < 3) {
        v2 = (void *)sub_141446260(a1);
        if (v2 != NULL) {
            v3 = a5;
            local_48 = *(uint128_t *)a2;
            a4 = sub_14575e460(a1, &local_48, v2, a4, v3);
            return a4;
        }
    } else if (v1 == 7) {
        return a4;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    a4 = insert128(a4, as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (as_f32((uint32_t)a4) - a3) * 3.051851e-5f, a3)), 0, 32);
    return a4;
}

uint64_t sub_141447f20(struct s_141447f20_0 *a1, struct s_141447f20_1 *a2, uint128_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28,
        v29, v30, v32, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v49, v50, v51, v53,
        v68, v69, v70, v71, v72, v77;
    void *v3, *v12, *v33, *v48, *v64, *v66, *v73, *v75;
    uint128_t v9, v13, v34, v76;
    uint64_t v21, v22, v23, v24, v42, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v67,
        v74, v78;
    uint8_t v31;

    v1 = (uint32_t)sub_1417b3090(a3);
    a2->f0x10_32 = v1;
    v2 = a1->f0x78_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x80_64;
        v4 = v2 << 4;
    } else {
        v5 = v1 * 0x85ebca6b;
        v3 = (void *)a1->f0x80_64;
        v7 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v6 = v2 - 1;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v6;
            v12 = v3 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 1)) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v1) goto continue_14144822c;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v4 = v2 << 4;
                        goto L_b13;
                    }
                    v18 = v2 << 4;
                    if (v17 == v18) {
                        v4 = v17;
                        goto L_b13;
                    }
                    v4 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto L_b13;
                        v19 = v4 + 1;
                        if (v18 == v19) {
                            v4 = v18;
                            goto L_b13;
                        }
                        v4 = v19;
                    }
                continue_14144822c:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v2 << 4;
    }
L_b13:
    v21 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v21 != (uint64_t)(v2 << 4) * 9) {
        v22 = v21 + 16;
        v23 = (uint64_t)v3 + v22 + 4;
        *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
    } else {
        v24 = v2;
        for (;;) {
            if ((uint32_t)v24 == 0) {
                v25 = 0;
            } else {
                v27 = v24 - 1;
                v26 = a2->f0x10_32;
                v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v30 = (v29 >> 16) ^ v29;
                v32 = (v30 >> 7) & v27;
                v31 = (uint8_t)v30 & 0x7f;
                for (;;) {
                    v33 = v3 + (uint64_t)v32 * 144;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16((uint128_t)v31, (uint128_t)v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        for (;;) {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == v26) {
                                v38 = v32 << 4;
                                v39 = (uint32_t)v24 << 4;
                                v40 = v37 | v38;
                                if (v40 == v39) {
                                    return v38;
                                }
                                v41 = v39 - 1;
                                v42 = v40;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v42 >> 4) * 144 + ((uint32_t)v42 & 0xf)))) {
                                        return 0;
                                    }
                                    if (v41 != (uint32_t)v42) {
                                        v42 = (uint32_t)(v42 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return 0;
                            }
                            v43 = (v36 - 1) & v36;
                            if (v43 == 0) break;
                            v36 = v43;
                        }
                    }
                    v44 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                    if (v44 != 0) break;
                    v32 = (v32 + 1) & v27;
                }
                v45 = a1->f0x7c_32;
                if (v45 != (uint32_t)v24 * 1392 / 100) {
                    v46 = ctz32(v44);
                    *(uint8_t *)(v33 + v46) = v31;
                    a1->f0x7c_32 = a1->f0x7c_32 + 1;
                    v47 = (v32 << 4) | v46;
                    v48 = (void *)a1->f0x80_64;
                    v49 = a1->f0x78_32 << 4;
                    if (v47 == v49) {
                        v50 = v47;
                    } else {
                        v50 = v47;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 144 + (v50 & 0xf)))) break;
                            v51 = v50 + 1;
                            if (v49 == v51) {
                                v50 = v49;
                                break;
                            }
                            v50 = v51;
                        }
                    }
                    v22 = v50 & 0xf;
                    v52 = (uint64_t)v48 + (uint64_t)(v50 >> 4) * 144 + (v22 << 3);
                    *(uint32_u *)(v52 + 16) = a2->f0x10_32;
                    *(uint32_u *)(v52 + 20) = 1;
                    break;
                }
                v25 = v45;
            }
            v53 = v25 << 1;
            v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
            v55 = (v54 >> 1) | v54;
            v56 = (v55 >> 2) | v55;
            v57 = (v56 >> 4) | v56;
            v58 = (v57 >> 8) | v57;
            v59 = ((v58 >> 16) | v58) + 1;
            v60 = (v59 & 0xfffffffffffffff0) * 9;
            v61 = sub_144d9c140(16, v60);
            a1->f0x80_64 = v61;
            a1->f0x78_32 = (uint32_t)(v59 >> 4);
            v62 = 0;
            do {
                *(uint64_u *)(v61 + v62) = 0x8080808080808080;
                *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
                v62 = v62 + 144;
            } while (v60 != v62);
            if (__builtin_expect(!!((uint32_t)v24 != 0), 0)) {
                v63 = (uint64_t)(uint32_t)v24 * 144 + (uint64_t)v3;
                v64 = v3;
                for (;;) {
                    v65 = 0;
                    do {
                        v66 = v64 + v65;
                        if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b53;
                        v67 = (uint64_t)v64 + (v65 << 3) + 16;
                        v68 = *(uint32_u *)v67;
                        v69 = a1->f0x78_32 - 1;
                        v70 = ((v68 >> 16) ^ v68) * 0x85ebca6b;
                        v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
                        v72 = (v71 >> 16) ^ v71;
                        v73 = (void *)a1->f0x80_64;
                        v74 = (v72 >> 7) & v69;
                        for (;;) {
                            v75 = v73 + v74 * 144;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0));
                            if (v77 != 0) break;
                            v74 = ((uint32_t)v74 + 1) & v69;
                        }
                        v78 = ctz32(v77);
                        *(uint8_t *)(v75 + v78) = (uint8_t)v72 & 0x7f;
                        *(uint64_u *)(v75 + (v78 << 3) + 16) = *(uint64_u *)v67;
                        *(uint8_t *)v66 = 128;
                    continue_b53:
                        v65 = v65 + 1;
                    } while (v65 != 16);
                    v64 = v64 + 144;
                    if ((uint64_t)v64 == v63) break;
                }
            }
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                sub_144d9c130(v3);
            }
            v24 = a1->f0x78_32;
            v3 = (void *)a1->f0x80_64;
        }
    }
    return v22;
}

int32_t sub_1414483b0(struct s_1414483b0_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_1414483b0_32 *v1;
    struct s_1414483b0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    struct s_1414483b0_34 *v6;
    float v7, v8, v9, v21, v22;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    *(float_u *)a4 = a3;
    v1 = (struct s_1414483b0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_1414483b0_33 *)sub_144f3ea40(v1->f0x650_64, 221);
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v3;
    }
    v4 = sub_144f3a220(v2->f0x510_32);
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)a5;
    v6 = (struct s_1414483b0_34 *)sub_144b196a0(v2);
    v7 = v6->f0x20_f32;
    v8 = as_f32(v6->f0x1c_32);
    if (v7 > 0.0f && (v2->f0x420_8 != 0 || v2->f0x421_8 == 1)) {
        v8 = v7;
    }
    v9 = v8 + 0.4f;
    local_140 = 0xbf800000;
    local_13c = 0xbf800000;
    local_c8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v10 = *(uint32_u *)v5;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)a2;
    v13 = local_a8;
    local_d8 = *(uint128_t *)(v4 + 112);
    v14 = v_fmuladd32x4(v12, v11, v13);
    sub_144dc3790(&local_d8, &local_b8);
    v15 = local_b8;
    v16 = v_fsub32x4(v13, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
        v19 = v_shuffle32x4(v_fmul32x4(v12, v_fsub32x4(v15, v13)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 0.0f) {
            return 0;
        }
        local_f8 = v13;
        local_e8 = v15;
        local_108 = v14;
        if ((uint8_t)sub_1414489b0(&local_e8, v9, &local_f8, &local_108, &local_13c, &local_140) == 0) {
            v21 = as_f32((uint32_t)v11);
        } else {
            *(float_u *)a4 = f32_max_x86(a3, as_f32((uint32_t)v11) * f32_min_x86(1.0f, as_f32(local_140)));
            v21 = *(float_u *)v5;
        }
    } else {
        local_128 = v13;
        local_118 = v15;
        local_138 = v14;
        if (__builtin_expect(!!((uint8_t)sub_1414489b0(&local_118, v9, &local_128, &local_138, &local_13c, &local_140) == 0), 0)) {
            v21 = as_f32((uint32_t)v11);
        } else {
            v22 = as_f32(local_13c);
            if (!(v22 >= 0.0f) || !(1.0f >= v22)) {
                v21 = as_f32((uint32_t)v11);
            } else {
                v21 = as_f32((uint32_t)v11) * v22;
                *(float_u *)v5 = v21;
            }
        }
    }
    return (rbp & 0xffffffffffffff00) | (uint8_t)!(a3 > v21);
}

int32_t sub_141448680(struct s_141448680_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint64_t rbp;
    struct s_141448680_32 *v1;
    uint64_t v2, v4;
    struct s_140efce20_0 *v3;
    float v5, v6, v12, v21;
    uint128_t v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint32_t v23;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141448680_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140efce20_0 *)sub_144f3ea40(v1->f0x650_64, 220);
        v2 = (rbp & 0xffffffffffffff00) | 1;
        if (v3 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v4 = sub_14575e430(a1);
        if (__builtin_expect(!!(v4 == 0 || v4 == (uint64_t)a1), 1)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        sub_140efce20(v3, &local_c8);
        local_e8 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_e8, &local_168);
        local_170 = 0xbf800000;
        local_16c = 0xbf800000;
        sub_140f00250(v3, a1, &local_16c, &local_170);
        v5 = -0.25f + as_f32(local_16c);
        v6 = -0.25f + as_f32(local_170);
        local_174 = 0xbf800000;
        local_178 = 0xbf800000;
        local_f8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_f8, &local_d8);
        v7 = *(uint32_u *)a4;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = local_d8;
        v10 = local_c8;
        v11 = v_fmuladd32x4(v8, *(uint128_u *)a2, v9);
        local_118 = v9;
        local_108 = v10;
        local_128 = v11;
        if ((uint8_t)sub_1414489b0(&local_108, v6, &local_118, &local_128, &local_174, &local_178) != 0) {
            v12 = f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v8) * f32_min_x86(1.0f, as_f32(local_178)));
        } else {
            v13 = v_fsub32x4(v10, v9);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (v6 * v6 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                v12 = as_f32((uint32_t)v8);
            } else {
                v12 = -1.0f;
            }
        }
        local_148 = v9;
        v16 = local_168;
        local_138 = v16;
        local_158 = v11;
        if (__builtin_expect(!!((uint8_t)sub_1414489b0(&local_138, v5, &local_148, &local_158, &local_174, &local_178) != 0), 1)) {
            v17 = insert128(v8, as_u32(f32_min_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v8) * f32_min_x86(1.0f, as_f32(local_178)))), 0, 32);
        } else {
            v18 = v_fsub32x4(v16, v9);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(v5 * v5 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) {
                v17 = 0xbf800000;
            } else {
                v17 = v8;
            }
        }
        v21 = f32_max_x86(as_f32((uint32_t)v17), v12);
        v22 = insert128(v17, as_u32(v21), 0, 32);
        v23 = (uint32_t)v_fcmp_uge32x4(v22, 0) & (uint32_t)v_fcmp_uge32x4(v22, a3);
        if (((uint8_t)v23 & 1) == 0) {
            v2 = v23;
        } else {
            *(float_u *)a4 = f32_min_x86(v21, as_f32((uint32_t)v8));
            v2 = v23;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1414489a0(uint32_t a1)
{
    return sub_144f3a220(a1);
}

uint64_t sub_1414489b0(void *a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v7;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v14, v17;
    float v11, v12, v13, v15, v16, v18;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint128_t *)a3;
    v4 = v_fsub32x4(*(uint128_t *)a4, v3);
    v5 = v_fmul32x4(v4, v4);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v6) > 0.1f)) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v8 = v_fsub32x4(v3, *(uint128_u *)a1);
    v9 = v_fmul32x4(v8, v4);
    v10 = v_fmul32x4(v8, v8);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v12 = v11 + v11;
    v13 = f32_fma(v12, v12, as_f32((uint32_t)v6) * -4.0f * (as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) + f32_fma(-a2, a2, as_f32((uint32_t)v10))));
    if (0.0f > v13) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v14 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v13) & insert128(v6, as_u32(f32_sqrt(v13)), 0, 32);
    v15 = 1.0f / (as_f32((uint32_t)v6) + as_f32((uint32_t)v6));
    v16 = (as_f32((uint32_t)v14) - v12) * v15;
    v17 = insert128(v14, as_u32(v16), 0, 32);
    *(float_u *)v1 = as_f32(as_u32(as_f32((uint32_t)v14) + v12) ^ 0x80000000) * v15;
    v18 = *(float_u *)v1;
    *(float_u *)v2 = v16;
    if (__builtin_expect(!!(!(v18 >= 0.0f) || !(1.0f >= v18)), 0)) {
        v7 = (uint32_t)(v_fcmp_ole32x4(0, v17) & v_fcmp_ole32x4(v17, 0x3f800000));
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v7 = (v2 & 0xffffffffffffff00) | 1;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_141448aa0(struct s_141448aa0_0 *a1, struct s_141448aa0_1 *a2, struct s_141448aa0_2 *a3, struct s_141448aa0_3 *a4, uint64_t a5)
{
    struct s_14017c310_0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    float v3;
    uint32_t v21;
    uint64_t v22;
    uint8_t v23;
    void *v24;
    uint32_t local_90;
    uint8_t local_89;

    v1 = (struct s_14017c310_0 *)a5;
    if (*(uint8_t *)(a1->f0x8_64 + 21) == 1) {
        if (sub_141446260(a1) != 0) {
            v2 = sub_144f7b090(a2->f0x50_32, a2->f0x54_32);
            v3 = a1->f0xec_f32 - as_f32((uint32_t)v2);
            v4 = *(uint128_t *)a4;
            v5 = (uint128_t)as_u32(v3 * 0.63661975f);
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
            v9 = v_sitof32x4(v8);
            v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0)));
            v11 = v_fmul32x4(v10, v10);
            v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
            v13 = v8 & u128(0x100000001, 0x100000001);
            v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
            v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
            v17 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            v18 = v_fmul32x4(v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
            v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
            v20 = v_fadd32x4(v18, v19);
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v4, v20, 2, 1, 5, 7), 2, 1, 4, 6);
        }
    }
    sub_14017c310(v1, a3->f0x4_32, a4, 0x8000);
    sub_14017c310(v1, a3->f0x8_32, (void *)a4 + 4, 0x8000);
    local_90 = 1500;
    sub_140437e10(v1, a3->f0x0_32, &local_90);
    local_90 = a4->f0x10_32;
    sub_1404b8950(v1, 0x8c356123, &local_90, 0x8000);
    local_90 = a1->f0xd8_32;
    sub_1404b8950(v1, 0xd100e806, &local_90, 0x8000);
    v21 = *(uint32_u *)&g_14abbef40;
    local_90 = v21;
    sub_1404b8950(v1, 0x8445ee1d, &local_90, 0x8000);
    local_89 = a1->f0xd8_32 == 6;
    sub_140264ac0(v1, 0xc94008b3, &local_89, 0x8000);
    if (__builtin_expect(!!((uint8_t)sub_141445a90(a1->f0xc0_32, a1->f0xc4_32) != 0), 0)) {
        sub_145ee0470((void *)a1 + 144);
    }
    a1->f0xe8_32 = v21;
    v22 = sub_144d9f7c0(a2->f0x9c_32);
    if (v22 == 0) {
        v23 = a1->f0xf4_8;
    } else {
        v24 = (void *)(v22 + 8144);
        sub_141224ce0(v24, sub_143610920, a1);
        sub_1409e5b40(v24, sub_143610930, a1);
        sub_140bd3520(v24);
        sub_140a00d80(v24, 0);
        v23 = a1->f0xf4_8 | 4;
    }
    a1->f0xf4_8 = v23 | 2;
    return;
}

void *sub_141448e00(struct s_1436177b0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a4;
    v1 = sub_1436177b0(a1, a3, &local_48);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        local_78 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_88, &local_68);
        v3 = local_68;
        v4 = local_58;
        v5 = *(uint128_t *)a4;
        v6 = v_fsub32x4(v4, v3);
        v7 = v_fsub32x4(v5, v3);
        local_a8 = v4;
        local_98 = v3;
        local_b8 = v5;
        local_c8 = v6;
        local_d8 = v7;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v2 = (void *)sub_141446f30(&local_98, &local_a8, &local_b8, &local_c8, &local_d8, (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    return v2;
}
