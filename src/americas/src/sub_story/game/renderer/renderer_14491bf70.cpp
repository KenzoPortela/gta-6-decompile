#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14491bf70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_140a59860.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/physics/physics_1416dcbd0.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/network/network_1417dbae0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/text/text_141bea5b0.h"
#include "americas/src/sub_story/game/animation/animation_141c53f60.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448db580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14578f630.h"

uint64_t class_14669c990::vf3()
{
    void *v1, *v4;
    struct s_14491bf70_35 *v2;
    struct s_144f62a80_2 *v3;
    struct s_14491bf70_37 *v5, *v10;
    uint8_t v6;
    struct s_14491bf70_38 *v7;
    struct s_14491bf70_39 *v8;
    float v9, v11;
    uint128_t v12, v13, v15, v16, v17, v18, v19;
    uint64_t v14;
    uint8_t local_3c38[29];
    uint8_t local_3c18[48];
    uint8_t local_3bd8[64];
    uint8_t local_3b98[16];
    uint8_t local_3b88[15144];

    __chkstk();
    *(uint64_u *)local_3c38 = 0;
    *(uint32_u *)&local_3c38[8] = 31;
    *(uint32_u *)&local_3c38[24] = 0;
    *(uint8_t *)&local_3c38[28] = 0;
    *(uint64_u *)&local_3c38[16] = 0xffffffff00000000;
    sub_14491d260(((struct s_14010ab40_32 *)(this->f0x28_64)), 6);
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_14491bf70_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) != 0) {
        *(uint32_u *)local_3b98 = 3;
        *(uint64_u *)&local_3b98[4] = 0x3f40000000000000;
        v2 = (struct s_14491bf70_35 *)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b98)), ((struct s_140077fc0_33 *)(local_3c38)), 0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            sub_14491e640(this);
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            v5 = (struct s_14491bf70_37 *)sub_1416dcda0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8))));
            if ((uint8_t)(uint64_t)v5 != 0) {
                this->f0xa0_8 = this->f0xa0_8 | 0x40;
                v6 = 1;
            } else {
                v7 = ((struct s_14491bf70_38 *)(*(ptr_u *)&local_3b88[15136]));
                v8 = (struct s_14491bf70_39 *)v7->f0x0_64;
                v9 = *(float_u *)(((char *)(sub_141209310(((void *)(v8->f0x68_64)), v8->f0x78_8))) + 28);
                v10 = (struct s_14491bf70_37 *)sub_144f62370(((struct class_146696f80 *)(v7->f0x8_64)));
                if (v10->f0x7b_8 != 1) {
                    v11 = 3.4028235e38f;
                } else {
                    v12 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b88[15136] + 8)))) + 48);
                    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b98[8]))) == 0) {
                        v13 = 0;
                    } else {
                        v14 = VCALL(local_3b98, 30)(local_3b98, 0);
                        VCALL(local_3b98, 33)(local_3b98, (uint32_t)v14, local_3c18);
                        v13 = *(uint128_t *)&local_3c18[16];
                    }
                    VCALL(local_3b98, 17)(local_3b98, local_3c18);
                    v15 = *(uint128_t *)&local_3c18[16];
                    v16 = v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)&local_3c18[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    VCALL(local_3b98, 17)(local_3b98, local_3bd8, u128(0x3f8000003f800000, 0x3f8000003f800000),   &v10);
                    v17 = (uint32_t)v16;
                    v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_3bd8[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_3bd8[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_t *)local_3bd8, *(uint128_u *)&local_3bd8[48])));
                    v19 = v_shuffle64x2(v18, v18, 1, 2);
                    v11 = as_f32((uint32_t)v19) - as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
                }
                if (!(v9 > v11)) {
                    v6 = 0;
                } else {
                    this->f0xa0_8 = this->f0xa0_8 | 0x40;
                    v6 = 1;
                }
            }
            this->f0x61_8 = v6;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
            *(ptr_u *)local_3b98 = (void *)&g_146696f80;
            v2 = (struct s_14491bf70_35 *)sub_144e2aa90(local_3b88);
            return (uint64_t)v2;
        }
    }
    this->f0x61_8 = 2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v2;
}

void class_14669c990::vf4()
{
    sub_14491df20(this); return;
}

uint64_t class_14669c990::vf9(struct s_14491c250_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 3) {
        return v1;
    }
    if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
        a2->f0x8_64 = 0;
        a2->f0x18_64 = (uint64_t)this;
    }
    this->f0x61_8 = 2;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return v1;
}

uint64_t class_14669c990__vf16(void)
{
    return (uint64_t)&g_149fec940;
}

void class_14669c990::vf17(uint32_t a2, void *a3)
{
    if (a2 == 2) {
        sub_14491d1c0(this, *(uint32_u *)a3); return;
    }
    if (a2 == 1) {
        sub_14491cc30(this, *(uint32_u *)a3); return;
    }
    if (a2 != 0) {
        return;
    }
    sub_14491c2e0(this, *(uint32_u *)a3); return;
}

