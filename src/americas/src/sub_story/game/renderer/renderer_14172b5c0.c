#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14172b5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/system/system_140faffe0.h"
#include "americas/src/sub_story/game/system/system_1410a6c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416067e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/network/network_141ca3490.h"
#include "americas/src/sub_story/game/task/ai_141f9df30.h"
#include "americas/src/sub_story/game/physics/physics_14207fae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf4a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba44a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6520.h"
#include "americas/src/sub_story/game/camera/camera_144bbd4e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14172b5c0(struct s_14172b5c0_0 *a1, struct s_14172b5c0_1 *a2)
{
    void *v1, *v27, *v53;
    uint32_t v2, v3, v9, v13, v14, v16, v19, v21, v24, v26, v45, v46, v52;
    struct s_1453752a0_0 *v4;
    struct s_14172b5c0_33 *v5;
    uint128_t v6, v37, v39;
    uint8_t v7, v28, v31, v41, v42, v49, v50, v62;
    uint64_t v8, v10, v15, v18, v20, v22, v25, v30, v32, v33, v40, v43, v44, v48, v51, v58, v60;
    struct s_143ba4e60_1 *v11;
    struct s_14172b5c0_35 *v12;
    struct s_14172b5c0_36 *v17;
    struct s_14172b5c0_45 *v23;
    struct s_14172b5c0_37 *v29;
    float v34, v35, v36, v38;
    struct s_14172b5c0_38 *v47;
    v256_t v54, v55;
    int32_t v56;
    struct s_14172b5c0_42 *v57;
    struct s_143ba4e60_3 *v59;
    struct s_14172b5c0_43 *v61;
    struct s_14172b5c0_44 *v63;
    uint64_t local_218;
    uint8_t local_20c[76];
    uint32_t local_1bc;
    uint8_t local_1b8[124];
    uint8_t local_13c[36];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_98[32];

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    if ((a2->f0x8_8 & 1) == 0) {
        v3 = a1->f0x40_32;
        v4 = (struct s_1453752a0_0 *)a1->f0x38_64;
        v5 = (struct s_14172b5c0_33 *)a1->f0x28_64;
        v6 = *(uint128_t *)a1;
        local_218 = a1->f0x20_64;
        *(uint32_u *)&local_20c[40] = a1->f0x48_32;
        *(uint32_u *)&local_20c[36] = a1->f0x4c_32;
        a2->f0x8_8 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        a2->f0x20_32 = 0;
        a2->f0xa_8 = 0;
        a2->f0x9_8 = a2->f0x9_8 & 4;
        a2->f0xb_16 = 0;
        a2->f0x24_64 = 0x3f8000003f800000;
        *(uint128_u *)&a2->f0x2c_32 = 0;
        a2->f0x3c_32 = 0x3f800000;
        a2->f0x50_64 = 0;
        a2->f0x58_32 = 0;
        a2->f0xd_8 = a2->f0xd_8 & 0xc0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = a2->f0x8_8;
        } else {
            v7 = 0;
        }
        a2->f0x40_32 = 0;
        *(uint128_u *)&a2->f0x60_64 = 0;
        *(uint128_u *)((void *)a2 + 108) = 0;
        a2->f0x8_8 = v7 | 1;
        if (v5 != NULL) {
            a2->f0x78_32 = v5->f0x164_32;
            a2->f0x30_32 = v5->f0x68_32;
            a2->f0x2c_32 = v5->f0x60_32;
        }
        if (v4 == NULL) {
            *(uint64_u *)local_1b8 = 0xffffffff00000000;
        } else {
            sub_1453752a0(v4, local_1b8);
        }
        v8 = *(uint64_u *)local_1b8;
        *(ptr_u *)&local_20c[20] = (void *)a2 + 8;
        a2->f0x48_64 = v8;
        v9 = a1->f0x60_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = NULL;
        } else {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v11 = NULL;
            } else {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                v11 = (struct s_143ba4e60_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
            }
        }
        v15 = sub_14167ee90(a1->f0x64_32);
        v16 = a1->f0x7c_32;
        *(uint64_u *)&local_20c[68] = v15;
        sub_140019da0(v16, &local_1bc);
        v17 = (struct s_14172b5c0_36 *)local_218;
        if ((uint8_t)sub_1405415f0(v17, v11, local_1bc) == 0) {
            a1->f0x58_8 = a1->f0x58_8 | 1;
            return 0;
        }
        *(ptr_u *)&local_20c[52] = v4;
        *(uint32_u *)&local_20c[32] = v2;
        v18 = a1->f0x10_64;
        *(ptr_u *)&local_20c[4] = (void *)a1 + 16;
        v19 = a1->f0x78_32;
        *(ptr_u *)&local_20c[60] = (void *)a1 + 120;
        v20 = sub_1452f70d0(v19, v16, 0, v18);
        v21 = v17->f0x9c_32;
        if ((uint8_t)sub_140faffe0(v21, (uint32_t)v20) != 0) {
            a1->f0x58_8 = a1->f0x58_8 | 1;
            return 0;
        }
        v22 = sub_145049640(v21);
        *(uint64_u *)&local_20c[12] = v22;
        if (v22 == 0) {
            v23 = (struct s_14172b5c0_45 *)local_218;
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v23, v23->f0xc0_16, 21, 1, 1, 1, 1, 5);
            v24 = v23->f0x9c_32;
            v25 = sub_145049640(v24);
            *(uint64_u *)&local_20c[12] = v25;
            if (v25 == 0) {
                a1->f0x58_8 = a1->f0x58_8 | 1;
                return 0;
            }
            v26 = v24;
            v18 = *(uint64_u *)*(uint64_u *)&local_20c[4];
        } else {
            v26 = v21;
        }
        if ((uint8_t)sub_144e3fa30(v26) != 0 || ((uint32_t)v18 & 0x10) != 0) {
            v27 = *(ptr_u *)&local_20c[20];
            v28 = *(uint8_t *)v27;
            v29 = (struct s_14172b5c0_37 *)local_218;
        } else {
            v29 = (struct s_14172b5c0_37 *)local_218;
            v30 = sub_1426cf4a0(a1, v29, *(uint64_u *)&local_20c[4]);
            v27 = *(ptr_u *)&local_20c[20];
            v31 = *(uint8_t *)v27;
            if ((uint8_t)v30 == 0) {
                *(uint8_t *)v27 = v31 & 0xfd;
                a1->f0x58_8 = a1->f0x58_8 | 1;
                return 0;
            }
            v28 = v31;
        }
        *(uint8_t *)v27 = v28 | 2;
        *(uint32_u *)local_20c = 0;
        v32 = sub_1452f7180(a1->f0x7c_32);
        v33 = *(uint64_u *)&local_20c[52];
        *(uint64_u *)&local_20c[44] = v32;
        if (v32 != 0) {
            if ((uint8_t)sub_141f9df30((uint32_t)v20, v29, local_20c) != 0) {
                v34 = a1->f0x70_f32;
                v35 = *(float_u *)local_20c;
                if (v34 != 0.0f) {
                    v36 = v34 * 0.028571429f;
                    v37 = ~(uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32);
                } else {
                    v37 = 0;
                }
                v38 = as_f32((uint32_t)v37) * v35;
                v39 = insert128(v37, as_u32(v38), 0, 32);
                if (*(uint8_t *)&g_14a9b1204 != 1) {
                    sub_1406cf5d0(v29->f0x9c_32, 7, 0.0, v39, 0xbf800000);
                } else {
                    *(ptr_u *)local_1b8 = local_118;
                    *(ptr_u *)&local_1b8[8] = (void *)sub_1426d07d0;
                    *(ptr_u *)local_118 = v29;
                    *(ptr_u *)&local_1b8[16] = (void *)sub_1408d04c0;
                    *(float_u *)&local_118[8] = v38;
                    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_1b8);
                }
            }
        }
        v40 = sub_144e3fa30(v29->f0x9c_32);
        v41 = (a1->f0x58_8 & 0xfb) | ((uint8_t)v40 << 2);
        a1->f0x58_8 = v41;
        v42 = (v41 & 0xf7) | ((uint8_t)sub_144eb1320(v29->f0x9c_32) << 3);
        a1->f0x58_8 = v42;
        v43 = sub_144e71090(v29->f0x9c_32);
        v44 = *(uint64_u *)&local_20c[44];
        v45 = *(uint32_u *)&local_20c[36];
        v46 = *(uint32_u *)&local_20c[40];
        v47 = *(ptr_u *)&local_20c[4];
        a1->f0x58_8 = (v42 & 0xef) | ((uint8_t)v43 << 4);
        v48 = *(uint64_u *)&local_20c[68];
        sub_14128f0b0(a1, local_1b8, v29, a2, v47, v3, v33, v46, v45, v44, v48, v5);
        a1->f0x18_64 = *(uint64_u *)local_1b8;
        v49 = a2->f0x9_8;
        v50 = v49;
        if ((v49 & 8) != 0 && (int8_t)v47->f0x2_8 >= 0) {
            if ((uint8_t)sub_1410a74d0(a1->f0x78_32, a1->f0x7c_32) != 0) {
                v51 = *(uint64_u *)&local_20c[12] + 28;
                *(uint8_t *)v51 = *(uint8_t *)v51 | 4;
                v50 = a2->f0x9_8;
            }
        }
        if ((v50 & 4) == 0) {
            v52 = *(uint32_u *)(local_218 + 156);
            if ((uint8_t)sub_144e52850(v52) != 0) {
                if ((uint8_t)sub_1410a74d0(a1->f0x78_32, a1->f0x7c_32) != 0) {
                    sub_1426d0800(v52);
                    v50 = a2->f0x9_8;
                }
            }
        }
        if ((v50 & 4) == 0) {
            sub_1426d0820(a2->f0xc_8, *(uint64_u *)&local_20c[12]);
        }
        v53 = *(ptr_u *)&local_20c[20];
        *(ptr_u *)local_1b8 = (void *)&g_1461c0200;
        v54 = *(v256_u *)v53;
        v55 = *(v256_u *)(v53 + 52);
        *(v256_u *)&local_1b8[40] = *(v256_u *)(v53 + 32);
        *(v256_u *)&local_1b8[8] = v54;
        *(v256_u *)&local_1b8[60] = v55;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_1b8[96] = a2->f0x60_64;
        *(uint128_u *)&local_1b8[104] = *(uint128_u *)((void *)a2 + 104);
        *(uint32_u *)&local_1b8[120] = a2->f0x78_32;
        *(v256_u *)local_13c = v256(0, 0, 0, 0);
        v56 = a2->f0x9c_32;
        *(uint32_u *)&local_13c[32] = v56;
        if (v56 != 0) {
            memcpy(local_13c, (void *)a2 + 124, (int64_t)v56 << 2);
        }
        v57 = (struct s_14172b5c0_42 *)local_218;
        v58 = *(uint64_u *)&local_20c[4];
        v59 = *(ptr_u *)&local_20c[60];
        *(uint64_u *)local_118 = v48;
        *(ptr_u *)&local_118[8] = v57;
        *(ptr_u *)&local_118[16] = local_1b8;
        *(ptr_u *)&local_118[24] = a2;
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_118[64] = (void *)a1 + 24;
        *(uint64_u *)&local_118[72] = v58;
        sub_143ba4e60((void *)a1 + 112, v11, v57, v59, *(uint32_u *)&local_20c[32], (void *)a1 + 24, a1->f0x10_64, a2, v3, local_118);
        if ((a1->f0x19_8 & 2) != 0) {
            sub_143ba6520(a1->f0x70_32, a2, *(uint64_u *)&local_20c[44]);
        }
        if ((a2->f0x9_8 & 4) == 0) {
            sub_1426d0830(v57, a2, (void *)a1 + 24);
            if ((a2->f0xd_8 & 0x20) != 0) {
                v60 = sub_144e238f0(v57->f0x9c_32);
                if (*(uint8_t *)&g_14a9b1204 != 1) {
                    *(uint64_u *)local_c8 = v48;
                    *(ptr_u *)&local_c8[8] = v57;
                    *(uint128_t *)local_b8 = v6;
                    *(uint8_t *)&local_b8[16] = v60;
                    *(uint32_u *)&local_b8[20] = v3;
                    sub_144bbd4e0(v48, v57, local_b8, v3, (uint8_t)v60);
                } else {
                    *(uint64_u *)local_c8 = v48;
                    *(ptr_u *)&local_c8[8] = v57;
                    *(uint128_t *)local_b8 = v6;
                    *(uint8_t *)&local_b8[16] = v60;
                    *(ptr_u *)local_98 = local_c8;
                    *(ptr_u *)&local_98[8] = (void *)sub_1426d0940;
                    *(uint32_u *)&local_b8[20] = v3;
                    *(ptr_u *)&local_98[16] = (void *)sub_1405591b0;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_98);
                }
            }
        }
        a1->f0x70_f32 = a1->f0x70_f32 + a2->f0x18_f32;
        sub_1416067e0(local_118);
        v61 = (struct s_14172b5c0_43 *)sub_144eda820(v57->f0x9c_32);
        if (v61 == NULL) {
            v62 = 0;
        } else {
            v63 = (struct s_14172b5c0_44 *)v61->f0x110_64;
            if (v63 == NULL) {
                v62 = 0;
            } else {
                v62 = v63->f0x41_8;
            }
        }
        a2->f0xd_8 = (a2->f0xd_8 & 0xfe) | v62;
        a2->f0x40_32 = a1->f0x70_32;
        a2->f0xc_8 = a2->f0xc_8 & 0xfb;
        sub_141ca3490(local_118);
        return 1;
    }
    a1->f0x58_8 = a1->f0x58_8 | 1;
    return 0;
}
