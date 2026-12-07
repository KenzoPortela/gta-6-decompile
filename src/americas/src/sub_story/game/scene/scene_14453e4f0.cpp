#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14453e4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/streaming/streaming_142410e20.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/audio/audio_14241d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e93a0.h"
#include "americas/src/sub_story/game/scene/scene_14453e240.h"
#include "americas/src/sub_story/game/scene/scene_14485dba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ec0fc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int32_t class_14662d5b0::vf2()
{
    struct class_14662d5b0 *self = this;
    uint8_t v1, v2, v5, v6, v18, v24;
    bool v3, v27, v29;
    uint64_t v4, v9, v13, v21, v25, v33, v34;
    struct s_14453e4f0_32 *v7;
    struct s_14453e4f0_34 *v8;
    uint32_t v10, v17, v23, v26, v28;
    void *v11, *v22, *v35;
    uint128_t v12, v14, v19;
    float v15, v16, v30, v40;
    struct s_14453e4f0_35 *v20;
    struct s_1409519a0_0 *v31;
    struct s_1409519a0_0 *v32;
    struct s_1409519a0_0 *v36;
    struct s_14453e4f0_37 *v37;
    struct s_1409519a0_0 *v38;
    struct s_14453e4f0_38 *v39;
    uint8_t local_4b9;
    uint8_t local_4b8[16];
    uint128_t local_4a8;
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_458[842];
    uint8_t local_10e[29];

    sub_1445406b0(((struct class_1465fb480 *)(self->f0x40_64)));
    local_4b9 = 0;
    local_4a8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 112);
    sub_144dc3790(&local_4a8, local_498);
    sub_1448604f0(((struct s_1401a2b20_0 *)(local_488)), local_498, &local_4b9);
    *(uint128_u *)&self->f0x1b0_32 = *(uint128_u *)local_488;
    v1 = *(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 52);
    v2 = ((uint8_t)sub_140ed2ad0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))))), 11) ^ 1) & v1;
    v3 = self->f0x1b0_f32 > 0.0f;
    sub_144dece10(local_488, ((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(self->f0x40_64, 11))));
    v4 = sub_144d9d7a0(*(uint16_u *)local_488, *(uint16_u *)&local_488[2]);
    v5 = ((uint8_t)v4 ^ 1) & v3;
    v6 = v5;
    if (v2 == 1 && v5 != 0) {
        v7 = (struct s_14453e4f0_32 *)self->f0x40_64;
        v8 = (struct s_14453e4f0_34 *)VCALL(v7, 20)(v7, 0);
        if (v8 == NULL) {
            v6 = 1;
        } else {
            v6 = (v8->f0xbd6_8 & 8) == 0;
        }
    }
    v9 = sub_1453f62a0(*(uint8_t *)(self->f0x40_64 + 288));
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = ((char *)((void *)self)) + 448;
    if ((uint8_t)v9 == 0) {
        v12 = 0;
    } else {
        v12 = 0x3f800000;
    }
    v13 = ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v11, v12, v10,   &v14);
    if (self->f0xa4_32 == 0) {
        return v13;
    }
    v15 = as_f32(((uint32_t)v14 & 0x7fffff) | 0x3f800000);
    v16 = 1.0f - as_f32((uint32_t)v14);
    v17 = as_u32(v16);
    v18 = (local_4b9 | v6) ^ 1;
    *(uint32_u *)&local_4b8[12] = v6 != 0 ? (uint32_t)1000 : 500;
    v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v14) + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v14 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v20 = ((struct s_140094bc0_1 *)(((char *)((void *)self)) + 192));
    v21 = 0;
    do {
        v22 = ((char *)((void *)v20)) - 16;
        v23 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v22 + 4));
        if (v23 == 0xe38fcf16 || v23 == 0) {
            v24 = 0;
        } else {
            v25 = sub_144e66270(*(uint32_u *)(*(uint64_u *)v22 + 4));
            v24 = (uint32_t)v25 != (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v22 + 12));
        }
        v26 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v22 + 12));
        v27 = v26 == 0xe38fcf16;
        if (v27) {
            v28 = v17;
        } else {
            v28 = 0x3f800000;
        }
        v29 = v26 == 0;
        if (v29) {
            v28 = v17;
        }
        if (v24 != 0) {
            v30 = v16;
        } else {
            v30 = as_f32(v28);
        }
        if (v2 == 0 || (v18 & 1) != 0) {
            *(uint64_u *)local_488 = *(uint64_u *)(((char *)((void *)v20)) - 8);
            v31 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
            if (v31 != NULL) {
                sub_1409519a0(v31, 1, 0x7585d45d);
            }
            *(uint64_u *)local_488 = v20->f0x0_64;
            v32 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_488)));
            if (v32 != NULL) {
                sub_1409519a0(v32, 1, 0x7585d45d);
            }
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
            *(uint32_u *)&local_458[712] = *(uint32_u *)&local_4b8[12];
            v33 = *(uint64_u *)&g_14ab7ef38;
            *(uint32_u *)&local_458[720] = v21;
            *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
            *(uint8_t *)&local_10e[22] = 0;
            v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v34;
            sub_140639000(((struct s_140091650_0 *)(local_458)), insert128(0x37460000, as_u64((double)(1.180172e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fffff))), 0, 64));
            v35 = ((char *)((void *)v20)) - 8;
            *(uint8_t *)&local_458[841] = 10;
            if (!(as_f32((uint32_t)v14) > 0.0f)) {
                *(uint64_u *)local_4b8 = *(uint64_u *)v35;
                v36 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_4b8)));
                if (v36 != NULL) {
                    sub_1409519a0(v36, 1, 0x7585d45d);
                }
            } else {
                if (((v24 ^ 1) | (sub_144da31b0(((struct s_140837590_37 *)(v35))) != 0)) == 0) {
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(self)), *(uint64_u *)(*(uint64_u *)v22 + 4), ((struct s_140094bc0_1 *)(v35)), local_488, 1);
                }
                v37 = (struct s_14453e4f0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v35)));
                if (v37 != NULL) {
                    sub_144e63040(((void *)(v37->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0))), v19);
                }
            }
            if (!(v30 > 0.0f)) {
                *(uint64_u *)local_4b8 = v20->f0x0_64;
                v38 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_4b8)));
                if (v38 != NULL) {
                    sub_1409519a0(v38, 1, 0x7585d45d);
                }
            } else {
                if (sub_144da31b0(((struct s_140837590_37 *)(v20))) == 0 && !v27 && !v29) {
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(self)), *(uint64_u *)(*(uint64_u *)v22 + 12), v20, local_488, 1);
                }
                v39 = (struct s_14453e4f0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                if (v39 != NULL) {
                    v40 = as_f32((as_u32(v30) & 0x7fffff) | 0x3f800000);
                    sub_144e63040(((void *)(v39->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + -1e-5f), insert128(__clobbered_xmm3, as_u32(f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v30) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                }
            }
            sub_144de1380(local_10e);
        }
        v13 = self->f0xa4_32;
        v21 = v21 + 1;
        v20 = ((struct s_140094bc0_1 *)(((char *)((void *)v20)) + 64));
    } while (v21 < v13);
    return v13;
}