void sub_14491c2e0(struct class_14669c990 *a1, uint32_t a2)
{
    struct s_14491c2e0_40 *v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v20, *v60, *v62, *v65, *v66;
    struct s_14003bdc0_0 *v4;
    uint64_t v5, v14, v19, v23, v24, v27, v42, v48, v50, v51, v54;
    struct class_1465e2ae0 *v6;
    uint128_t v7, v12, v13, v15, v16, v17, v18, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44;
    struct s_14491c2e0_41 *v8;
    struct s_14491c2e0_42 *v9;
    float v10, v11, v45, v46, v47, v49, v52, v59;
    struct class_1465e2860 *v21;
    struct class_14669b950 *v22;
    int32_t v25, v26, v29;
    int64_t v28, v30, v31;
    struct s_14491c2e0_49 *v32;
    struct class_1466978a0 *v53, *v55;
    uint32_t v56, v57;
    struct s_14036ee00_0 *v58;
    struct s_14491c2e0_35 *v61;
    struct s_14491c2e0_37 *v63;
    struct s_14491c2e0_38 *v64;
    uint64_t local_3c80;
    uint128_t local_3c78;
    uint8_t local_3c68[48];
    uint8_t local_3c28[16];
    uint128_t local_3c18;
    uint8_t local_3c08[64];
    uint8_t local_3bc8[16];
    uint8_t local_3bb8[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_14491d260(((struct s_14010ab40_32 *)(a1->f0x28_64)), 6);
        v1 = (struct s_14491c2e0_40 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        v4 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v5 = sub_14491e4d0(((struct s_140dd3370_34 *)(a1->f0x20_64)), ((struct s_14491e4d0_1 *)(local_3bc8)));
        sub_144f99290(v4, 0x44f24985, (uint32_t)v5);
        sub_144e4e150(v4, 0x8e6bdac3, 1);
        sub_144ff7ca0(v4, 0x203e2854);
        sub_144f99290(v4, 0xe4ff5db7, 1);
        v6 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
        *(ptr_u *)local_3c68 = (void *)&g_14669b6a0;
        *(uint128_t *)&local_3c68[16] = *(uint128_t *)(((char *)((void *)v1)) + 48);
        *(uint64_u *)&local_3c68[32] = v1->f0x40_64;
        sub_141373140(v6, ((struct class_146696f80 *)(local_3bc8)), 0x4fff81, 0xe4df46d5, ((uint64_t)(local_3c68)));
        v7 = (uint128_t)as_u32(v1->f0x1b8_f32 * 0.017453292f);
        local_3c18 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3bc8))->vf64(&local_3c18) == 0) {
            v8 = ((struct s_14491c2e0_41 *)(*(ptr_u *)&local_3bb8[15136]));
            v9 = (struct s_14491c2e0_42 *)v8->f0x0_64;
            v10 = *(float_u *)(((char *)(sub_141209310(((void *)(v9->f0x68_64)), v9->f0x78_8))) + 28);
            if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(v8->f0x8_64))) + 123) != 1) {
                v11 = 3.4028235e38f;
            } else {
                v12 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 48);
                if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bc8[8]))) == 0) {
                    v13 = 0;
                } else {
                    v14 = VCALL(local_3bc8, 30)(local_3bc8, 0);
                    VCALL(local_3bc8, 33)(local_3bc8, (uint32_t)v14, local_3c68);
                    v13 = *(uint128_t *)&local_3c68[16];
                }
                VCALL(local_3bc8, 17)(local_3bc8, local_3c68);
                v15 = *(uint128_t *)&local_3c68[16];
                v16 = v_fmul32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v15, *(uint128_u *)&local_3c68[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(local_3bc8, 17)(local_3bc8, local_3c08, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v17 = (uint32_t)v16;
                v18 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_3c08[32], v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), *(uint128_u *)&local_3c08[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_t *)local_3c08, *(uint128_u *)&local_3c08[48])));
                v11 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
            }
            sub_144e4e150(v4, 0xb330d80a, v10 > v11);
            if (!(v10 > v11)) {
                v19 = 80;
            } else {
                v19 = 176;
            }
        } else {
            sub_144e4e150(v4, 0xb330d80a, 1);
            v19 = 176;
        }
        *(ptr_u *)local_3c68 = (void *)&g_14669b6a0;
        v20 = ((char *)((void *)v1)) + v19;
        *(uint128_t *)&local_3c68[16] = *(uint128_t *)(((char *)(v20)) + 16);
        *(uint64_u *)&local_3c68[32] = *(uint64_u *)(((char *)(v20)) + 32);
        sub_141373140(v6, ((struct class_146696f80 *)(local_3bc8)), 126, 0xe4df46d5, ((uint64_t)(local_3c68)));
        v6->f0x28_32 = 0x3dcccccd;
        v6->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v6)));
        v6->f0x2c_32 = 0x3dcccccd;
        v6->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v6)));
        v21 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 3);
        v21->f0x28_32 = 0x3e99999a;
        v21->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v21)));
        sub_1415fe3d0(v21, ((struct class_146696f80 *)(local_3bc8)), 0x4fff81, v1->f0x1ac_32);
        sub_1415fe3d0(v21, ((struct class_146696f80 *)(local_3bc8)), 126, v1->f0x1b0_32);
        v22 = (struct class_14669b950 *)sub_1407f2880(80);
        v22->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
        sub_1411b3760(v22);
        v22->f0x40_8 = 1;
        v23 = rand();
        sub_144e523e0(&local_3c80, (uint32_t)v23);
        v24 = local_3c80;
        v25 = v1->f0x1d0_32;
        v26 = v1->f0x1cc_32;
        v27 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
        local_3c80 = v27;
        v28 = v25 - (int64_t)v26;
        v29 = (uint32_t)(v28 < 0 ? v26 - (int64_t)v25 : v28) + 1;
        v30 = (uint32_t)v27 & 0x7fffffff;
        v31 = v30 / v29;
        if ((int32_t)v31 != v31) __trap("de");
        v22->f0x34_32 = (uint32_t)(v30 % v29) + (v26 < v25 ? v26 : v25);
        ((void (*)(FD_ANYARGS))sub_1415d4170)(local_3bc8, local_3c28, (uint32_t)v29);
        VCALL(local_3bc8, 22)(local_3bc8, local_3c08);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 123) != 1) {
            local_3c78 = *(uint128_t *)local_3c08;
        } else {
            v32 = (struct s_14491c2e0_49 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8))));
            v33 = v32->f0x40_32;
            v34 = v32->f0x44_32;
            v35 = v32->f0x48_32;
            VCALL(local_3bc8, 17)(local_3bc8, local_3c68);
            v36 = *(uint128_t *)local_3c68;
            v37 = *(uint128_t *)&local_3c68[32];
            v38 = *(uint128_t *)&local_3c68[16];
            v39 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v40 = v_shuffle32x4(v38, 0, 0, 4, 1, 5);
            local_3c78 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v36, v37, 2, 6, 3, 7), v_shuffle32x4(v38, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v39, v40, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0))))), *(uint128_u *)local_3c08);
        }
        sub_1416700e0(local_3c68, &local_3c78, local_3c28);
        v41 = *(uint128_t *)local_3c68;
        v42 = local_3c80;
        v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        if (0.7f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45))) {
            v47 = v1->f0x1a4_f32;
            v42 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
            v22->f0x28_f32 = f32_fma((float)(int32_t)((uint32_t)v42 & 0x7fffff), (v1->f0x1a8_f32 - v47) * 1.1920929e-7f, v47);
        }
        v48 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
        v22->f0x43_8 = v1->f0x1c8_f32 > (float)(int32_t)((uint32_t)v48 & 0x7fffff) * 1.1920929e-7f;
        v49 = v1->f0x19c_f32;
        v50 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
        v51 = (uint64_t)(uint32_t)v50 * 0x5cdcfaa7 + (v50 >> 32);
        a1->f0x94_f32 = f32_fma((float)(int32_t)((uint32_t)v50 & 0x7fffff), (v1->f0x1a0_f32 - v49) * 1.1920929e-7f, v49);
        local_3c80 = v51;
        v52 = (float)(int32_t)((uint32_t)v51 & 0x7fffff) * 7.490141e-7f;
        *(float_u *)(*(uint64_u *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8), __noarg)   + 48) + 700) = v52;
        sub_141c53f60(local_3c68, v1->f0x140_32, 3, 0x7668c9c9);
        v53 = (struct class_1466978a0 *)sub_1407f2880(48);
        if (v53 == NULL) {
            v54 = 0xf8730de0;
            v55 = NULL;
        } else {
            v56 = *(uint32_u *)local_3c68;
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v53))->ctor();
            v53->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
            v53->f0x18_32 = v56;
            v53->f0x20_64 = (uint64_t)v22;
            v53->f0x28_8 = 0;
            v54 = 0xf8730de0;
            v55 = v53;
        }
        sub_14003bd80(v4, v54, ((struct class_14667eb80 *)(v55)));
        v57 = atomic_add32((uint64_t)&v53->f0x10_32, 0xffffffff);
        if (v57 == 1) {
            v53->vt->vf0_deleting_dtor(v53, 1);
        }
        *(ptr_u *)local_3bc8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bb8);
        break;
    case 1:
        ((uint64_t (*)(FD_ANYARGS))sub_14491df70)(a1, 16); return;
    case 2:
        *(uint32_u *)local_3bc8 = 0x3f800000;
        v58 = (struct s_14036ee00_0 *)((struct class_146695010 *)(a1))->sub_14036ec40((uint64_t)(g_14676ec10));
        if ((uint8_t)sub_14036ee00(v58, 0x7cf995a7, local_3bc8) == 0) {
            *(uint32_u *)local_3bc8 = 0x3f800000;
        }
        *(uint32_u *)local_3c68 = 0;
        sub_141266040(v58, 0x68a9300d, local_3c68);
        v59 = a1->f0x48_f32;
        if (__builtin_expect(!!(*(uint32_u *)local_3c68 != 0x6623ad27 && !(v59 >= a1->f0x94_f32)), 1)) {
            if (!(0.0f > *(float_u *)local_3bc8)) goto L_b10;
        }
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    L_b10:
        if (!(v59 > 0.2f)) {
            return;
        }
        v60 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v61 = (struct s_14491c2e0_35 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v60)) + ((uint64_t)*(uint8_t *)(((char *)(v60)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (v61->f0x30_64 == 0) {
            return;
        }
        v62 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v63 = (struct s_14491c2e0_37 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint8_t *)(((char *)(v62)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        v64 = (struct s_14491c2e0_38 *)v63->f0x30_64;
        v65 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v66 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v65)) + ((uint64_t)*(uint8_t *)(((char *)(v65)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 35))(v66)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v66, 31))(v66)   == 0) {
                if (v64->f0xdd_8 == 0) break;
            }
        }
        v64->f0xd8_16 = 259;
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14491df20)(a1, 16);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0); return;
    default:
        __unreachable();
    }
    return;
}

