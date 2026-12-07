#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/scene/scene_141c477f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/network/network_142985dc0.h"
#include "americas/src/sub_story/game/network/network_142985e40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

void sub_1423981d0(struct s_1423981d0_0 *a1)
{
    struct class_146195790 *v1;
    struct s_1423981d0_32 *v2;
    v256_t v3, v5, v6;
    uint128_t v4, v25;
    uint64_t v7, v14, v18, v20, v23;
    struct s_141c47850_0 *v8;
    struct s_142985e40_2 *v9;
    struct s_141517f60_0 *v10;
    struct s_1423981d0_33 *v11;
    uint32_t v12, v16, v22, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v13, *v17, *v21;
    struct s_1423981d0_34 *v15;
    struct s_1423981d0_35 *v19;
    uint8_t local_220[4];
    uint8_t local_21c[4];
    uint8_t local_218[4];
    uint32_t local_214;
    uint8_t local_210[48];
    uint8_t local_1e0[326];

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1423981d0_32 *)v1->vt->vf9(v1);
    *(uint32_u *)&local_1e0[8] = v2->f0x2c0_32;
    *(ptr_u *)local_1e0 = (void *)&g_146556bf8;
    *(uint64_u *)&local_1e0[16] = v2->f0x2c8_64;
    *(uint32_u *)&local_1e0[24] = v2->f0x2d0_32;
    v3 = *(v256_u *)(((char *)((void *)v2)) + 744);
    *(v256_u *)&local_1e0[28] = *(v256_u *)(((char *)((void *)v2)) + 724);
    *(v256_u *)&local_1e0[48] = v3;
    *(uint32_u *)&local_1e0[88] = v2->f0x310_32;
    *(ptr_u *)&local_1e0[80] = (void *)&g_146556bb8;
    *(uint8_t *)&local_1e0[100] = v2->f0x31c_8;
    *(uint32_u *)&local_1e0[96] = v2->f0x318_32;
    *(uint32_u *)&local_1e0[112] = v2->f0x328_32;
    *(ptr_u *)&local_1e0[104] = (void *)&g_146556ba8;
    v4 = *(uint128_u *)(((char *)((void *)v2)) + 816);
    *(uint128_u *)&local_1e0[132] = *(uint128_u *)(((char *)((void *)v2)) + 828);
    *(uint128_u *)&local_1e0[120] = v4;
    *(uint32_u *)&local_1e0[160] = v2->f0x358_32;
    *(uint32_u *)&local_1e0[232] = v2->f0x3a0_32;
    v5 = *(v256_u *)(((char *)((void *)v2)) + 864);
    v6 = *(v256_u *)(((char *)((void *)v2)) + 896);
    *(v256_u *)&local_1e0[200] = v6;
    *(v256_u *)&local_1e0[168] = v5;
    *(ptr_u *)&local_1e0[152] = (void *)&g_14655aba8;
    *(uint32_u *)&local_1e0[248] = v2->f0x3b0_32;
    *(ptr_u *)&local_1e0[240] = (void *)&g_14655abb8;
    *(uint32_u *)&local_1e0[264] = v2->f0x3c0_32;
    *(ptr_u *)&local_1e0[256] = (void *)&g_14655abc8;
    *(uint32_u *)&local_1e0[280] = v2->f0x3d0_32;
    *(ptr_u *)&local_1e0[272] = (void *)&g_146556bd8;
    *(uint16_u *)&local_1e0[288] = v2->f0x3d8_16;
    *(uint8_t *)&local_1e0[290] = v2->f0x3da_8;
    *(uint32_u *)&local_1e0[304] = v2->f0x3e8_32;
    *(ptr_u *)&local_1e0[296] = (void *)&g_146556be8;
    v7 = v2->f0x3f0_64;
    *(uint64_u *)&local_1e0[318] = v2->f0x3f6_64;
    *(uint64_u *)&local_1e0[312] = v7;
    v8 = (struct s_141c47850_0 *)VCALL(&v2->f0x2b8_64, 1)(((char *)((void *)v2)) + 696, trunc128_256(v6));
    ((struct class_146307100 *)((struct class_146307100 *)local_210))->ctor();
    v9 = (struct s_142985e40_2 *)sub_141c477f0(v8, local_1e0, &local_1e0[20]);
    if (v9 != NULL) {
        ((struct class_146307100 *)((struct class_146307100 *)local_210))->vf71(local_1e0, v9);
    }
    v10 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    v11 = (struct s_1423981d0_33 *)sub_141c477f0(v8, ((char *)((void *)v2)) + 696, ((char *)((void *)v2)) + 716);
    if (v11 == NULL) {
        v12 = 0x800000;
    } else {
        v13 = *(ptr_u *)v11->f0x8_64;
        if (v13 == NULL) {
            v12 = 0x800000;
        } else {
            v14 = VCALL(v13, 1)(v13, *(uint32_u *)&g_1498d4ac8);
            if (v14 == 0) {
                v12 = 0x800000;
            } else {
                v12 = *(uint32_u *)v14;
            }
        }
    }
    v15 = (struct s_1423981d0_34 *)sub_141c477f0(v8, ((char *)((void *)v2)) + 696, ((char *)((void *)v2)) + 716);
    if (v15 == NULL) {
        v16 = 0x7f7fffff;
    } else {
        v17 = *(ptr_u *)v15->f0x8_64;
        if (v17 == NULL) {
            v16 = 0x7f7fffff;
        } else {
            v18 = VCALL(v17, 1)(v17, *(uint32_u *)&g_1498d4acc);
            if (v18 == 0) {
                v16 = 0x7f7fffff;
            } else {
                v16 = *(uint32_u *)v18;
            }
        }
    }
    v19 = (struct s_1423981d0_35 *)sub_141c477f0(v8, ((char *)((void *)v2)) + 696, ((char *)((void *)v2)) + 716);
    if (v19 == NULL) {
        v20 = 0x3c23d70a3c23d70a;
    } else {
        v21 = *(ptr_u *)v19->f0x8_64;
        if (v21 == NULL) {
            v22 = 0x3c23d70a;
        } else {
            v23 = VCALL(v21, 1)(v21, *(uint32_u *)&g_14abcd7b0);
            if (v23 == 0) {
                v22 = 0x3c23d70a;
            } else {
                v22 = *(uint32_u *)v23;
            }
        }
        v20 = ((uint64_t)v22 << 32) | v22;
    }
    sub_14231ed30(&local_214, v8, ((char *)((void *)v2)) + 696, ((char *)((void *)v2)) + 716);
    v24 = local_214;
    a1->f0x68_64 = v2->f0x2cc_64;
    v25 = v2->f0x2cc_64;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = v_shuffle64x2(v25, v25, 0, 0);
    a1->f0x70_64 = *(uint64_u *)&local_1e0[20];
    *(uint128_u *)&a1->f0x50_32 = insert128(v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0), ((uint64_t)v16 << 32) | v16, 64, 64);
    a1->f0x60_64 = v20;
    sub_1414f55e0(local_210);
    sub_141517f60(v10, ((char *)((void *)a1)) + 72, local_210, 2);
    sub_1414f55e0(local_218);
    sub_141517f60(v10, ((char *)((void *)a1)) + 80, local_218, 2);
    sub_1414f55e0(local_21c);
    sub_141517f60(v10, ((char *)((void *)a1)) + 88, local_21c, 2);
    sub_1414f55e0(local_220);
    sub_141517f60(v10, ((char *)((void *)a1)) + 96, local_220, 2);
    a1->f0x78_32 = v24;
    v26 = a1->f0x50_32;
    v27 = a1->f0x58_32;
    v28 = a1->f0x48_32;
    v29 = a1->f0x60_32;
    v30 = a1->f0x70_32;
    v31 = a1->f0x54_32;
    v32 = a1->f0x5c_32;
    v33 = a1->f0x4c_32;
    v34 = a1->f0x64_32;
    v35 = a1->f0x74_32;
    a1->f0x14_32 = v28;
    a1->f0x4_32 = v28;
    a1->f0x0_32 = v28;
    a1->f0x18_32 = v30;
    a1->f0x8_32 = v26;
    a1->f0xc_32 = v27;
    a1->f0x10_32 = v29;
    sub_1414f55e0(local_210);
    sub_141517f60(v10, ((char *)((void *)a1)) + 4, local_210, 2);
    sub_1414f55e0(local_218);
    sub_141517f60(v10, ((char *)((void *)a1)) + 8, local_218, 2);
    sub_1414f55e0(local_21c);
    sub_141517f60(v10, ((char *)((void *)a1)) + 12, local_21c, 2);
    sub_1414f55e0(local_220);
    sub_141517f60(v10, ((char *)((void *)a1)) + 16, local_220, 2);
    a1->f0x1c_32 = 0x9667f575;
    a1->f0x34_32 = v33;
    a1->f0x24_32 = v33;
    a1->f0x20_32 = v33;
    a1->f0x38_32 = v35;
    a1->f0x28_32 = v31;
    a1->f0x2c_32 = v32;
    a1->f0x30_32 = v34;
    sub_1414f55e0(local_210);
    sub_141517f60(v10, ((char *)((void *)a1)) + 36, local_210, 2);
    sub_1414f55e0(local_218);
    sub_141517f60(v10, ((char *)((void *)a1)) + 40, local_218, 2);
    sub_1414f55e0(local_21c);
    sub_141517f60(v10, ((char *)((void *)a1)) + 44, local_21c, 2);
    sub_1414f55e0(local_220);
    sub_141517f60(v10, ((char *)((void *)a1)) + 48, local_220, 2);
    a1->f0x3c_32 = 0x8b29def9;
    sub_1423987b0(((struct s_14021f2c0_36 *)(a1)));
    return;
}

void sub_1423987b0(struct s_1423987b0_0 *a1)
{
    struct s_1423987b0_32 *v1;
    struct s_141517f60_0 *v2;
    uint8_t local_1c[4];

    sub_144ec8b40();
    v1 = (struct s_1423987b0_32 *)sub_144ec8b50();
    a1->f0x7c_8 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434) ^ 1;
    v2 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    sub_1414f55e0(local_1c);
    sub_141517f60(v2, ((char *)((void *)a1)) + 124, local_1c, 2);
    return;
}
