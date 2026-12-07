#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/control/control_140bbe0e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

uint64_t sub_140b6f7e0(struct s_140b6f7e0_0 *a1)
{
    struct s_140b6f7e0_32 *v1, *v36;
    struct s_140872830_3 *v2;
    struct s_140b6f7e0_33 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v43, v44;
    uint8_t v32, v33, v34, v35, v38, v40;
    uint32_t v37, v41, v46, v50, v51;
    float v39;
    struct s_140b6f7e0_34 *v42;
    uint64_t v45, v48;
    struct s_1410d4570_0 *v47;
    struct s_140b6f7e0_35 *v49;
    void *v52;
    struct s_1450cb0e0_0 *v53;
    uint32_t local_3ec;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[386];
    uint8_t local_238[16];
    uint64_t local_138;
    uint8_t local_f0[56];
    uint8_t local_b8[48];

    v1 = (struct s_140b6f7e0_32 *)a1->f0x50_64;
    v2 = (struct s_140872830_3 *)a1->f0x58_64;
    if ((uint8_t)sub_143a10730(v1) == 0) {
        v3 = NULL;
    } else {
        sub_141181e20(((struct s_141181e20_0 *)(local_3c8)));
        *(ptr_u *)&local_3c8[64] = v1;
        *(uint64_u *)&local_3c8[80] = a1->f0x70_64;
        *(uint32_u *)&local_3c8[88] = a1->f0x80_32;
        *(uint128_t *)local_3c8 = *(uint128_t *)a1;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_3d8 = 0;
        local_3e8 = v4;
        sub_140684530(local_b8, &local_3d8, &local_3e8);
        v5 = *(uint128_t *)local_b8;
        v6 = *(uint128_t *)&local_b8[16];
        v7 = *(uint128_t *)&local_b8[32];
        v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
        v20 = *(uint32_u *)&local_b8[40];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v17, v18, 1, 0, 4, 6);
        v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v24 = (uint32_t)v19;
        v25 = *(uint32_u *)local_b8;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = *(uint32_u *)&local_b8[20];
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_fcmp_olt32x4(v26, v21) & v_fcmp_olt32x4(v28, v21);
        *(uint128_t *)&local_3c8[48] = v_select32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v22, v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v22, 0, 2, 4, 6), v12, 4, 1, 2, 3)))));
        *(uint32_u *)&local_3c8[136] = a1->f0xc8_32;
        *(uint128_t *)&local_3c8[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint32_u *)&local_3c8[92] = 8;
        *(uint64_u *)&local_3c8[104] = a1->f0x78_64;
        v30 = *(uint128_u *)(((char *)((void *)a1)) + 168);
        v31 = v_shuffle64x2(v30, *(uint128_u *)(((char *)((void *)a1)) + 164), 0, 2);
        *(uint32_u *)&local_3c8[148] = a1->f0x84_32;
        *(ptr_u *)&local_3c8[224] = v2;
        *(uint128_t *)&local_3c8[288] = *(uint128_t *)(((char *)((void *)a1)) + 96);
        *(uint128_t *)&local_3c8[160] = *(uint128_t *)(((char *)((void *)a1)) + 48);
        *(uint64_u *)&local_3c8[256] = a1->f0x98_64;
        *(uint128_t *)&local_3c8[240] = *(uint128_u *)(((char *)((void *)a1)) + 136);
        *(uint32_u *)&local_3c8[200] = a1->f0xb8_32;
        *(uint32_u *)&local_3c8[264] = a1->f0xc4_32;
        *(uint128_t *)&local_3c8[112] = v_shuffle32x4(v31, v30, 2, 0, 5, 7);
        v32 = a1->f0xcc_8;
        *(uint8_t *)&local_3c8[384] = (*(uint8_t *)&local_3c8[384] & 0xef) | ((v32 << 4) & 0x10);
        v33 = ((v32 >> 1) & 0xf) | (*(uint8_t *)&local_3c8[385] & 0xc0);
        v34 = v32 >> 2;
        *(uint128_t *)&local_3c8[16] = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v35 = ((a1->f0xa0_32 == 0) << 4) & v34;
        *(uint8_t *)&local_3c8[385] = (v32 & 0x20) | v33 | v35;
        *(uint32_u *)&local_3c8[316] = a1->f0xc0_32;
        if (a1->f0x80_32 == -1) {
            v36 = (struct s_140b6f7e0_32 *)a1->f0x50_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v36, 81))(v36, v34, v35, v29)   == 0) {
                v37 = 0xffffffff;
            } else {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v36, 21)(v36))), ((struct s_14002cac0_1 *)(local_238)), 0x6686685c);
                if (*(uint8_t *)local_238 == 0) {
                    v37 = 0xffffffff;
                } else {
                    v37 = *(uint32_u *)&local_238[4];
                }
            }
            *(uint32_u *)&local_3c8[88] = v37;
        }
        if ((uint8_t)(v1->f0xfa_8 - 12) <= 2) {
            v38 = *(uint8_t *)&local_3c8[385];
            v39 = *(float_u *)&g_1499a3c78;
            v40 = (v38 & 0xfd) | ((*(uint8_t *)&g_1499a3c88 << 1) & ((int8_t)(v38 << 6) >> 7));
            *(uint8_t *)&local_3c8[385] = v40;
            if (v39 != 1.0f) {
                *(uint8_t *)&local_3c8[385] = v40 | 0x40;
                *(float_u *)&local_3c8[124] = v39 * *(float_u *)&local_3c8[124];
            }
            *(float_u *)&local_3c8[200] = *(float_u *)&local_3c8[200] * *(float_u *)&g_1499a3c84;
            *(uint64_u *)&local_3c8[112] = v_fmul32x4((uint128_t)*(uint64_u *)&local_3c8[112], (uint128_t)*(uint64_u *)&g_1499a3c7c);
        }
        v3 = (struct s_140b6f7e0_33 *)sub_141bfa3d0(((struct s_141b6ab90_1 *)(local_3c8)));
        if (v3 == NULL) {
            sub_141181db0(*(uint32_u *)&local_3c8[28]);
            return (uint64_t)v3;
        }
        if ((v3->f0x240_8 & 1) == 0) {
            v41 = v3->f0x90_32;
            v42 = (struct s_140b6f7e0_34 *)sub_144de7c70(v41);
            if (v42 != NULL && v42->f0x30_8 == 2) {
                v43 = v3->f0xd0_32;
                v44 = *(uint128_t *)(((char *)((void *)v3)) + 32);
                v45 = v3->f0x238_64;
                sub_145108360(v41, &local_3ec);
                v46 = local_3ec;
                if ((v46 & 0x3e0000) != 0x40000) {
                    v47 = NULL;
                } else {
                    v48 = (uint64_t)v46 & 0x1ffff;
                    if (v48 == 0x1ffff) {
                        v47 = NULL;
                    } else {
                        v49 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe7d0));
                        if (v49 == NULL) {
                            v47 = NULL;
                        } else {
                            v50 = v49->f0x30_32;
                            v51 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                            v47 = (struct s_1410d4570_0 *)((((v46 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0 ? v49->f0x8_32 * (uint32_t)v48 + v49->f0x0_64 : 0);
                        }
                    }
                }
                *(uint128_t *)local_238 = v44;
                sub_1410d4570(v47, v45, local_238, v43, 3);
            }
        }
        if (v2 == NULL) {
            sub_141181db0(*(uint32_u *)&local_3c8[28]);
            return (uint64_t)v3;
        }
        v52 = (void *)sub_144eb3780(v1->f0x9c_32);
        if (v52 != NULL) {
            if ((uint8_t)sub_140bbe0c0(v52, v2) != 0) {
                sub_141181db0(*(uint32_u *)&local_3c8[28]);
                return (uint64_t)v3;
            }
        }
        ((struct class_146263340 *)((struct class_146263340 *)local_238))->ctor(v1, v2);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_f0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_238)), ((struct s_140057960_0 *)(local_f0)));
        *(ptr_u *)local_238 = (void *)&g_1467149b0;
        v53 = (struct s_1450cb0e0_0 *)local_138;
        if (v53 != NULL) {
            sub_1450cb0e0(v53, &local_138);
        }
        local_138 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_238))->dtor();
        sub_141181db0(*(uint32_u *)&local_3c8[28]);
    }
    return (uint64_t)v3;
}