void sub_14491cc30(struct class_14669c990 *a1, uint32_t a2)
{
    struct s_14491cc30_33 *v1, *v9;
    struct s_144f62a80_2 *v2;
    void *v3, *v11, *v12, *v14, *v17, *v18, *v29;
    struct class_1465e2ae0 *v4;
    struct s_144e4e250_0 *v5;
    struct class_1465e2860 *v6;
    uint64_t v7;
    float v8, v20, v21, v23, v24, v25;
    struct s_144f62a80_2 *v10;
    struct s_14491cc30_36 *v13;
    struct s_14491cc30_38 *v15;
    struct s_14491cc30_39 *v16;
    uint32_t v19, v22;
    bool v26;
    uint128_t v27, v28;
    uint8_t local_3c08[40];
    uint8_t local_3bd8[40];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_14491d260(((struct s_14010ab40_32 *)(a1->f0x28_64)), 7);
        v1 = (struct s_14491cc30_33 *)a1->f0x20_64;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
        a1->f0x90_32 = 0x3f800000;
        v4 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
        *(ptr_u *)local_3c08 = (void *)&g_14669b6a0;
        *(uint128_t *)&local_3c08[16] = *(uint128_t *)(((char *)((void *)v1)) + 144);
        *(uint64_u *)&local_3c08[32] = v1->f0xa0_64;
        sub_141373140(v4, ((struct class_146696f80 *)(&local_3ba8)), 0x4fff81, 0xe4df46d5, ((uint64_t)(local_3c08)));
        *(ptr_u *)local_3c08 = (void *)&g_14669b6a0;
        *(uint128_t *)&local_3c08[16] = *(uint128_t *)(((char *)((void *)v1)) + 192);
        *(uint64_u *)&local_3c08[32] = v1->f0xd0_64;
        sub_141373140(v4, ((struct class_146696f80 *)(&local_3ba8)), 126, 0xe4df46d5, ((uint64_t)(local_3c08)));
        v4->f0x28_32 = 0x3dcccccd;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        v4->f0x2c_32 = 0x3dcccccd;
        v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        v5 = (struct s_144e4e250_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144e4e150(v5, 0x8e6bdac3, 0);
        sub_144ff7ca0(v5, 0x203e2854);
        sub_144f99290(v5, 0xe4ff5db7, 1);
        v6 = (struct class_1465e2860 *)sub_14578f630(((struct s_14036ec40_0 *)(a1)), 4);
        v6->f0x28_32 = 0x3ecccccd;
        v6->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v6)));
        v6->f0x18_32 = 1;
        sub_1415fe3d0(v6, ((struct class_146696f80 *)(&local_3ba8)), 0x4fffff, v1->f0x1ac_32);
        sub_1415fe3d0(v6, ((struct class_146696f80 *)(&local_3ba8)), 72, v1->f0x1b0_32);
        local_3ba8 = (uint64_t)&g_146696f80;
        v7 = (uint64_t)local_3b98;
        break;
    case 1:
        ((uint64_t (*)(FD_ANYARGS))sub_14491df70)(a1, 44); return;
    case 2:
        v9 = (struct s_14491cc30_33 *)a1->f0x20_64;
        v8 = a1->f0x48_f32;
        v10 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 44);
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v13 = (struct s_14491cc30_36 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (v13->f0x30_64 != 0) {
            v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v15 = (struct s_14491cc30_38 *)sub_1415cab80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint8_t *)(((char *)(v14)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v16 = (struct s_14491cc30_39 *)v15->f0x30_64;
            v17 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v18 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint8_t *)(((char *)(v17)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v18, 35))(v18)   == 0), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 31))(v18)   != 0) {
                    v16->f0xd8_16 = 259;
                } else if (v16->f0xdd_8 != 0) {
                    v16->f0xd8_16 = 259;
                }
            } else {
                v16->f0xd8_16 = 259;
            }
        }
        if (!(v8 >= v9->f0x190_f32)) {
            if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)&local_3ba8))->vf63() == 0) {
                local_3ba8 = (uint64_t)&g_146696f80;
                v7 = (uint64_t)local_3b98;
                break;
            }
        }
        v19 = a1->f0xa0_32;
        v20 = *(float_u *)(((char *)((void *)v9)) + ((uint64_t)((v19 & 0x40) >> 6) << 2) + 404);
        a1->f0xa0_32 = v19 | 2;
        if (v8 >= 0.5f) {
            if ((uint8_t)sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) != 0) goto L_b18;
        }
        if (!(v8 > v20)) {
            v21 = v9->f0x1bc_f32;
            v22 = a1->f0x9c_32;
            if (((uint8_t)v22 & 1) == 0) {
                v23 = v20 - v9->f0x190_f32;
                v21 = as_f32((uint32_t)v_select32x4(insert128(0x3c23d70a, (uint32_t)-(int32_t)(0.01f < v23), 0, 32), insert128(0x3f800000, as_u32(1.0f / v23), 0, 32), (uint128_t)as_u32(v21)));
            }
            v24 = a1->f0x90_f32;
            v25 = a1->f0x40_f32;
            if (!(0.0f > v24)) {
                if (!(v24 > 0.0f)) goto L_b23;
                v24 = f32_fma(-v21, v25, v24);
                v26 = !(0.0f > v24);
            } else {
                v24 = f32_fma(v21, v25, v24);
                v26 = !(v24 > 0.0f);
            }
            a1->f0x90_f32 = v24;
            if (!v26) {
                a1->f0x90_32 = 0;
                v24 = 0.0f;
            }
        L_b23:
            if (*(float_u *)(((char *)((void *)v9)) + ((uint64_t)(v22 & 1) << 2) + 448) >= v24) {
                a1->f0xa0_8 = a1->f0xa0_8 | 1;
            }
            v27 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
            *(ptr_u *)local_3c08 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_3c08[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_3c08[24] = 0x3f8000003f800000;
            v28 = v9->f0x100_64;
            *(ptr_u *)local_3bd8 = (void *)&g_14669b6a0;
            *(uint64_u *)&local_3bd8[16] = 0x3f8000003f800000;
            *(uint64_u *)&local_3bd8[24] = 0x3f8000003f800000;
            *(uint64_u *)&local_3c08[32] = v_fmul32x4(v28, v27);
            *(uint64_u *)&local_3bd8[32] = v_fmul32x4((uint128_t)v9->f0x130_64, v27);
            v29 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
            sub_141373140(v29, ((struct class_146696f80 *)(&local_3ba8)), 0x4fff81, 0xe4df46d5, ((uint64_t)(local_3c08)));
            sub_141373140(v29, ((struct class_146696f80 *)(&local_3ba8)), 126, 0xe4df46d5, ((uint64_t)(local_3bd8)));
            local_3ba8 = (uint64_t)&g_146696f80;
            v7 = (uint64_t)local_3b98;
            break;
        }
    L_b18:
        a1->f0x61_8 = 3;
        local_3ba8 = (uint64_t)&g_146696f80;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        v7 = (uint64_t)local_3b98;
        break;
    case 3: case 4: case 5:
        return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14491df20)(a1, 44); return;
    default:
        __unreachable();
    }
    sub_144e2aa90(((void *)(v7)));
    return;
}