void *class_14662d5b0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7892faf9;
    return a2;
}

uint64_t class_14662d5b0__vf8(void)
{
    return 0x4a7ed7f3;
}

uint64_t class_14662d5b0::vf15(uint32_t a2)
{
    struct s_14241c630_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_142410e20(v1, a2, local_4);
    }
    return v2;
}

struct s_14453eb60_16 *class_14662d5b0::vf29()
{
    struct class_14662d5b0 *self = this;
    uint64_t v1, v3, v6, v11, v13, v14, v19, v38, v39, v40, v46, v47, v52, v63, v73, v98, v102, v111;
    struct s_14453eb60_32 *v2;
    uint32_t v4, v9, v10, v12, v21, v31, v33, v36, v43, v44, v45, v120;
    struct s_144dd3550_0 *v5;
    int32_t v7, v15, v16;
    void *v8, *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v32, *v35, *v121, *v123;
    struct s_14453eb60_16 *v17;
    uint128_t v18, v53, v54, v55, v56, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v112,
        v113, v114, v115, v116, v117, v118, v119, v122;
    struct s_14453eb60_34 *v20;
    uint8_t v27, v30;
    struct s_144e25a70_0 *v34;
    struct s_14453eb60_35 *v37;
    uint16_t v41, v42, v51, v62;
    struct s_14453eb60_38 *v48;
    struct s_14453eb60_40 *v49, *v57;
    bool v50;
    uint8_t local_1f8[44];
    uint8_t local_1cc[60];
    uint8_t local_190[36];
    uint8_t local_168[64];
    uint8_t local_120[40];

