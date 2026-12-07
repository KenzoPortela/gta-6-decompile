#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9e50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/network/network_141de2ec0.h"
#include "americas/src/sub_story/game/animation/animation_144925340.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_14669bcd0::vf3()
{
    struct class_1463ce850 *v1;
    uint64_t v2, v12, v16, v17, v21;
    uint32_t v3, v9, v13, v18;
    struct s_144f62a80_2 *v4;
    void *v5, *v52;
    struct s_14003bdc0_3 *v6;
    struct s_145be9e50_35 *v7;
    struct s_145be9e50_38 *v8;
    uint8_t v10, v11;
    struct s_145be9e50_41 *v14;
    uint128_t v15, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    struct s_145be9e50_43 *v19;
    uint128_t local_3c58;
    uint8_t local_3c48[32];
    uint8_t local_3c28[16];
    uint128_t local_3c08;
    uint8_t local_3bf8[16];
    uint128_t local_3be8;
    uint8_t local_3bd8[15192];

    __chkstk();
    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf52(v1);
    this->f0x248_32 = 0xbca11a1c;
    v3 = (uint32_t)(uint8_t)v2 ^ 7;
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0xbca11a1c, v3);
    this->f0x24c_32 = 0xcf4b3fd6;
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0xcf4b3fd6, v3);
    this->f0x210_64 = ((uint64_t)(sub_1410eb190(((struct s_1410eb190_0 *)(this)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))))) + 8))))));
    this->f0x2b8_8 = 0;
    *(uint64_u *)&local_3bd8[15184] = 0;
    v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3bd8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4, 0);
    sub_141de2ec0(this, ((struct s_1417db5b0_1 *)(local_3bd8)), ((struct s_141de2ec0_2 *)((this->f0x2a4_8 & 2) == 0 ? 0 : (uint64_t)this + 368)), 0);
    sub_141372100(this);
    v6 = (struct s_14003bdc0_3 *)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    if ((uint8_t)(uint64_t)v6 != 0 || this->f0x61_8 != 3) {
        this->f0x2a5_8 = this->f0x2a5_8 | 1;
        v6 = (struct s_14003bdc0_3 *)sub_14526cbc0(((void *)(*(uint64_u *)&local_3bd8[15184])));
        if ((uint8_t)(uint64_t)v6 != 0 && (this->f0x2a0_8 & 0x20) != 0) {
            v7 = ((struct class_146699020 *)(*(ptr_u *)&local_3bd8[15184]));
            v8 = ((struct s_144929520_38 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8)))) + 48)));
            v9 = v8->f0xc4_32 | v8->f0xc0_32;
            if (v9 == 0 || v8->f0xdd_8 != 0) {
                v6 = (struct s_14003bdc0_3 *)(uint64_t)v9;
            } else {
                VCALL(v7, 60)(v7, &local_3c58);
                v10 = v8->f0xdc_8;
                v11 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v7->f0x3b30_64 + 8)))) + v10 + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c28))->ctor_2(v7, v11, v10);
                *(ptr_u *)local_3c28 = (void *)&g_14669b070;
                v12 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c28[8] + 0x3b30) + 8))));
                v13 = *(uint32_u *)(v12 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c28, 1))(local_3c28)   << 2) + 108);
                v14 = ((struct s_145be9e50_41 *)(*(ptr_u *)&local_3c28[8]));
                if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                    v15 = 0;
                } else {
                    v16 = VCALL(v14, 30)(v14, v13);
                    VCALL(v14, 33)(v14, (uint32_t)v16, local_3c48);
                    v14 = ((struct s_145be9e50_41 *)(*(ptr_u *)&local_3c28[8]));
                    v15 = *(uint128_t *)&local_3c48[16];
                }
                v17 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v14->f0x3b30_64 + 8))));
                v18 = *(uint32_u *)(v17 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_3c28, 1))(local_3c28)   << 2) + 92);
                v19 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c28[8]));
                if (v18 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v19->f0x8_64)))) {
                    v20 = 0;
                } else {
                    v21 = VCALL(v19, 30)(v19, v18);
                    VCALL(v19, 33)(v19, (uint32_t)v21, local_3c48);
                    v20 = *(uint128_t *)&local_3c48[16];
                }
                v22 = local_3c58;
                sub_1415d4170(v7, local_3bf8);
                local_3c08 = v_fsub32x4(v15, v20);
                sub_1416700e0(&local_3be8, &local_3c08, local_3bf8);
                v23 = local_3be8;
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v22);
                v29 = local_3c58;
                v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v33 = v_shuffle32x4(v_fmul32x4(v28, v29), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                v37 = rsqrtps(v36);
                v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
                v41 = rsqrtps(v40);
                v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                v43 = v_fmul32x4(v38, v38);
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v46 = v_fmul32x4(v45, v42);
                v47 = v_select32x4(v38, v_fmuladd32x4(v_fneg32x4(v45), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v46);
                v48 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
                v6 = (struct s_14003bdc0_3 *)VCALL(v7, 61)(v7, local_3c48, v46, v44);
                v49 = v_shuffle32x4(v_fmul32x4(v28, *(uint128_u *)local_3c48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))), v47, v48);
                this->f0x23c_32 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < -0.5f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), insert128(0x3f4ccccd, as_u32(f32_min_x86(0.8f, as_f32((uint32_t)v51))), 0, 32));
            }
        }
    }
    if (this->f0x200_64 != 0 && this->f0x61_8 == 0) {
        v6 = (struct s_14003bdc0_3 *)sub_141ae9450(0xdd9382de, 0x430b12dd);
        if (v6 != NULL) {
            v6 = (struct s_14003bdc0_3 *)sub_14003bd80(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64))))), 0x25443e2d, v6);
        }
    }
    v52 = *(ptr_u *)&local_3bd8[15184];
    if (v52 != NULL) {
        v6 = (struct s_14003bdc0_3 *)VCALL(v52, 0)(v52, 0);
    }
    return (uint64_t)v6;
}