void sub_14491d1c0(struct class_14669c990 *a1, uint32_t a2)
{
    struct s_141346f70_0 *v1;
    uint32_t local_14;

    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_141346f70_0 *)a1->f0x28_64;
        ((void (*)(FD_ANYARGS))sub_14491d260)(v1, 6, 72);
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x39a98e90); return;
    case 1:
        sub_14491d270(a1); return;
    case 2:
        local_14 = 0;
        sub_141266040(((struct s_14036ed20_0 *)(((struct class_146695010 *)(a1))->sub_14036ec40())), 0x98f5fde0, &local_14);
        if (__builtin_expect(!!(local_14 == 0xcdd95bc1), 0)) {
            a1->f0x61_8 = 3;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 3: case 4: case 5:
        break;
    case 6:
        sub_14491df20(a1); return;
    default:
        __unreachable();
    }
    return;
}

void sub_14491d260(struct s_141346f70_0 *a1, uint32_t a2)
{
    sub_141346f70(a1, 0xd70a351d, a2); return;
}

void sub_14491d270(struct class_14669c990 *a1)
{
    struct s_144e4e3b0_0 *v1;
    uint32_t v2, v3, v12, v26, v59, v73, v100, v104, v105, v107, v108, v111, v112;
    struct s_144f62a80_2 *v4;
    void *v5;
    struct s_14491d270_34 *v6, *v51, *v53, *v78;
    struct s_14491d270_35 *v7, *v52, *v54, *v98;
    uint8_t v8, v13, v22, v27, v55, v60, v69, v74, v99, v113;
    uint64_t v9, v10, v15, v23, v24, v29, v56, v57, v62, v70, v71, v76;
    struct s_14491d270_41 *v11;
    uint128_t v14, v16, v17, v18, v19, v20, v21, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v61, v63, v64, v65, v66, v67, v68, v75,
        v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97;
    struct s_14491d270_48 *v25;
    struct s_14491d270_55 *v58;
    struct s_14491d270_62 *v72;
    struct s_14491d270_64 *v101;
    struct s_144e4e3b0_3 *v102;
    struct s_144e4e3b0_3 *v103;
    struct s_144e4e3b0_3 *v106;
    struct s_144e4e3b0_3 *v109;
    struct s_144e4e3b0_3 *v110;
    uint8_t local_3ca8[16];
    uint128_t local_3c98;
    uint8_t local_3c70[17];
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint128_t local_3c38;
    uint128_t local_3c28;
    uint8_t local_3c18[16];
    uint64_t local_3bf8;
    uint8_t local_3be8[15144];

    __chkstk();
    v1 = (struct s_144e4e3b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = a1->f0xa0_32;
    if (__builtin_expect(!!(((uint8_t)~v2 & 0x3c) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x88_64 != 0), 0)) {
        v3 = v2;
    } else {
        a1->f0x88_64 = ((uint64_t)(sub_141beae30(((struct s_1410eb190_0 *)(a1)), ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))))));
        v4 = (struct s_144f62a80_2 *)sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bf8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
        v6 = (struct s_14491d270_34 *)a1->f0x88_64;
        v7 = (struct s_14491d270_35 *)v6->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_1401cfec0(((void *)(v6->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0x98e1750c, 0x3363e579, ((uint64_t)(local_3ca8))) != 0), 1)) {
            v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(&local_3bf8, v8, 0);
            *(ptr_u *)local_3c18 = (void *)&g_14669b000;
            v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
            v10 = VCALL(local_3c18, 1)(local_3c18);
            v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c18[8]));
            v12 = *(uint32_u *)(v9 + ((int64_t)(int32_t)v10 << 2) + 92);
            v13 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 141);
            *(ptr_u *)&local_3c70[8] = &local_3bf8;
            *(uint8_t *)&local_3c70[16] = v13;
            *(ptr_u *)local_3c70 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c70))->vf1(&local_3c28);
            if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                v14 = u128(0x3f80000000000000, 0x0);
            } else {
                v15 = VCALL(v11, 30)(v11, v12);
                VCALL(v11, 33)(v11, (uint32_t)v15, &local_3c98);
                v14 = local_3c98;
            }
            v16 = local_3c28;
            v17 = v_shuffle32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14, 0, 1, 2, 7);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
            v19 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
            v20 = v_fmuladd32x4(v19, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v16, v16, 2, 0, 5, 7)));
            v21 = v_fadd32x4(v20, v20);
            v22 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(&local_3bf8, v22, 0);
            *(ptr_u *)local_3c18 = (void *)&g_14669b000;
            v23 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
            v24 = VCALL(local_3c18, 1)(local_3c18);
            v25 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c18[8]));
            v26 = *(uint32_u *)(v23 + ((int64_t)(int32_t)v24 << 2) + 92);
            v27 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 141);
            *(ptr_u *)&local_3c70[8] = &local_3bf8;
            *(uint8_t *)&local_3c70[16] = v27;
            *(ptr_u *)local_3c70 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c70))->vf3(&local_3c38);
            if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
                v28 = u128(0x3f80000000000000, 0x0);
            } else {
                v29 = VCALL(v25, 30)(v25, v26);
                VCALL(v25, 33)(v25, (uint32_t)v29, &local_3c98);
                v28 = local_3c98;
            }
            v30 = local_3c38;
            v31 = v_shuffle32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28, 0, 1, 2, 7);
            v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v33 = v_fneg32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7));
            v34 = v_fmuladd32x4(v33, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v32, v_shuffle32x4(v30, v30, 2, 0, 5, 7)));
            v35 = v_fadd32x4(v34, v34);
            v36 = v_fadd32x4(v_fmuladd32x4(v35, v_shuffle32x4(v28, v28, 3, 3, 7, 7), v30), v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v32)));
            v37 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v14, v14, 3, 3, 7, 7), v16), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18))), v36), v_fneg32x4(v36));
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = *(uint32_u *)local_3ca8;
            v43 = *(uint32_u *)&local_3ca8[8];
            v44 = *(uint32_u *)&local_3ca8[12];
            v45 = *(uint32_u *)&local_3ca8[4];
            v46 = v_shuffle32x4(v_fmul32x4(u128(0x3dcc75773dcc7577, 0x3dcc75773dcc7577), v_fcmp_olt32x4(0, v40) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41))), v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v40, v40)) & u128(0x200000002, 0x200000002), 0), u128(0x3f7eb8983f7eb898, 0x3f7eb8983f7eb898), u128(0xbf7eb898bf7eb898, 0xbf7eb898bf7eb898)), 0, 1, 2, 7);
            v47 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
            v48 = v_shuffle32x4(v47, v46, 0, 5, 2, 7);
            v49 = v_shuffle32x4(v47, v46, 4, 1, 2, 7);
            v50 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle64x2(v46, v47, 1, 2), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v46, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))));
            *(uint128_t *)local_3ca8 = v50;
            v51 = (struct s_14491d270_34 *)a1->f0x88_64;
            local_3c98 = v50;
            v52 = (struct s_14491d270_35 *)v51->f0x8_64;
            sub_140473180(((void *)(v51->f0x0_64)), ((void *)(v52->f0x0_64)), v52->f0x30_32, 0x98e1750c, 0x3363e579, ((uint64_t)(&local_3c98)));
        }
        v53 = (struct s_14491d270_34 *)a1->f0x88_64;
        v54 = (struct s_14491d270_35 *)v53->f0x8_64;
        if ((uint8_t)sub_1401cfec0(((void *)(v53->f0x0_64)), ((void *)(v54->f0x0_64)), v54->f0x30_32, 0x98e1750c, 0x295d8f8, ((uint64_t)(local_3ca8))) != 0) {
            v55 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(&local_3bf8, v55, 1);
            *(ptr_u *)local_3c18 = (void *)&g_14669b000;
            v56 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
            v57 = VCALL(local_3c18, 1)(local_3c18);
            v58 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c18[8]));
            v59 = *(uint32_u *)(v56 + ((int64_t)(int32_t)v57 << 2) + 92);
            v60 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 141);
            *(ptr_u *)&local_3c70[8] = &local_3bf8;
            *(uint8_t *)&local_3c70[16] = v60;
            *(ptr_u *)local_3c70 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c70))->vf1(&local_3c48);
            if (v59 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v58->f0x8_64)))) {
                v61 = u128(0x3f80000000000000, 0x0);
            } else {
                v62 = VCALL(v58, 30)(v58, v59);
                VCALL(v58, 33)(v58, (uint32_t)v62, &local_3c98);
                v61 = local_3c98;
            }
            v63 = local_3c48;
            v64 = v_shuffle32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61, 0, 1, 2, 7);
            v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
            v67 = v_fmuladd32x4(v66, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
            v68 = v_fadd32x4(v67, v67);
            v69 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(&local_3bf8, v69, 1);
            *(ptr_u *)local_3c18 = (void *)&g_14669b000;
            v70 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c18[8] + 0x3b30) + 8))));
            v71 = VCALL(local_3c18, 1)(local_3c18);
            v72 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c18[8]));
            v73 = *(uint32_u *)(v70 + ((int64_t)(int32_t)v71 << 2) + 92);
            v74 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3be8[15136] + 8)))) + 141);
            *(ptr_u *)&local_3c70[8] = &local_3bf8;
            *(uint8_t *)&local_3c70[16] = v74;
            *(ptr_u *)local_3c70 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c70))->vf3(&local_3c58);
            if (v73 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v72->f0x8_64)))) {
                v75 = u128(0x3f80000000000000, 0x0);
            } else {
                v76 = VCALL(v72, 30)(v72, v73);
                VCALL(v72, 33)(v72, (uint32_t)v76, &local_3c98);
                v75 = local_3c98;
            }
            v77 = local_3c58;
            v78 = (struct s_14491d270_34 *)a1->f0x88_64;
            v79 = v_shuffle32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v75, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
            v81 = v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7));
            v82 = v_fmuladd32x4(v81, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
            v83 = v_fadd32x4(v82, v82);
            v84 = v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v75, v75, 3, 3, 7, 7), v77), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80)));
            v85 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v61, v61, 3, 3, 7, 7), v63), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65))), v84), v84);
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = rsqrtps(v88);
            v90 = *(uint32_u *)local_3ca8;
            v91 = *(uint32_u *)&local_3ca8[8];
            v92 = *(uint32_u *)&local_3ca8[12];
            v93 = *(uint32_u *)&local_3ca8[4];
            v94 = v_shuffle32x4(v_fmul32x4(u128(0x3dcc75773dcc7577, 0x3dcc75773dcc7577), v_fcmp_olt32x4(0, v88) & v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89))), v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v88, v88)) & u128(0x200000002, 0x200000002), 0), u128(0x3f7eb8983f7eb898, 0x3f7eb8983f7eb898), u128(0xbf7eb898bf7eb898, 0xbf7eb898bf7eb898)), 0, 1, 2, 7);
            v95 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
            v96 = v_shuffle32x4(v95, v94, 0, 5, 2, 7);
            v97 = v_shuffle32x4(v95, v94, 4, 1, 2, 7);
            local_3c98 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle64x2(v94, v95, 1, 2), v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_fmul32x4(v94, v_shuffle32x4(v92, v92, 0, 0, 0, 0)))));
            v98 = (struct s_14491d270_35 *)v78->f0x8_64;
            sub_140473180(((void *)(v78->f0x0_64)), ((void *)(v98->f0x0_64)), v98->f0x30_32, 0x98e1750c, 0x295d8f8, ((uint64_t)(&local_3c98)));
        }
        sub_144ffb190(v1, 0xac2e87ba, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
        local_3bf8 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_3be8);
        v3 = a1->f0xa0_32;
    }
    if (((uint8_t)v3 & 4) == 0) {
        v99 = (uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), 0xd70a351d);
        v100 = (a1->f0xa0_32 & 0xfffffffb) + ((uint64_t)v99 << 2);
        a1->f0xa0_32 = v100;
        if (v99 == 0) {
            v3 = v100;
            goto L_b28;
        }
        v3 = v100;
    }
    v101 = (struct s_14491d270_64 *)a1->f0x20_64;
    if (((uint8_t)v3 & 8) == 0) {
        v102 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0xd70a351d, *(uint32_u *)(g_146697bc0 + ((int64_t)(int8_t)a1->f0x98_8 << 2)));
        v103 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0xd70a351d, v101->f0x144_32);
        v104 = a1->f0xa0_32;
        if (((v102 == NULL) | (uint8_t)((v104 & 8) >> 3)) != 0) {
            v3 = v104;
        } else {
            sub_144e4e170(v1, 0x22dba8a6, v102);
            if (__builtin_expect(!!(v103 == NULL), 0)) {
                v3 = a1->f0xa0_32;
            } else {
                sub_144e4e170(v1, 0x4be33a96, v103);
                v105 = a1->f0xa0_32 | 8;
                a1->f0xa0_32 = v105;
                v3 = v105;
            }
        }
    }
    if (((uint8_t)v3 & 0x20) == 0) {
        v106 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0xd70a351d, *(uint32_u *)(g_146697bf0 + ((int64_t)(int8_t)a1->f0x99_8 << 2)));
        v107 = a1->f0xa0_32;
        if (((v106 == NULL) | (uint8_t)((v107 & 0x20) >> 5)) != 0) {
            v3 = v107;
        } else {
            sub_144e4e170(v1, 0xc58f982c, v106);
            v108 = a1->f0xa0_32 | 0x20;
            a1->f0xa0_32 = v108;
            v3 = v108;
        }
    }
    if (((uint8_t)v3 & 0x10) == 0) {
        v109 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0xd70a351d, *(uint32_u *)(g_146697c20 + ((int64_t)(int8_t)a1->f0x9a_8 << 2)));
        v110 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0xd70a351d, v101->f0x148_32);
        v111 = a1->f0xa0_32;
        if (((v109 == NULL) | (uint8_t)((v111 & 0x10) >> 4)) != 0) {
            v3 = v111;
        } else {
            sub_144e4e170(v1, 0x26df4f9e, v109);
            if (__builtin_expect(!!(v110 == NULL), 0)) {
                v3 = a1->f0xa0_32;
            } else {
                sub_144e4e170(v1, 0x31933062, v110);
                v112 = a1->f0xa0_32 | 0x10;
                a1->f0xa0_32 = v112;
                v3 = v112;
            }
        }
    }