    v1 = self->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 448)), 0.005f, 1);
    *(uint32_u *)&local_190[32] = 0;
    v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(self->f0x48_64 + 16)));
    if (v2->f0xc_8 != 0) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)v2)) + (v3 << 2) + 16);
            v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(((void *)(v4)), local_120);
            v6 = ((uint64_t)(sub_144dd3550(v5, *(uint32_u *)local_120, 108)));
            if (v6 != 0) {
                v7 = *(uint32_u *)&local_190[32];
                *(uint32_u *)&local_190[32] = v7 + 1;
                *(uint64_u *)(local_1f8 + ((int64_t)v7 << 3) + 104) = v6;
            }
            v3 = v3 + 1;
            v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)(self->f0x48_64 + 16)));
        } while (v3 < v2->f0xc_8);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_59();
    v8 = ((char *)((void *)self)) + 176;
    for (;;) {
    continue_b6:
        v9 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 156);
        if ((uint8_t)sub_144e681a0(v9, ((struct s_144e68240_1 *)(local_120))) == 0) break;
        sub_1432e93a0(((void *)(*(uint64_u *)&local_120[32])), local_168);
        v10 = *(uint32_u *)local_168;
        if (v10 == 0) continue;
        v11 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 108)));
        if (v11 == 0) continue;
        v12 = self->f0xa4_32;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 6;
            v14 = 0;
            do {
                if (*(uint64_u *)(((char *)(v8)) + v14) == v11) goto continue_b6;
                v14 = v14 + 64;
            } while (v13 != v14);
        }
        v15 = *(uint32_u *)&local_190[32];
        if (v15 != 4) {
            *(uint32_u *)&local_190[32] = v15 + 1;
            *(uint64_u *)(local_1f8 + ((int64_t)v15 << 3) + 104) = v11;
        }
    }
    sub_14453fa30(self);
    v16 = *(uint32_u *)&local_190[32];
    if (v16 == 0) {
        v17 = (struct s_14453eb60_16 *)self->f0x48_64;
        v17->f0x1e_16 = v17->f0x1e_16 | 0x200;
        return v17;
    }
    *(ptr_u *)&local_1cc[4] = self;
    *(ptr_u *)&local_1cc[36] = v8;
    *(ptr_u *)&local_1cc[28] = ((char *)((void *)local_1f8)) + ((int64_t)v16 << 3) + 104;
    *(ptr_u *)&local_1cc[20] = ((char *)((void *)self)) + 112;
    *(ptr_u *)&local_1cc[12] = ((char *)((void *)self)) + 128;
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_168[32] = 0x8000000080000000;
    *(uint64_u *)&local_168[40] = 0x8000000080000000;
    *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v19 = (uint64_t)local_190;
    do {
        *(uint64_u *)&local_1cc[44] = v19;
        v20 = ((struct s_14000e2a0_37 *)(*(ptr_u *)v19));
        v21 = self->f0xa4_32;
        v22 = ((char *)(v8)) + ((uint64_t)v21 << 6);
        v23 = ((char *)(v22)) + 32;
        self->f0xa4_32 = v21 + 1;
        *(uint32_u *)(((char *)(v22)) + 8) = 0;
        v24 = ((char *)(v22)) + 12;
        *(uint16_u *)v24 = *(uint16_u *)v24 | 0x7ff;
        v25 = ((char *)(v22)) + 14;
        v26 = ((char *)(v22)) + 22;
        v27 = (*(uint8_t *)v26 & 0xe0) | 0xf;
        *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xe0) | 0xf;
        *(uint32_u *)(((char *)(v22)) + 16) = 0;
        v28 = ((char *)(v22)) + 20;
        *(uint16_u *)v28 = *(uint16_u *)v28 | 0x7ff;
        *(uint8_t *)v26 = v27;
        *(uint64_u *)v23 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v23)) + 8) = 0x7f7fffff7f7fffff;
        v29 = ((char *)(v22)) + 48;
        *(uint64_u *)v29 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v29)) + 8) = 0xff7fffffff7fffff;
        *(ptr_u *)v22 = v20;
        *(uint64_u *)local_168 = 0;
        *(uint32_u *)&local_168[8] = 0;
        ((void (*)(FD_ANYARGS))sub_14241d040)(v20, local_168, __noarg);
        v30 = v20->f0x14_8;
        if ((uint32_t)((uint64_t)v30 - 2) < 2) {
            v31 = *(uint32_u *)&local_168[8];
            if (v31 == 0) goto continue_b55;
            v32 = *(ptr_u *)local_168;
            *(ptr_u *)&local_1cc[52] = ((char *)(v32)) + ((uint64_t)v31 << 2);
            do {
                v33 = *(uint32_u *)v32;
                v34 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))))));
                if (v34 == NULL) goto continue_b51;
                *(uint32_u *)local_1cc = 0xffffffff;
                v35 = (void *)sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64)));
                sub_1400746e0(((struct class_146699e40 *)(VCALL(v35, 21)(v35))), v33, local_1cc);
                v36 = *(uint32_u *)local_1cc;
                if (v36 != -1) {
                    v37 = (struct s_14453eb60_35 *)sub_144e25a70(v34, v36);
                    v38 = sub_144e25cf0(v37, v36);
                    if ((uint16_t)v38 != 0xffff) {
                        v39 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v37->f0x170_64)), (uint16_t)v38) << 2;
                        v40 = (int64_t)(int16_t)v38 * 112 + *(uint64_u *)(v37->f0x1a8_64 + 32);
                        v41 = *(uint16_u *)(v40 + ((int64_t)*(int32_u *)(g_1466c7130 + v39) << 1) + 26);
                        v42 = *(uint16_u *)(v40 + ((int64_t)*(int32_u *)(g_146161460 + v39) << 1) + 26);
                        if (v41 < v42) {
                            v43 = v41;
                            do {
                                v44 = v37->f0x10_32;
                                v45 = v44 + (v44 == 0);
                                v46 = (uint32_t)(uint16_t)v45 << 4;
                                v47 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v46;
                                if (*(uint16_u *)(v47 + 8) != (uint16_t)(v45 >> 16)) goto continue_b46;
                                v48 = ((struct s_14453eb60_38 *)(*(ptr_u *)v47));
                                if (v48 == NULL) goto continue_b46;
                                v49 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                                if (v49 == NULL) goto continue_b46;
                                v50 = (uint16_t)v43 == 0xfffe;
                                if (!v50 && v49->f0x10_8 == 6) {
                                    v51 = (uint16_t)sub_1403dc2f0(v48, (uint16_t)v43);
                                    if (v51 == 0xffff || v51 >= v49->f0x9a_16) goto continue_b46;
                                    v49 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v49->f0x70_64 + ((uint64_t)v51 << 3))));
                                    if (v49 == NULL) goto continue_b46;
                                    v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v46;
                                    if (*(uint16_u *)(v52 + 8) != (uint16_t)(v45 >> 16)) {
                                        v53 = 0;
                                        v54 = 0x3f800000;
                                        v55 = 0x3f80000000000000;
                                        v56 = u128(0x3f800000, 0x0);
                                        goto L_b45;
                                    }
                                    v48 = ((struct s_14453eb60_38 *)(*(ptr_u *)v52));
                                    if (v48 == NULL) {
                                        v53 = 0;
                                        v54 = 0x3f800000;
                                        v55 = 0x3f80000000000000;
                                        v56 = u128(0x3f800000, 0x0);
                                        goto L_b45;
                                    }
                                }
                                v57 = ((struct s_142e1a360_36 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
                                if (v57 == NULL || v50 || v57->f0x10_8 != 6) {
                                    v58 = 0x3f800000;
                                    v59 = 0;
                                    v60 = 0x3f80000000000000;
                                    v61 = u128(0x3f800000, 0x0);
                                } else {
                                    v62 = (uint16_t)sub_1403dc2f0(v48, (uint16_t)v43);
                                    if (v62 == 0xffff) {
                                        v58 = 0x3f800000;
                                        v59 = 0;
                                        v60 = 0x3f80000000000000;
                                        v61 = u128(0x3f800000, 0x0);
                                    } else if (v62 >= v57->f0x9a_16) {
                                        v58 = 0x3f800000;
                                        v59 = 0;
                                        v60 = 0x3f80000000000000;
                                        v61 = u128(0x3f800000, 0x0);
                                    } else {
                                        v63 = v57->f0x78_64 + ((uint32_t)v62 << 6);
                                        v58 = *(uint128_t *)v63;
                                        v59 = *(uint128_t *)(v63 + 48);
                                        v60 = *(uint128_t *)(v63 + 16);
                                        v61 = *(uint128_t *)(v63 + 32);
                                    }
                                }
                                v64 = *(uint128_t *)(((char *)((void *)v48)) + 128);
                                v65 = *(uint128_t *)&local_168[48];
                                v66 = *(uint128_t *)(((char *)((void *)v48)) + 80);
                                v67 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v71 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v64);
                                v72 = v_fround_rtz32x4(v_fmul32x4(v65, v71));
                                v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                                v74 = ((uint128_t)v73 << 64) | v73;
                                v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v74, 0, 1, 2, 4);
                                v76 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v48)) + 96), 4, 5, 6, 3);
                                v77 = rsqrtps(v70);
                                v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v70);
                                v79 = rcpps(v78);
                                v80 = (uint32_t)v59;
                                v81 = v_select32x4(v_fcmp_oeq32x4(v78, v78 ^ *(uint128_u *)&local_168[32]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79));
                                v82 = v_fmul32x4(v81, v58);
                                v83 = v_fmul32x4(v81, v60);
                                v84 = v_fmul32x4(v81, v61);
                                v85 = (uint32_t)v82;
                                v86 = (uint32_t)v83;
                                v87 = (uint32_t)v84;
                                v88 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v48)) + 112), 4, 5, 6, 3);
                                v89 = v_fmuladd32x4(v88, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v66, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v75)));
                                v90 = v_shuffle32x4(v89, v74, 0, 1, 2, 4);
                                v91 = v_fround_rtz32x4(v_fmul32x4(v65, v90));
                                v92 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v91));
                                v53 = v_shuffle32x4(v_shuffle32x4(v89, v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v75), 0, 1, 2, 7);
                                v54 = v_fmuladd32x4(v88, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v66)));
                                v55 = v_shuffle32x4(v_fmuladd32x4(v88, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v66))), 0, 0, 1, 2, 7);
                                v56 = v_shuffle32x4(v_fmuladd32x4(v88, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v66))), 0, 0, 1, 2, 7);
                            L_b45:
                                v93 = v49->f0x30_32;
                                v94 = v49->f0x20_32;
                                v95 = v49->f0x38_32;
                                v96 = v49->f0x24_32;
                                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v98 = *(uint64_u *)&local_1cc[4] + 64;
                                v99 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v53);
                                v100 = v49->f0x34_32;
                                v101 = v49->f0x28_32;
                                v102 = sub_140007d70(((struct class_1465fb480 *)(*(uint64_u *)v98)));
                                v103 = *(uint128_t *)(v102 + 112);
                                v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v105 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v99))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v104, v104, 1, 3), v_fneg32x4(v103)));
                                v106 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)(v102 + 64)), 0, 0, 1, 2, 7);
                                v107 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)(v102 + 80)), 0, 0, 1, 2, 7);
                                v108 = v_shuffle32x4(v_fmul32x4(v105, *(uint128_u *)(v102 + 96)), 0, 0, 1, 2, 7);
                                v109 = v_fadd32x4(v_shuffle32x4(v108, v107, 0, 2, 4, 6), v_shuffle32x4(v108, v107, 1, 3, 5, 7));
                                v110 = v_fadd32x4(v_shuffle32x4(v106, v107, 0, 2, 4, 6), v_shuffle32x4(v106, v107, 1, 3, 5, 7));
                                v111 = sub_140007d70(((struct class_1465fb480 *)(*(uint64_u *)v98)));
                                v112 = *(uint128_t *)(v111 + 112);
                                v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v114 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v54, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v99))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v113, v113, 1, 3), v_fneg32x4(v112)));
                                v115 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 64)), 0, 0, 1, 2, 7);
                                v116 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 80)), 0, 0, 1, 2, 7);
                                v117 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 96)), 0, 0, 1, 2, 7);
                                v118 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
                                v119 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
                                *(uint128_t *)v23 = v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v110, v109, 0, 2, 4, 6), v_shuffle32x4(v110, v109, 1, 3, 5, 7)), *(uint128_u *)v23);
                                *(uint128_t *)v29 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7)), *(uint128_u *)v29);
                            continue_b46:
                                v120 = v43 + 1;
                                v43 = v120;
                            } while (v42 != (uint16_t)v43);
                        }
                    }
                }
                self = ((struct class_14662d5b0 *)(*(ptr_u *)&local_1cc[4]));
            continue_b51:
                v32 = ((char *)(v32)) + 4;
            } while ((uint64_t)v32 != *(uint64_u *)&local_1cc[52]);
        } else {
            if (v30 == 1) {
                v121 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 32);
                v122 = *(uint128_t *)(((char *)(v121)) + 48);
                v123 = ((char *)(v121)) + 64;
            } else {
                if (v30 != 0) goto continue_b55;
                v122 = *(uint128_t *)*(uint64_u *)&local_1cc[20];
                v123 = *(ptr_u *)&local_1cc[12];
            }
            *(uint128_t *)v23 = v122;
            *(uint128_t *)v29 = *(uint128_t *)v123;
        }
    continue_b55:
        v19 = *(uint64_u *)&local_1cc[44] + 8;
        v8 = *(ptr_u *)&local_1cc[36];
    } while (v19 != *(uint64_u *)&local_1cc[28]);
    v17 = (struct s_14453eb60_16 *)self->f0x48_64;
    v17->f0x1e_16 = v17->f0x1e_16 | 0x200;
    return v17;
}

