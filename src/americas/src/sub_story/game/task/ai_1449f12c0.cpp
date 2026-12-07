#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f12c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141646c10.h"
#include "americas/src/sub_story/game/network/network_1417fd1e0.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/system/system_141945380.h"
#include "americas/src/sub_story/game/animation/animation_141f9cb60.h"
#include "americas/src/sub_story/game/script/script_142e42940.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"
#include "americas/src/sub_story/game/task/ai_145e88a80.h"

void sub_1449f12c0(struct class_1466ae8a0 *a1, struct s_1449f12c0_1 *a2)
{
    struct s_1449f12c0_32 *v1;
    uint8_t v2, v12;
    uint64_t v3, v4, v8, v14, v15, v16, v17;
    struct s_1449f12c0_35 *v5;
    struct s_1449f12c0_36 *v6;
    struct s_1449f12c0_37 *v7;
    int16_t v9;
    int32_t v10;
    struct s_1449f12c0_38 *v11;
    struct s_1449f12c0_39 *v13;
    struct s_1449f12c0_40 *v18;
    uint32_t v19;
    struct s_1449f12c0_33 *v20;
    struct s_1449f12c0_34 *v21;
    uint64_t local_48;
    uint8_t local_3c[9];

    v1 = (struct s_1449f12c0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int32_t)v1->f0xa48_32 > 0;
    }
    v3 = sub_141945150(a1, a2);
    v4 = sub_1449f2260(a1, a2->f0x9c_32);
    if ((v2 | (uint8_t)v3) != 1) {
        v5 = (struct s_1449f12c0_35 *)a1->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_1449f12c0_36 *)sub_144f85630(v5->f0x9c_32);
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1449f12c0_37 *)sub_145229d80(v6);
        v8 = sub_144eb6c10(v6);
        v9 = v6->f0x118_16;
        v10 = (int32_t)v9 - 3;
        v11 = (struct s_1449f12c0_38 *)sub_144eb7050(v6, v9 < 3 ? 0 : (v10 >= (int32_t)v8 ? (uint32_t)v8 : (uint32_t)v10));
        if (v7 == NULL) {
            v12 = 0;
        } else {
            v12 = v7->f0x10_8 >> 7;
        }
        if (v11 == NULL) {
            return;
        }
        if (((v12 ^ 1) | ((int8_t)v11->f0x10_8 > -1)) != 0) {
            return;
        }
        sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(a2->f0x9c_32))), 1);
        v13 = (struct s_1449f12c0_39 *)sub_144fe39f0(a2->f0x9c_32);
        if ((uint8_t)v4 == 0) {
            if (v13 == NULL || a1->f0x2a0_32 != 0) goto L_b19;
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_146df5b88 = v15;
            if (f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 9.1552734e-5f) != 0) goto L_b19;
        }
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v13->f0x90_64)), 556) == 0) {
            v16 = *(uint64_u *)&g_146df5b88;
            v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            *(uint32_u *)local_3c = 1;
            *(uint32_u *)&local_3c[4] = f32_to_i32_trunc((float)(int32_t)((uint32_t)v17 & 0x7fff) * 0.091552734f) + 2000;
            *(uint8_t *)&local_3c[8] = 0;
            v18 = (struct s_1449f12c0_40 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_3c)), 0);
            local_48 = (uint64_t)v18;
            v18->f0x280_32 = 0x3e99999a;
            sub_140379840(a2, &local_48);
        }
    L_b19:
        if (a1->f0x2a0_32 == 0) {
            v19 = (uint32_t)sub_144fd53c0();
            if (v19 != 0) {
                a1->f0x2a0_32 = v19;
            }
        }
        if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v13->f0x90_64)), 556) == 0) {
            if ((uint8_t)sub_141945380(a1, a2) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
            }
        }
    } else {
        v20 = (struct s_1449f12c0_33 *)sub_144fe39f0(a2->f0x9c_32);
        if (v20 != NULL) {
            if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v20->f0x90_64)), 556) == 0) {
                *(uint32_u *)local_3c = 1;
                *(uint32_u *)&local_3c[4] = (uint8_t)v3 != 0 ? (uint32_t)0x7530 : 0x2710;
                *(uint8_t *)&local_3c[8] = 0;
                v21 = (struct s_1449f12c0_34 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_3c)), 0);
                local_48 = (uint64_t)v21;
                v21->f0x280_32 = 0x3e99999a;
                sub_140379840(a2, &local_48);
            }
        }
    }
    return;
}