L_b28:
    if (((uint8_t)v3 & 4) == 0) {
        return;
    }
    v113 = a1->f0x60_8;
    if (((uint8_t)v3 & 8) == 0 || (v2 & 8) != 0 || v113 != 0) {
        if (((uint8_t)~v3 & 0x30) != 0) {
            return;
        }
        if (__builtin_expect(!!((v2 & 0x30) == 48 || v113 != 1), 0)) {
            return;
        }
    }
    sub_144ff7ca0(v1, 0xf768aff0);
    return;
}

void sub_14491df20(struct class_14669c990 *a1)
{
    struct s_14491df20_32 *v1;
    uint32_t v2;

    a1->f0xa0_8 = a1->f0xa0_8 & 0xc3;
    v1 = (struct s_14491df20_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x88_64 = 0;
    }
    return;
}

uint64_t sub_14491df70(struct class_14669c990 *a1)
{
    struct s_14491df70_32 *v1;
    struct s_144e4df70_0 *v2;
    struct s_144f62a80_2 *v3;
    void *v4;
    uint128_t v5, v7, v9, v11, v12, v19, v20, v22, v23, v24, v25, v26, v28, v31, v32, v33, v34, v35, v36,
        v37;
    float v6, v8, v10, v17, v18, v29, v30;
    uint64_t v13, v14, v21, v27;
    struct s_14491df70_35 *v15;
    struct s_14491df70_36 *v16;
    uint128_t local_3c48;
    uint8_t local_3c38[48];
    uint8_t local_3bf8[64];
    uint8_t local_3bb8[16];
    uint8_t local_3ba8[15144];

    __chkstk();
    v1 = (struct s_14491df70_32 *)a1->f0x20_64;
    v2 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
    sub_144e4e150(v2, 0x8e6bdac3, a1->f0x60_8 == 0);
    if (!(a1->f0x90_f32 > 0.3f)) {
        sub_144e4df00(v2, 0x580ede27, 0.1f);
        sub_144e4df00(v2, 0x8e85f2e5, 0.1f);
        sub_144e4df00(v2, 0xa4e717d8, 0.1f);
        sub_144e4df00(v2, 0x1c3dd03e, 0.1f);
        v5 = 0x3dcccccd;
    } else {
        v6 = v1->f0x178_f32;
        if (v6 >= 10.0f) {
            v7 = (uint128_t)as_u32(v6);
        } else {
            v7 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x40_f32, -104.16667f, 1.7291667f), 0.0f), 1.0f), 10.0f - v6, v6));
        }
        sub_144e4df00(v2, 0x580ede27, v7);
        v8 = v1->f0x17c_f32;
        if (v8 >= 10.0f) {
            v9 = (uint128_t)as_u32(v8);
        } else {
            v9 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x40_f32, -104.16667f, 1.7291667f), 0.0f), 1.0f), 10.0f - v8, v8));
        }
        sub_144e4df00(v2, 0x8e85f2e5, v9);
        sub_144e4df00(v2, 0xa4e717d8, v1->f0x180_32);
        v10 = v1->f0x184_f32;
        if (v10 >= 5.0f) {
            v11 = (uint128_t)as_u32(v10);
        } else {
            v11 = (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(a1->f0x40_f32, -104.16667f, 1.7291667f), 0.0f), 1.0f), 5.0f - v10, v10));
        }
        sub_144e4df00(v2, 0x1c3dd03e, v11);
        v5 = v1->f0x188_32;
    }
    sub_144e4df00(v2, 0x86f837be, v5);
    sub_144e4df00(v2, 0x3f8e9c8f, insert128(0x3f800000, as_u32(1.0f - v1->f0x170_f32), 0, 32));
    sub_144e4df00(v2, 0x90c16a3c, insert128(0x3f800000, as_u32(1.0f - v1->f0x174_f32), 0, 32));
    v12 = (uint128_t)as_u32(v1->f0x1b8_f32 * 0.017453292f);
    local_3c48 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    if ((uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3bb8))->vf64(&local_3c48) != 0) {
        v13 = ((struct class_146698b60 *)((struct class_146698b60 *)local_3bb8))->vf63();
        v14 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
    } else {
        v15 = ((struct s_14491df70_35 *)(*(ptr_u *)&local_3ba8[15136]));
        v16 = (struct s_14491df70_36 *)v15->f0x0_64;
        v17 = *(float_u *)(((char *)(sub_141209310(((void *)(v16->f0x68_64)), v16->f0x78_8))) + 28);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(v15->f0x8_64))) + 123) != 1) {
            v18 = 3.4028235e38f;
        } else {
            v19 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3ba8[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3bb8[8]))) == 0) {
                v20 = 0;
            } else {
                v21 = VCALL(local_3bb8, 30)(local_3bb8, 0);
                VCALL(local_3bb8, 33)(local_3bb8, (uint32_t)v21, local_3c38);
                v20 = *(uint128_t *)&local_3c38[16];
            }
            VCALL(local_3bb8, 17)(local_3bb8, local_3c38);
            v22 = *(uint128_t *)&local_3c38[16];
            v23 = v_fmul32x4(v20, v_fadd32x4(v_shuffle32x4(v22, v_shuffle32x4(v22, *(uint128_u *)&local_3c38[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_3bb8, 17)(local_3bb8, local_3bf8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = (uint32_t)v23;
            v25 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)&local_3bf8[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)&local_3bf8[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)local_3bf8, *(uint128_u *)&local_3bf8[48])));
            v26 = v_shuffle64x2(v25, v25, 1, 2);
            v18 = as_f32((uint32_t)v26) - as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
        }
        if (!(v17 > v18)) {
            v14 = 0;
        } else {
            v27 = ((struct class_146698b60 *)((struct class_146698b60 *)local_3bb8))->vf63();
            v14 = ((uint64_t)(uint32_t)v27 & 0xffffffffffffff00) | ((uint8_t)v27 ^ 1);
        }
    }
    sub_144e4e150(v2, 0xb330d80a, v14);
    if (a1->f0x60_8 != 0) {
        v28 = 0;
    } else {
        v29 = a1->f0x48_f32 * 1.25f;
        v30 = v29 + -0.875f;
        v31 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v30), 0, 32) & insert128(0x3ff00000, as_u32(1.875f - v29), 0, 32));
        v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v33 = v_fround_rne32x4(v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v34 = v_fmuladd32x4(v33, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v32, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v33) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v36, v34), v_fmuladd32x4(v_fneg32x4(v34), v36, u128(0x8000000080000000, 0x8000000080000000)));
        v28 = ~insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v37))), 0, 32);
    }
    sub_144e4df00(v2, 0x9a501623, v28);
    sub_14491d270(a1);
    *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
    return sub_144e2aa90(local_3ba8);
}