int32_t class_14662d5b0::vf34(struct s_1412af7c0_34 *a2)
{
    uint128_t xmm8;
    uint32_t v1, v30, v33;
    void *v2, *v26, *v32;
    struct s_14453f4d0_32 *v3;
    uint128_t v4, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v28, v31;
    uint8_t v5;
    struct s_14453f4d0_33 *v9, *v29;
    uint64_t v11, v20, v35;
    v256_t v21;
    float v27, v34;
    uint8_t local_128[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[64];

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    if (v1 >= this->f0xa4_32) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 6) + 176;
    v3 = ((struct s_140e268f0_33 *)(*(ptr_u *)v2));
    v4 = v_zext8to32x4(v3->f0x30_32);
    v5 = v3->f0x32_8;
    sub_144ec37c0(local_c8);
    v6 = *(uint32_u *)&local_c8[8];
    v7 = this->f0x1c4_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (struct s_14453f4d0_33 *)this->f0x40_64;
    v10 = v9->f0x170_32;
    v11 = v9->f0x174_64;
    v12 = (uint128_t)as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v8));
    v13 = v_shuffle32x4(insert128(v10, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7);
    v14 = v_fmul32x4(v13, v13);
    v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rsqrtps(v16);
    v18 = rcpps(u128(0x4120000041200000, 0x4120000041200000));
    v19 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4120000041200000, 0x4120000041200000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), rcpps(v17)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v16) & v_fmul32x4(v17, v_shuffle32x4(v13, v10, 0, 1, 2, 4)), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v_fmuladd32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_u *)local_c8, 4, 5, 2, 7));
    sub_14453f8a0(v9, local_b8, v2);
    *(uint64_u *)local_128 = v4;
    *(uint32_u *)&local_128[8] = v5;
    v20 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v21 = *(v256_u *)(v20 + 64);
    v22 = *(uint128_t *)&local_b8[16];
    *(v256_u *)&local_98[16] = *(v256_u *)(v20 + 80);
    *(v256_u *)local_98 = v21;
    v23 = *(uint128_t *)(v20 + 112);
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = *(uint128_t *)local_b8;
    *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
    local_f8 = v22;
    local_e8 = v25;
    local_108 = v19;
    sub_144ec3a10(&local_d8, &local_e8, &local_f8, local_98, ((uint64_t)(&local_108)), ((uint64_t)(local_128)));
    v26 = (void *)(a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_118 = local_d8;
    sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_118, 1);
    v27 = this->f0x1b0_f32;
    if (*(uint8_t *)(*(uint64_u *)v2 + 20) == 3) {
        ((void (*)(FD_ANYARGS))sub_14453f9b0)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))),   &v28);
        v27 = (1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v28) * as_f32((uint32_t)v28))) * v27;
    }
    v29 = (struct s_14453f4d0_33 *)this->f0x40_64;
    if ((v29->f0x120_8 & 1) == 0) {
        v27 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2f268)), v29->f0x5e8_32)) * v27;
    }
    v30 = *(uint32_u *)(sub_140007d70(v29) + 156);
    if (sub_144eb3750(v30) == 0) {
        v31 = 0;
    } else {
        v31 = 0x3f800000;
    }
    VCALL(a2, 3)(a2, 0x3f208ecc, v31);
    v32 = *(ptr_u *)&g_14ab73aa0;
    v33 = *(uint32_u *)&g_14ab73a8c;
    v34 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
    sub_144e63040(((void *)(a2->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v32)) + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + -1e-5f), insert128(xmm8, as_u32(f32_fma(v34, f32_fma(v34, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v27) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    sub_145020b00(((void *)(a2->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v32)) + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(this->f0x1b8_f32));
    v35 = sub_145021a20(((void *)(a2->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v32)) + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(this->f0x1bc_f32));
    return v35;
}

void sub_14453f8a0(struct s_144da3250_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16;
    struct s_14453f8a0_32 *v4;
    uint64_t v8, v14;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a3)) + 32);
    v1 = ((char *)(a2)) + 16;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)(a3)) + 48);
    v2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v2)) & 7) != 0) {
        v3 = 0;
        v2 = 0;
    }
    v4 = ((struct s_14453f8a0_16 *)(*(ptr_u *)a3));
    if (v4->f0x14_8 == 3) {
        ((void (*)(FD_ANYARGS))sub_14453f9b0)(sub_140007d70(a1),   &v5);
        v6 = v_fsub32x4(v3, v2);
        v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v4 = ((struct s_14453f8a0_16 *)(*(ptr_u *)a3));
        v2 = v_shuffle32x4(v2, insert128(v7, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v5) * as_f32((uint32_t)v5)), as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)))), 0, 32), 0, 4, 2, 3);
    }
    v8 = v4->f0x28_64;
    v9 = v4->f0x24_32;
    v10 = v4->f0x18_32;
    v11 = v_shuffle32x4(v_shuffle32x4(insert128(v9, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v9, 0, 1, 2, 4);
    v12 = v_fadd32x4(v11, v3);
    v13 = v_fadd32x4(v11, v2);
    v14 = v4->f0x1c_64;
    v15 = v_fmul32x4(v_fadd32x4(v13, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v_fmul32x4(v_fsub32x4(v13, v12), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4(insert128(v10, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v10, 0, 1, 2, 4)));
    *(uint128_t *)a2 = v_fsub32x4(v15, v16);
    *(uint128_t *)v1 = v_fadd32x4(v16, v15);
    return;
}

void sub_14453f9b0(struct s_14453f9b0_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_14453f9b0_32 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (uint32_t)sub_144ebf770(v1, 1);
    if (v2 > 6) {
        return;
    }
    v3 = v2 & 0x1f;
    if (lshr32(26, v3) & 1) {
        v4 = (struct s_14453f9b0_32 *)sub_144e2a2d0(v1);
        if (v4 != NULL) {
            sub_144ec0fc0(((struct s_1415a7a50_0 *)(sub_144f124c0(((void *)(v4->f0x30_64)), 0)))); return;
        }
    }
    return;
}

void sub_14453fa30(struct class_14662d5b0 *a1)
{
    struct s_14453fa30_32 *v1;
    uint64_t v2, v6, v15, v17, v18, v23, v24;
    int16_t v3;
    struct s_144e25a70_0 *v4;
    uint32_t v5, v16, v19, v20;
    struct s_14453fa30_34 *v7;
    struct s_14453fa30_35 *v8;
    struct s_14453fa30_36 *v9;
    uint8_t v10, v11;
    uint16_t v12, v13;
    struct s_14453fa30_37 *v14;
    void *v21, *v22, *v25, *v26, *v27;
    uint8_t local_70[8];

    v1 = (struct s_14453fa30_32 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = 81;
    do {
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + (v2 << 1));
        v4 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
        if (v4 == NULL) goto continue_b25;
        sub_144e25ab0(v4, ((struct s_1402c5990_0 *)(local_70)), (uint32_t)v3);
        v5 = *(uint32_u *)local_70;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) goto continue_b25;
        v7 = ((struct s_14453fa30_34 *)(*(ptr_u *)v6));
        if (v7 == NULL) goto continue_b25;
        v8 = (struct s_14453fa30_35 *)v7->f0x8_64;
        v9 = (struct s_14453fa30_36 *)v8->f0x20_64;
        if (v9 == NULL) goto continue_b25;
        v10 = v9->f0x10_8;
        if (v10 != 6) {
            v11 = v10;
        } else {
            v12 = *(uint16_u *)&local_70[4];
            if (v12 == 0xfffe) goto continue_b25;
            v13 = (uint16_t)sub_1403dc2f0(v7, v12);
            if (v13 == 0xffff || v13 >= v9->f0x9a_16) goto continue_b25;
            v14 = ((struct s_140039400_35 *)(*(ptr_u *)(v9->f0x70_64 + ((uint64_t)v13 << 3))));
            if (v14 == NULL) goto continue_b25;
            v11 = v14->f0x10_8;
        }
        if (v11 != 4) goto continue_b25;
        v15 = *(uint64_u *)local_70;
        v16 = a1->f0x94_32;
        if (v16 != a1->f0x90_32) {
            v17 = v16;
            v18 = a1->f0x98_64;
        } else {
            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
            v18 = sub_144d9c140(16, ((uint64_t)v19 << 4) + ((uint64_t)v19 << 6));
            v20 = a1->f0x94_32;
            v21 = (void *)a1->f0x98_64;
            if (v20 != 0) {
                v22 = ((char *)(v21)) + 48;
                v23 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
                v24 = 0;
                do {
                    v25 = (void *)(v18 + v24);
                    if (v25 != NULL) {
                        v26 = ((char *)(v22)) + v24;
                        *(uint128_t *)v25 = *(uint128_t *)(((char *)(v26)) - 48);
                        *(uint128_t *)(((char *)(v25)) + 16) = *(uint128_t *)(((char *)(v26)) - 32);
                        *(uint128_t *)(((char *)(v25)) + 32) = *(uint128_t *)(((char *)(v26)) - 16);
                        *(uint128_t *)(((char *)(v25)) + 48) = *(uint128_t *)v26;
                        *(uint128_u *)(((char *)(v25)) + 57) = *(uint128_u *)(((char *)(v26)) + 9);
                    }
                    v24 = v24 + 80;
                } while (v23 != v24);
                v21 = (void *)a1->f0x98_64;
            }
            if (v21 != NULL) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            a1->f0x98_64 = v18;
            a1->f0x90_32 = v19;
            v17 = a1->f0x94_32;
        }
        a1->f0x94_32 = v17 + 1;
        if (v18 != 0) {
            v27 = (void *)(v18 + (uint64_t)(uint32_t)v17 * 80);
            *(uint32_u *)v27 = v2;
            *(uint64_u *)(((char *)(v27)) + 8) = v15;
            *(uint64_u *)(((char *)(v27)) + 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v27)) + 24) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v27)) + 32) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v27)) + 40) = 0xff7fffffff7fffff;
            *(uint8_t *)(((char *)(v27)) + 72) = 1;
        }
    continue_b25:
        v2 = v2 + 1;
    } while (v2 != 95);
    sub_14453fca0(a1); return;
}