void sub_1449f1570(struct class_1466ae8a0 *a1, struct s_1449f1570_1 *a2)
{
    struct s_1449f1570_32 *v1;
    uint32_t v2, v3, v4, v6, v17;
    struct s_144ec2da0_0 *v5;
    struct s_14114d590_0 *v7;
    uint128_t v8, v9, v11, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1449f1570_34 *v10;
    uint64_t v12, v13, v14, v15, v18;
    bool v16;
    void *v19, *v20;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[40];

    v1 = (struct s_1449f1570_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (!((v2 >> 27) & 1)) {
            v1->f0x14_32 = v2 | 0x8000000;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 59);
            }
        }
    }
    if (a1->f0x2a0_32 != 0) {
        a1->f0x2a0_32 = 0;
    }
    v3 = a1->f0x140_32;
    if ((v3 >> 24) & 1) {
        a1->f0x140_32 = v3 & 0xfeffffff;
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_60)));
    if ((uint8_t)sub_145123910(((struct class_1463e5de0 *)(a2->f0x20_64)), ((struct s_1400095e0_35 *)(local_60))) != 0) {
        sub_1453e5ef0(a1, 100.0f);
    }
    v4 = a2->f0x9c_32;
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    if (v5 != NULL) {
        sub_145415720(v5, 0.0f);
        sub_1458101a0(v5, 0.0f, 0);
        v6 = a2->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = (struct s_14114d590_0 *)sub_144e24670(v6);
    if (v7 != NULL) {
        sub_1408a3bd0(((struct s_1408a3b40_0 *)(((char *)((void *)v7)) + 3272)), 30, 0);
        sub_14114d590(v7, 1);
    }
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_145e88a80(((struct s_143d67490_2 *)(local_1d8)), ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
    *(uint32_u *)&local_1d8[212] = a1->f0x1d4_32;
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v9 = *(uint32_u *)(a2->f0x20_64 + 56);
    local_78 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v8);
    sub_1452fe1a0(local_1d8, &local_78);
    *(uint32_u *)&local_1d8[92] = 0x41200000;
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v12 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v12 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v12 << 2;
        v14 = (*(uint32_u *)(v10->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v10->f0x20_64, v12, v14);
        v16 = v12 == v15;
        if (v12 == v15) {
            v17 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v18 = v10->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v10->f0x30_32;
            v19 = (void *)v10->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v10->f0x8_32 * (uint32_t)v12;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v20);
            }
            v21 = v_fsub32x4(v8, v11);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21);
            v27 = v_shuffle32x4(v26, v26, 1, 1, 7, 7);
            v28 = atan2f(v27, v26);
            v29 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v27)) & 0x40c90fdb;
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v20))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 10, insert128(v29, as_u32(as_f32((uint32_t)v29) + as_f32((uint32_t)v28)), 0, 32));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            return;
        }
        v12 = v16 ? v12 : v15;
    }
    __trap("bp");
}