uint64_t sub_14491e4d0(struct s_14491e4d0_0 *a1, struct s_14491e4d0_1 *a2)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_14491e4d0_34 *v3;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = a1->f0x1b4_f32;
    VCALL(a2, 22)(a2, &local_a8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v2 = local_a8;
    } else {
        v3 = (struct s_14491e4d0_34 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v4 = v3->f0x40_32;
        v5 = v3->f0x44_32;
        v6 = v3->f0x48_32;
        VCALL(a2, 17)(a2, local_98);
        v7 = *(uint128_t *)local_98;
        v8 = *(uint128_t *)&local_98[32];
        v9 = *(uint128_t *)&local_98[16];
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0))))), local_a8);
    }
    v12 = (uint128_t)as_u32(v1 * v1);
    VCALL(a2, 17)(a2, local_98);
    v13 = (uint32_t)v2;
    v14 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)&local_98[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_98)));
    v15 = v_fmul32x4(v14, v14);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    return ((uint64_t)((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 3) + 547;
}

void sub_14491e640(struct class_14669c990 *a1)
{
    struct s_14491e640_32 *v1;
    struct class_1465e36a0 *v2;

    v1 = (struct s_14491e640_32 *)a1->f0x20_64;
    v2 = (struct class_1465e36a0 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    v2->f0x64_32 = v1->f0x18c_32;
    v2->f0x80_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)v2)) + 64) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v1)) + 336), 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)v2)) + 80) = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v1)) + 352), 0x3f800000, 0, 1, 2, 4);
    return;
}