void sub_14453fca0(struct class_14662d5b0 *a1)
{
    void *v1, *v2, *v10, *v12, *v71, *v74, *v102, *v124, *v148, *v150;
    uint32_t v3, v8, v9, v32, v146;
    struct s_14453fca0_32 *v4;
    uint64_t v5, v28, v36, v69, v70, v73, v91, v111, v133, v147, v149;
    uint128_t v6, v7, v14, v15, v17, v18, v20, v22, v23, v24, v25, v29, v30, v31, v33, v34, v35, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v67, v68, v72, v84, v85, v86, v87, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v107, v108, v109, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v129, v130,
        v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143;
    uint16_t v11, v13, v16, v26, v27, v64, v65;
    struct s_14453fca0_33 *v19;
    struct s_14453fca0_35 *v21;
    struct s_14453fca0_36 *v59;
    struct s_14453fca0_37 *v60;
    struct s_14453fca0_38 *v61;
    uint8_t v62, v63;
    int32_t v66;
    double v75, v76, v77, v78, v79, v80, v81, v82, v88, v89, v90, v103, v104, v105, v122, v123, v125,
        v126, v127;
    float v83, v106, v128, v144, v145;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;

    v1 = ((char *)((void *)a1)) + 112;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 128;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    v3 = a1->f0x94_32;
    if (v3 != 0) {
        v4 = (struct s_14453fca0_32 *)a1->f0x98_64;
        v5 = (uint64_t)v3 * 80 + (uint64_t)v4;
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6);
        do {
            if (v4->f0x48_8 != 1) goto continue_b34;
            v8 = v4->f0x8_32;
            v9 = (uint16_t)v8;
            v10 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v11 = v8 >> 16;
            v12 = ((char *)(v10)) + ((uint32_t)(uint16_t)v8 << 4);
            v13 = *(uint16_u *)(((char *)(v12)) + 8);
            if (v13 != (uint16_t)(v8 >> 16)) {
                local_118 = 0x3f80000000000000;
                local_108 = 0x3f800000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
                v16 = v13;
                v17 = 0x3f80000000000000;
                v18 = 0x3f800000;
            } else {
                v19 = ((struct s_14453fca0_33 *)(*(ptr_u *)v12));
                if (v19 == NULL) {
                    local_108 = 0x3f800000;
                    local_118 = 0x3f80000000000000;
                    local_128 = u128(0x3f800000, 0x0);
                    v20 = 0;
                    v14 = u128(0x3f800000, 0x0);
                    v17 = 0x3f80000000000000;
                    v18 = 0x3f800000;
                    goto L_b14;
                }
                v21 = ((struct s_14453fca0_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                if (v21 == NULL) {
                    v22 = 0x3f800000;
                    v23 = 0;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                } else if (v21->f0x10_8 != 6) {
                    v22 = 0x3f800000;
                    v23 = 0;
                    v24 = 0x3f80000000000000;
                    v25 = u128(0x3f800000, 0x0);
                } else {
                    v26 = v4->f0xc_16;
                    if (v26 != 0xfffe) {
                        v27 = (uint16_t)sub_1403dc2f0(v19, v26);
                        if (v27 == 0xffff || v27 >= v21->f0x9a_16) {
                            v22 = 0x3f800000;
                            v23 = 0;
                            v24 = 0x3f80000000000000;
                            v25 = u128(0x3f800000, 0x0);
                        } else {
                            v28 = v21->f0x78_64 + ((uint32_t)v27 << 6);
                            v22 = *(uint128_t *)v28;
                            v23 = *(uint128_t *)(v28 + 48);
                            v24 = *(uint128_t *)(v28 + 16);
                            v25 = *(uint128_t *)(v28 + 32);
                        }
                    } else {
                        v22 = 0x3f800000;
                        v23 = 0;
                        v24 = 0x3f80000000000000;
                        v25 = u128(0x3f800000, 0x0);
                    }
                }
                v29 = *(uint128_t *)(((char *)((void *)v19)) + 128);
                v30 = *(uint128_t *)(((char *)((void *)v19)) + 80);
                v31 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 96), 4, 5, 6, 3);
                v32 = v4->f0x8_32;
                v10 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v16 = *(uint16_u *)(((char *)(v10)) + ((uint32_t)(uint16_t)v32 << 4) + 8);
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v29);
                v35 = v_fround_rtz32x4(v_fmul32x4(v7, v34));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = ((uint128_t)v36 << 64) | v36;
                v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v37, 0, 1, 2, 4);
                v39 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41);
                v44 = rcpps(v43);
                v45 = v_select32x4(v_fcmp_oeq32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                v46 = (uint32_t)v23;
                v47 = v_fmul32x4(v45, v22);
                v48 = v_fmul32x4(v45, v24);
                v49 = v_fmul32x4(v45, v25);
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v48;
                v52 = (uint32_t)v49;
                v53 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v19)) + 112), 4, 5, 6, 3);
                v18 = v_fmuladd32x4(v53, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v30)));
                v54 = v_fmuladd32x4(v53, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v30, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v38)));
                local_108 = v18;
                v55 = v_shuffle32x4(v54, v37, 0, 1, 2, 4);
                v56 = v_fround_rtz32x4(v_fmul32x4(v7, v55));
                v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                v17 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                local_118 = v17;
                v14 = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v30))), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v38), 0, 1, 2, 7);
                v11 = v32 >> 16;
                v9 = (uint16_t)v32;
            }
            local_128 = v14;
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if (v16 != v11) goto continue_b34;
            v20 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v15);
        L_b14:
            v59 = ((struct s_14453fca0_36 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 4))));
            if (v59 == NULL) goto continue_b34;
            v60 = (struct s_14453fca0_37 *)v59->f0x8_64;
            v61 = (struct s_14453fca0_38 *)v60->f0x20_64;
            if (v61 == NULL) goto continue_b34;
            v62 = v61->f0x10_8;
            if (v62 != 6) {
                v63 = v62;
            } else {
                v64 = v4->f0xc_16;
                if (v64 == 0xfffe) goto continue_b34;
                v65 = (uint16_t)sub_1403dc2f0(v59, v64);
                if (v65 == 0xffff || v65 >= v61->f0x9a_16) goto continue_b34;
                v61 = ((struct s_14453fca0_38 *)(*(ptr_u *)(v61->f0x70_64 + ((uint64_t)v65 << 3))));
                if (v61 == NULL) goto continue_b34;
                v63 = v61->f0x10_8;
            }
            if (v63 != 4) goto continue_b34;
            v66 = v61->f0xd4_32;
            if (v66 < 1) {
                v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v69 = ((int64_t)v66 << 4) - 8;
                v68 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v67 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v70 = (int64_t)v66 + 1;
                do {
                    v71 = (void *)v61->f0xb0_64;
                    v72 = v_fconvert32to64x2(v61->f0x90_64);
                    v73 = v61->f0x88_64 + v69;
                    v74 = ((char *)(v71)) + (uint64_t)*(uint16_u *)(v73 - 4) * 6;
                    v75 = (double)v61->f0x98_f32;
                    v76 = (double)v61->f0xa0_f32;
                    v77 = (double)v61->f0xa4_f32;
                    v78 = (double)v61->f0xa8_f32;
                    v79 = as_f64((uint64_t)v_shuffle64x2(v72, v72, 1, 2));
                    v80 = f64_fma(v79, (double)(int32_t)*(int16_u *)(((char *)(v74)) + 2), v77);
                    v81 = f64_fma(as_f64((uint64_t)v72), (double)(int32_t)*(int16_u *)v74, v76);
                    v82 = f64_fma(v75, (double)(int32_t)*(int16_u *)(((char *)(v74)) + 4), v78);
                    v83 = (float)v81;
                    v84 = insert128((uint128_t)as_u64(v81), as_u32(v83), 0, 32);
                    v85 = v_shuffle32x4(v84, insert128((uint128_t)as_u64(v80), as_u32((float)v80), 0, 32), 0, 4, 2, 3);
                    v86 = v_shuffle32x4(v85, insert128((uint128_t)as_u64(v82), as_u32((float)v82), 0, 32), 0, 1, 4, 3);
                    v87 = v_shuffle32x4(v86, v84, 0, 1, 2, 4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v68, v87) & v_fcmp_ole32x4(v87, v67)) & 7) == 0) {
                        v88 = v77;
                        v89 = as_f64((uint64_t)v72);
                        v90 = v76;
                    } else {
                        v91 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                        v92 = *(uint128_t *)(v91 + 112);
                        v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v94 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v83), (uint128_t)as_u32(v83), 0, 0, 0, 0), v18, v20))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v93, v93, 1, 3)), 0x4200000042000000, v_fneg32x4(v92)));
                        v95 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(v91 + 64)), 0, 0, 1, 2, 7);
                        v96 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(v91 + 80)), 0, 0, 1, 2, 7);
                        v97 = v_shuffle32x4(v_fmul32x4(v94, *(uint128_u *)(v91 + 96)), 0, 0, 1, 2, 7);
                        v98 = v_fadd32x4(v_shuffle32x4(v97, v96, 0, 2, 4, 6), v_shuffle32x4(v97, v96, 1, 3, 5, 7));
                        v99 = v_fadd32x4(v_shuffle32x4(v95, v96, 0, 2, 4, 6), v_shuffle32x4(v95, v96, 1, 3, 5, 7));
                        v100 = v_fadd32x4(v_shuffle32x4(v99, v98, 0, 2, 4, 6), v_shuffle32x4(v99, v98, 1, 3, 5, 7));
                        *(uint128_t *)v1 = v_fmin_x86_32x4(v100, *(uint128_u *)v1);
                        *(uint128_t *)v2 = v_fmax_x86_32x4(v100, *(uint128_u *)v2);
                        v101 = v_fconvert32to64x2(v61->f0x90_64);
                        v71 = (void *)v61->f0xb0_64;
                        v79 = as_f64((uint64_t)v_shuffle64x2(v101, v101, 1, 2));
                        v88 = (double)v61->f0xa4_f32;
                        v89 = as_f64((uint64_t)v101);
                        v90 = (double)v61->f0xa0_f32;
                        v75 = (double)v61->f0x98_f32;
                        v78 = (double)v61->f0xa8_f32;
                        v68 = v_fmin_x86_32x4(v87, v68);
                        v67 = v_fmax_x86_32x4(v87, v67);
                    }
                    v102 = ((char *)(v71)) + (uint64_t)*(uint16_u *)(v73 - 2) * 6;
                    v103 = f64_fma(v79, (double)(int32_t)*(int16_u *)(((char *)(v102)) + 2), v88);
                    v104 = f64_fma(v89, (double)(int32_t)*(int16_u *)v102, v90);
                    v105 = f64_fma(v75, (double)(int32_t)*(int16_u *)(((char *)(v102)) + 4), v78);
                    v106 = (float)v104;
                    v107 = insert128(insert128(v20, as_u64(v104), 0, 64), as_u32(v106), 0, 32);
                    v108 = v_shuffle32x4(v107, insert128(insert128(v20, as_u64(v103), 0, 64), as_u32((float)v103), 0, 32), 0, 4, 2, 3);
                    v109 = v_shuffle32x4(v108, insert128(insert128(v20, as_u64(v105), 0, 64), as_u32((float)v105), 0, 32), 0, 1, 4, 3);
                    v110 = v_shuffle32x4(v109, v107, 0, 1, 2, 4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v68, v110) & v_fcmp_ole32x4(v110, v67)) & 7) != 0) {
                        v111 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                        v112 = *(uint128_t *)(v111 + 112);
                        v113 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v114 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v109, v109, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v106), (uint128_t)as_u32(v106), 0, 0, 0, 0), v18, v20))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v113, v113, 1, 3)), 0x4200000042000000, v_fneg32x4(v112)));
                        v115 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 64)), 0, 0, 1, 2, 7);
                        v116 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 80)), 0, 0, 1, 2, 7);
                        v117 = v_shuffle32x4(v_fmul32x4(v114, *(uint128_u *)(v111 + 96)), 0, 0, 1, 2, 7);
                        v118 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
                        v119 = v_fadd32x4(v_shuffle32x4(v115, v116, 0, 2, 4, 6), v_shuffle32x4(v115, v116, 1, 3, 5, 7));
                        v120 = v_fadd32x4(v_shuffle32x4(v119, v118, 0, 2, 4, 6), v_shuffle32x4(v119, v118, 1, 3, 5, 7));
                        *(uint128_t *)v1 = v_fmin_x86_32x4(v120, *(uint128_u *)v1);
                        *(uint128_t *)v2 = v_fmax_x86_32x4(v120, *(uint128_u *)v2);
                        v121 = v_fconvert32to64x2(v61->f0x90_64);
                        v71 = (void *)v61->f0xb0_64;
                        v89 = as_f64((uint64_t)v121);
                        v122 = (double)v61->f0xa0_f32;
                        v79 = as_f64((uint64_t)v_shuffle64x2(v121, v121, 1, 2));
                        v123 = (double)v61->f0xa4_f32;
                        v75 = (double)v61->f0x98_f32;
                        v78 = (double)v61->f0xa8_f32;
                        v68 = v_fmin_x86_32x4(v110, v68);
                        v67 = v_fmax_x86_32x4(v110, v67);
                    } else {
                        v122 = v90;
                        v123 = v88;
                    }
                    v124 = ((char *)(v71)) + (uint64_t)*(uint16_u *)v73 * 6;
                    v125 = f64_fma(v89, (double)(int32_t)*(int16_u *)v124, v122);
                    v126 = f64_fma(v79, (double)(int32_t)*(int16_u *)(((char *)(v124)) + 2), v123);
                    v127 = f64_fma(v75, (double)(int32_t)*(int16_u *)(((char *)(v124)) + 4), v78);
                    v128 = (float)v125;
                    v129 = insert128(insert128(v20, as_u64(v125), 0, 64), as_u32(v128), 0, 32);
                    v130 = v_shuffle32x4(v129, insert128(insert128(v20, as_u64(v126), 0, 64), as_u32((float)v126), 0, 32), 0, 4, 2, 3);
                    v131 = v_shuffle32x4(v130, insert128(insert128(v20, as_u64(v127), 0, 64), as_u32((float)v127), 0, 32), 0, 1, 4, 3);
                    v132 = v_shuffle32x4(v131, v129, 0, 1, 2, 4);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v68, v132) & v_fcmp_ole32x4(v132, v67)) & 7) != 0) {
                        v133 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                        v134 = *(uint128_t *)(v133 + 112);
                        v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v134, v134, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v136 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v131, v131, 2, 2, 6, 6), v14, v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v17, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v128), (uint128_t)as_u32(v128), 0, 0, 0, 0), v18, v20))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v135, v135, 1, 3)), 0x4200000042000000, v_fneg32x4(v134)));
                        v137 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)(v133 + 64)), 0, 0, 1, 2, 7);
                        v138 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)(v133 + 80)), 0, 0, 1, 2, 7);
                        v139 = v_shuffle32x4(v_fmul32x4(v136, *(uint128_u *)(v133 + 96)), 0, 0, 1, 2, 7);
                        v140 = v_fadd32x4(v_shuffle32x4(v139, v138, 0, 2, 4, 6), v_shuffle32x4(v139, v138, 1, 3, 5, 7));
                        v141 = v_fadd32x4(v_shuffle32x4(v137, v138, 0, 2, 4, 6), v_shuffle32x4(v137, v138, 1, 3, 5, 7));
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v140, 0, 2, 4, 6), v_shuffle32x4(v141, v140, 1, 3, 5, 7));
                        *(uint128_t *)v1 = v_fmin_x86_32x4(v142, *(uint128_u *)v1);
                        *(uint128_t *)v2 = v_fmax_x86_32x4(v142, *(uint128_u *)v2);
                        v68 = v_fmin_x86_32x4(v132, v68);
                        v67 = v_fmax_x86_32x4(v132, v67);
                    }
                    v70 = v70 - 1;
                    v69 = v69 - 16;
                } while (v70 > 1);
            }
            v143 = v_fsub32x4(v67, v68);
            *(uint128_t *)(((char *)((void *)v4)) + 16) = v68;
            *(uint128_t *)(((char *)((void *)v4)) + 32) = v67;
            v144 = as_f32((uint32_t)v_shuffle32x4(v143, v143, 1, 1, 3, 3));
            v4->f0x30_f32 = v144 * as_f32((uint32_t)v143);
            v145 = as_f32((uint32_t)v_shuffle64x2(v143, v143, 1, 2));
            v4->f0x34_f32 = v145 * as_f32((uint32_t)v143);
            v4->f0x38_f32 = v144 * v145;
        continue_b34:
            v4 = ((struct s_14453fca0_32 *)(((char *)((void *)v4)) + 80));
        } while ((uint64_t)v4 != v5);
    }
    v146 = a1->f0xa4_32;
    if (v146 == 0) {
        return;
    }
    v147 = (uint64_t)v146 << 6;
    v148 = ((char *)((void *)a1)) + 224;
    v149 = 0;
    do {
        v150 = ((char *)(v148)) + v149;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v150)) - 48) + 20) == 0) {
            *(uint128_t *)(((char *)(v150)) - 16) = *(uint128_t *)v1;
            *(uint128_t *)v150 = *(uint128_t *)v2;
        }
        v149 = v149 + 64;
    } while (v147 != v149);
    return;
}

void sub_1445406b0(struct s_144da3250_0 *a1)
{
    sub_140007d70(a1); return;
}