void sub_1449f1940(struct class_1466ae8a0 *a1, struct s_141945380_1 *a2)
{
    struct s_1449f1940_32 *v1;
    struct s_1449f1940_33 *v2;
    void *v3, *v44;
    uint128_t v4, v5, v6, v7, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29, v46, v47;
    uint32_t v8, v11, v34, v36, v39, v43, v45;
    struct s_1449f1940_39 *v9;
    struct s_144ec2da0_0 *v10;
    struct s_1449f1940_40 *v12;
    uint16_t v16, v35, v48;
    float v26, v27, v28, v30, v32, v41;
    bool v31, v42;
    struct s_1449f1940_35 *v33;
    struct s_1449f1940_36 *v37;
    struct s_1449f1940_37 *v38;
    struct s_1449f1940_38 *v40;
    uint8_t local_188[16];
    uint8_t local_170[8];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[12];
    uint8_t local_d8[64];

    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        if ((uint8_t)sub_141945380(a1, a2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5);
        }
    }
    v1 = (struct s_1449f1940_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    v2 = (struct s_1449f1940_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 640;
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 528);
    v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)(((char *)((void *)a1)) + 608));
    VCALL(v2, 138)(v2, local_188, 0);
    v6 = *(uint128_t *)v3;
    v7 = *(uint32_u *)(v2->f0x20_64 + 56);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v6))) & 7) != 0) {
        if (*(float_u *)&local_188[8] - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) > 70.0f) {
            v8 = v2->f0x9c_32;
            v9 = (struct s_1449f1940_39 *)sub_14528a760(v8);
            v10 = (struct s_144ec2da0_0 *)sub_144ec2d10(v8);
            if (((v10 == NULL) | (v9 == NULL)) == 0) {
                v9->f0x80_32 = 0xffffffff;
                sub_144ec2da0(v10, ((struct s_140005030_32 *)(local_128)), 0x8d02449c00000000);
                v11 = *(uint32_u *)&local_128[4];
                if ((uint8_t)sub_1407f5c70(v11) != 0) {
                    if ((uint32_t)sub_1450487d0(*(uint32_u *)local_128, v11) == 41) {
                        *(uint32_u *)local_170 = 0;
                        sub_144ec3e30(((struct s_140005030_32 *)(local_170)), 40);
                        local_168 = *(uint64_u *)local_170;
                        sub_145299a50(v10, 0x8d02449c00000000, &local_168, 0, 0);
                    }
                }
            }
            v12 = (struct s_1449f1940_40 *)sub_144e24670(v2->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x27a8_8 = 0;
                v12->f0x27bc_32 = 0;
                *(uint128_u *)(((char *)((void *)v12)) + 0x27ac) = 0;
            }
        }
        v13 = v_fsub32x4(v4, *(uint128_u *)local_188);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(160000.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
            return;
        }
        if ((uint8_t)sub_141945380(a1, a2) != 0) {
            v16 = v1->f0x298_16;
            if (((uint8_t)v16 & 0x40) != 0) {
                v1->f0x298_16 = v16 & 0xffbf;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        }
    } else {
        v17 = v_fsub32x4(v6, *(uint128_u *)local_188);
        v18 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v20);
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v25, as_u32(as_f32((uint32_t)v25) * as_f32((uint32_t)v20)), 0, 32)));
        v27 = as_f32(rsqrtss((uint32_t)v24));
        v28 = v27 * v27 * as_f32((uint32_t)v24);
        v29 = insert128(v24, as_u32(v28), 0, 32);
        v30 = f32_fma(f32_fma(v28, -0.5f, 0.5f), v27, v27) * as_f32((uint32_t)v24);
        v31 = 1.1754944e-38f <= as_f32((uint32_t)v24);
        sub_1453e5ef0(v1, 100.0f);
        v32 = as_f32((uint32_t)-(int32_t)v31 & as_u32(v30));
        if (v26 * (a1->f0x2d4_f32 + 0.1f) >= v32) {
            v33 = (struct s_1449f1940_35 *)sub_144e24670(v2->f0x9c_32);
            if (v33 != NULL) {
                v34 = v33->f0x14_32;
                if ((v34 >> 19) & 1) {
                    v33->f0x14_32 = v34 & 0xfff7ffff;
                    if ((v33->f0x30_64 | v33->f0x20_64) != 0) {
                        ((fn_t)v33->f0x38_64)(((char *)((void *)v33)) + 32, 51, v29, 1.1754944e-38f);
                    }
                }
            }
            sub_1453e5ef0(v1, 100.0f);
            v35 = v1->f0x298_16;
            if (((uint8_t)v35 & 0x40) == 0) {
                v1->f0x298_16 = (uint32_t)v35 | 0x40;
            }
        }
        if (!(v26 * a1->f0x2d4_f32 >= v32)) {
            return;
        }
        v36 = v2->f0x9c_32;
        v37 = (struct s_1449f1940_36 *)sub_145299740(v36);
        if (v37 != NULL) {
            v38 = (struct s_1449f1940_37 *)sub_144e24670(v36);
            if (v38 != NULL) {
                v39 = v38->f0x14_32;
                if ((v39 >> 19) & 1) {
                    v38->f0x14_32 = v39 & 0xfff7ffff;
                    if ((v38->f0x30_64 | v38->f0x20_64) != 0) {
                        ((fn_t)v38->f0x38_64)(((char *)((void *)v38)) + 32, 51);
                    }
                }
            }
            v40 = (struct s_1449f1940_38 *)sub_145148c90(v2->f0x9c_32);
            if (v40 != NULL) {
                v41 = v40->f0x7c_f32;
                if (!(v41 > 0.6f)) {
                    v42 = f32_unordered(v41, 0.0f);
                    if (f32_lessgreater(v41, 0.0f) || v42) {
                        v43 = v37->f0x10_32;
                    } else {
                        v44 = ((char *)((void *)v40)) + 32;
                        sub_1417fd890(v2, ((struct s_1417fd890_1 *)(local_128)));
                        *(uint32_u *)&local_128[8] = 0xbf800000;
                        *(uint32_u *)local_128 = 0x3f800000;
                        *(uint128_t *)local_138 = 0;
                        sub_1417fd690(((struct s_1400ff5d0_33 *)(v44)), local_d8, v2, ((uint64_t)(local_128)), ((uint64_t)(local_138)), ((uint64_t)(local_148)));
                        v43 = v37->f0x10_32;
                        if (*(float_u *)&local_138[8] >= 0.0f) goto L_b39;
                    }
                    if (!((v43 >> 9) & 1)) goto L_b46;
                    v45 = v43 & 0xfffffdff;
                    goto L_b44;
                }
                v43 = v37->f0x10_32;
            L_b39:
                if ((v43 >> 9) & 1) goto L_b46;
                v45 = v43 | 0x200;
            L_b44:
                v37->f0x10_32 = v45;
                if ((v37->f0x28_64 | v37->f0x18_64) != 0) {
                    ((fn_t)v37->f0x30_64)(((char *)((void *)v37)) + 24, 9);
                }
            }
        L_b46:
            if ((v37->f0x11_8 & 2) == 0) {
                return;
            }
        }
        v46 = v_fadd32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v25, v_fmul32x4(v5, u128(0x451c4000451c4000, 0x451c4000451c4000))), *(uint128_u *)v3);
        v47 = v_shuffle64x2(v46, v46, 1, 2);
        local_158 = v_shuffle32x4(v46, insert128(v47, as_u32(as_f32((uint32_t)v47) + 800.0f), 0, 32), 0, 1, 4, 3);
        sub_1452fe170(v1, &local_158);
        v48 = v1->f0x298_16;
        if (((uint8_t)v48 & 2) != 0) {
            v1->f0x298_16 = (uint32_t)v48 & 0xfffd;
        }
    }
    return;
}

void sub_1449f1ec0(uint32_t a1)
{
    struct s_1449f1ec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449f1ec0_32 *)sub_144e24670(a1);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if ((v2 >> 27) & 1) {
            v1->f0x14_32 = v2 & 0xf7ffffff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 59); return;
            }
        }
    }
    return;
}

void sub_1449f1f10(struct class_1466ae8a0 *a1)
{
    void *v1, *v17, *v18;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v19, v20;
    struct s_1449f1f10_32 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    uint32_t v15;
    uint8_t local_1d8[305];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)(((char *)((void *)a1)) + 608));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    local_78 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v8 = v_fmuladd32x4(v7, u128(0x447a0000447a0000, 0x447a0000447a0000), local_58);
    *(uint32_u *)&local_1d8[40] = 0;
    *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1d8 = (void *)&g_146714218;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[64] = 0x104083;
    *(uint128_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_1d8[88] = 0;
    *(uint64_u *)&local_1d8[92] = 0xbf800000;
    *(uint8_t *)&local_1d8[100] = 0;
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1d8[168] = 0;
    *(uint8_t *)&local_1d8[184] = 0;
    *(uint128_t *)&local_1d8[192] = 0;
    *(uint32_u *)&local_1d8[208] = 0;
    *(uint64_u *)&local_1d8[212] = 0x42700000;
    *(uint8_t *)&local_1d8[220] = 0;
    *(uint128_t *)&local_1d8[224] = 0;
    *(uint32_u *)&local_1d8[244] = 0;
    *(v256_u *)&local_1d8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[92] = 0x40800000;
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    *(uint32_u *)&local_1d8[240] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_1d8[244] = 0;
    }
    *(uint128_t *)&local_1d8[272] = 0;
    *(uint128_t *)&local_1d8[128] = 0;
    sub_145e88a80(((struct s_143d67490_2 *)(local_1d8)), ((struct s_140fdecc0_1 *)(((char *)((void *)a1)) + 256)));
    *(uint32_u *)&local_1d8[212] = 0x42700000;
    local_68 = v8;
    sub_1452fe1a0(local_1d8, &local_68);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_1d8[92] = 0x42c80000;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            v19 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v20 = atan2f(v19, v7);
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_1d8)), 24, insert128(v20, as_u32(as_f32((uint32_t)v20) + as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19)) & 0x40c90fdb))), 0, 32));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_1449f2210(struct class_1466ae8a0 *a1, struct s_141945380_1 *a2)
{
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        if ((uint8_t)sub_141945380(a1, a2) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
        }
    }
    return;
}

int8_t sub_1449f2260(struct class_1466ae8a0 *a1, uint32_t a2)
{
    struct s_1449f2260_32 *v1;
    struct s_142e42940_0 *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = (struct s_1449f2260_32 *)sub_144f855e0(a2);
    if (v1 != NULL && v1->f0x1e0_8 == 31) {
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 608);
        v2 = (struct s_142e42940_0 *)sub_140f3a890(&local_18);
        if (v2 != NULL) {
            v3 = sub_142e42940(v2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
