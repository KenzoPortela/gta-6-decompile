#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456deb40.h"

uint64_t class_14662d250::vf29()
{
    void *v1, *v3, *v4, *v9, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39;
    struct s_1408b98e0_33 *v2;
    uint128_t v5, v7, v10, v12;
    int16_t v6;
    float v8, v11, v13, v14, v15;
    uint32_t v40;
    struct s_1408b98e0_35 *v41;
    uint8_t v42;
    uint64_t v43;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = ((char *)((void *)this)) + 4488;
    v2 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    sub_144dd3330(((void *)(v2->f0x8c_32)), &local_70);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_70);
    v3 = ((char *)((void *)this)) + 4544;
    sub_144dd3330(((void *)(v2->f0x98_32)), &local_74);
    sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_74);
    v4 = ((char *)((void *)this)) + 4600;
    sub_144dd3330(((void *)(v2->f0xb0_32)), &local_78);
    ((int8_t (*)(FD_ANYARGS))sub_144f86e10)(v4, local_78,   &v5);
    v6 = v2->f0xc6_16;
    if (v6 > 100) {
        v7 = 0x3f800000;
    } else {
        v7 = insert128(v5, as_u32((float)(int32_t)v6), 0, 32);
    }
    v8 = as_f32((uint32_t)v7) * 2.5f;
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4684)), v7, v8, 0.0f, (float)(int32_t)(int16_t)v2->f0xc8_16);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4712)), 0.01f, 0.024999999f, 0.0f, 0x3f800000);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4740)), v7, v8, 0.0f, (float)(int32_t)(int16_t)v2->f0xc8_16);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 4912)), v2->f0xcc_32, 1);
    sub_14007ca40(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4768)), 1e-5f * v2->f0x124_f32, 1e-5f * v2->f0x128_f32);
    sub_14007ca40(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4796)), 1e-5f * v2->f0x12c_f32, 1e-5f * v2->f0x130_f32);
    sub_14007ca40(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4824)), 1e-5f * v2->f0x11c_f32, 1e-5f * v2->f0x120_f32);
    sub_14007ca40(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4852)), v2->f0x114_32, v2->f0x118_32);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 4896)), 0.1f, 0);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4656)), 0.75f, 0.25f, -100.0f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 4880)), 0.1f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 4928)), 0.1f, 0);
    v9 = ((char *)((void *)this)) + 4944;
    if ((uint8_t)sub_1454c7be0(((struct s_14018e5b0_0 *)(this))) != 0) {
        v10 = 0x3ecccccd;
    } else {
        v10 = 0x3e4ccccd;
    }
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v9)), v10, 0);
    v11 = v2->f0x158_f32;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v11), u128(0x3951b7173951b717, 0x3951b7173951b717), insert128(0x3f800000, as_u32(1.0f / v11), 0, 32));
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 4960)), v12, v12, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 5040)), 0.008f, 0.009f, 1);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)this)) + 4456)), 0.001f, 0.001f, 0.0f, 0x3f800000);
    v13 = v2->f0x154_f32 - v2->f0x164_f32;
    v14 = 1.0f / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v13 <= 0.0f), (uint128_t)as_u32(v13), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v15 = v14 * 0.25f;
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 4980)), v14, v15, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 5000)), v14, v15, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 5020)), v14, v14 * 0.5f, 0);
    this->f0xa0_64 = v2->f0xc_64;
    this->f0x120_64 = v2->f0x14_64;
    this->f0x1a0_64 = v2->f0x2c_64;
    this->f0x220_64 = v2->f0x1c_64;
    this->f0x5a0_64 = v2->f0x24_64;
    this->f0x2a0_64 = v2->f0x34_64;
    this->f0x320_64 = v2->f0x3c_64;
    this->f0x3a0_64 = v2->f0x17c_64;
    this->f0x420_64 = v2->f0x44_64;
    this->f0x620_64 = v2->f0x1dc_64;
    sub_1408ba170(this);
    v16 = ((char *)((void *)this)) + 168;
    sub_144dd3330(((void *)(v2->f0x64_32)), &local_7c);
    sub_144f86e10(((struct s_140004c80_0 *)(v16)), local_7c);
    v17 = ((char *)((void *)this)) + 224;
    sub_144dd3330(((void *)(v2->f0x68_32)), &local_80);
    sub_144f86e10(((struct s_140004c80_0 *)(v17)), local_80);
    v18 = ((char *)((void *)this)) + 296;
    sub_144dd3330(((void *)(v2->f0x6c_32)), &local_84);
    sub_144f86e10(((struct s_140004c80_0 *)(v18)), local_84);
    v19 = ((char *)((void *)this)) + 352;
    sub_144dd3330(((void *)(v2->f0x70_32)), &local_88);
    sub_144f86e10(((struct s_140004c80_0 *)(v19)), local_88);
    v20 = ((char *)((void *)this)) + 424;
    sub_144dd3330(((void *)(v2->f0x74_32)), &local_8c);
    sub_144f86e10(((struct s_140004c80_0 *)(v20)), local_8c);
    v21 = ((char *)((void *)this)) + 480;
    sub_144dd3330(((void *)(v2->f0x78_32)), &local_90);
    sub_144f86e10(((struct s_140004c80_0 *)(v21)), local_90);
    v22 = ((char *)((void *)this)) + 552;
    sub_144dd3330(((void *)(v2->f0x7c_32)), &local_94);
    sub_144f86e10(((struct s_140004c80_0 *)(v22)), local_94);
    v23 = ((char *)((void *)this)) + 608;
    sub_144dd3330(((void *)(v2->f0x80_32)), &local_98);
    sub_144f86e10(((struct s_140004c80_0 *)(v23)), local_98);
    v24 = ((char *)((void *)this)) + 1448;
    sub_144dd3330(((void *)(v2->f0x84_32)), &local_9c);
    sub_144f86e10(((struct s_140004c80_0 *)(v24)), local_9c);
    v25 = ((char *)((void *)this)) + 1504;
    sub_144dd3330(((void *)(v2->f0x88_32)), &local_a0);
    sub_144f86e10(((struct s_140004c80_0 *)(v25)), local_a0);
    v26 = ((char *)((void *)this)) + 680;
    sub_144dd3330(((void *)(v2->f0x90_32)), &local_a4);
    sub_144f86e10(((struct s_140004c80_0 *)(v26)), local_a4);
    v27 = ((char *)((void *)this)) + 736;
    sub_144dd3330(((void *)(v2->f0x94_32)), &local_a8);
    sub_144f86e10(((struct s_140004c80_0 *)(v27)), local_a8);
    v28 = ((char *)((void *)this)) + 808;
    sub_144dd3330(((void *)(v2->f0xac_32)), &local_ac);
    sub_144f86e10(((struct s_140004c80_0 *)(v28)), local_ac);
    v29 = ((char *)((void *)this)) + 864;
    sub_144dd3330(((void *)(v2->f0xa8_32)), &local_b0);
    sub_144f86e10(((struct s_140004c80_0 *)(v29)), local_b0);
    v30 = ((char *)((void *)this)) + 936;
    sub_144dd3330(((void *)(v2->f0xac_32)), &local_b4);
    sub_144f86e10(((struct s_140004c80_0 *)(v30)), local_b4);
    v31 = ((char *)((void *)this)) + 992;
    sub_144dd3330(((void *)(v2->f0xa8_32)), &local_b8);
    sub_144f86e10(((struct s_140004c80_0 *)(v31)), local_b8);
    v32 = ((char *)((void *)this)) + 1064;
    sub_144dd3330(((void *)(v2->f0x9c_32)), &local_bc);
    sub_144f86e10(((struct s_140004c80_0 *)(v32)), local_bc);
    v33 = ((char *)((void *)this)) + 1120;
    sub_144dd3330(((void *)(v2->f0xa0_32)), &local_c0);
    sub_144f86e10(((struct s_140004c80_0 *)(v33)), local_c0);
    v34 = ((char *)((void *)this)) + 1192;
    sub_144dd3330(((void *)(v2->f0x9c_32)), &local_c4);
    sub_144f86e10(((struct s_140004c80_0 *)(v34)), local_c4);
    v35 = ((char *)((void *)this)) + 1248;
    sub_144dd3330(((void *)(v2->f0xa0_32)), &local_c8);
    sub_144f86e10(((struct s_140004c80_0 *)(v35)), local_c8);
    v36 = ((char *)((void *)this)) + 1320;
    sub_144dd3330(((void *)(v2->f0x9c_32)), &local_cc);
    sub_144f86e10(((struct s_140004c80_0 *)(v36)), local_cc);
    v37 = ((char *)((void *)this)) + 1376;
    sub_144dd3330(((void *)(v2->f0xa0_32)), &local_d0);
    sub_144f86e10(((struct s_140004c80_0 *)(v37)), local_d0);
    v38 = ((char *)((void *)this)) + 1576;
    sub_144dd3330(((void *)(v2->f0x64_32)), &local_d4);
    sub_144f86e10(((struct s_140004c80_0 *)(v38)), local_d4);
    v39 = ((char *)((void *)this)) + 1632;
    sub_144dd3330(((void *)(v2->f0x68_32)), &local_d8);
    sub_144f86e10(((struct s_140004c80_0 *)(v39)), local_d8);
    v40 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v41 = (struct s_1408b98e0_35 *)sub_1450572a0(v40);
    if (v41 == NULL) {
        v42 = 0;
    } else {
        v42 = (v41->f0x10_8 >> 2) & 1;
    }
    this->f0x14e4_8 = v42;
    v43 = this->f0x48_64 + 30;
    *(uint16_u *)v43 = *(uint16_u *)v43 | 0x200;
    sub_1453cee00(&local_6c, 0x2a6e067, 1);
    this->f0x1424_64 = (uint64_t)local_6c | 0xffffffff00000000;
    this->f0x810_64 = 0x800000000;
    this->f0x14c4_32 = 0;
    this->f0x14fd_8 = 0;
    this->f0x820_8 = 0;
    this->f0x818_64 = 0;
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 42, 1);
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 41, 0);
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 43, 0);
    return sub_1408ba2d0(this);
}

void sub_1408ba170(struct class_14662d250 *a1)
{
    struct s_1408ba170_33 *v1;
    float v2, v3, v5, v6, v7, v9, v10, v11, v13;
    int32_t v4, v8, v12;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((struct s_1408b98e0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = (float)(int32_t)(uint32_t)v1->f0xb6_16 * 0.5f;
    v3 = (float)(int32_t)(uint32_t)v1->f0xb4_16;
    v4 = (int16_t)v1->f0xb8_16;
    local_68 = 0x3f80000000000000;
    v5 = (float)v4 * 0.01f;
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 1728)), &local_68, v3 * 0.5f, v2);
    a1->f0x720_f32 = v5;
    v6 = (float)(int32_t)(uint32_t)v1->f0xbc_16 * 0.5f;
    v7 = (float)(int32_t)(uint32_t)v1->f0xba_16;
    v8 = (int16_t)v1->f0xbe_16;
    local_78 = u128(0x8000000080000000, 0xbf80000080000000);
    v9 = (float)v8 * 0.01f;
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 1840)), &local_78, v7 * 0.5f, v6);
    a1->f0x790_f32 = v9;
    v10 = (float)(int32_t)(uint32_t)v1->f0xc4_16 * 0.5f;
    v11 = (float)(int32_t)(uint32_t)v1->f0xc0_16;
    v12 = (int16_t)v1->f0xc2_16;
    local_88 = 0x3f80000000000000;
    v13 = (float)v12 * 0.01f;
    sub_14097af20(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 1952)), &local_88, v11 * 0.5f, v10);
    a1->f0x800_f32 = v13;
    return;
}

uint64_t sub_1408ba2d0(struct class_14662d250 *a1)
{
    uint64_t v1, v4, v7, v9, v26, v27, v28, v33, v52, v56, v57, v74, v80, v82, v85, v86, v87, v90, v92,
        v93, v110;
    struct s_1408ba2d0_32 *v2;
    struct s_1408ba2d0_44 *v3;
    void *v5, *v8, *v10, *v11, *v19, *v21, *v25, *v31, *v34, *v38, *v40, *v42, *v43, *v49, *v58, *v62,
        *v63, *v64, *v68, *v71, *v72, *v73, *v75, *v78, *v81, *v83, *v84, *v88, *v89, *v91, *v94;
    int32_t v6, v14, v79;
    uint32_t v12, v15, v22, v29, v32, v35, v37, v44, v47, v53, v54, v59, v61, v65, v67, v76, v96, v97,
        v103, v109;
    struct s_1408ba2d0_46 *v13;
    struct s_1408ba2d0_48 *v16;
    struct s_1408ba2d0_49 *v17;
    int16_t v18, v20, v23, v48, v50;
    struct s_1408ba2d0_50 *v24;
    struct s_1408ba2d0_51 *v30;
    struct s_1408ba2d0_52 *v36;
    struct s_144ec0a70_0 *v39;
    int64_t v41;
    struct s_1408ba2d0_34 *v45;
    bool v46;
    struct s_1408ba2d0_41 *v51;
    struct s_1408ba2d0_42 *v55;
    uint8_t v60, v95;
    struct s_1408ba2d0_43 *v66;
    struct s_144ec0a70_0 *v69;
    uint128_t v70, v98, v99, v100, v104, v105, v106, v111, v112, v113;
    struct s_1408ba2d0_54 *v77;
    float v101, v102, v107, v108, v114, v115;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint64_t local_60;

    v1 = sub_1454c7be0(((struct s_14018e5b0_0 *)(a1)));
    v2 = (struct s_1408ba2d0_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1408ba2d0_44 *)sub_144ebbf10(v2->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
            if (VCALL(v5, 21)(v5)   == 0) {
                v4 = 0;
            } else {
                v6 = v3->f0x2c4_32;
                if (v6 >= 1) {
                    v7 = 0;
                    v8 = ((char *)((void *)a1)) + 3512;
                    do {
                        v9 = sub_140cd8110(v3->f0x2c4_32, ((void *)(v3->f0x2c8_64)), (uint32_t)v7);
                        if ((uint32_t)v9 != -1) {
                            v10 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                            sub_144ec0a70(((struct class_146699e40 *)(VCALL(v10, 21)(v10))), (uint32_t)v9, ((char *)(v8)) - 120);
                            v11 = ((char *)(v8)) - 72;
                            *(uint128_t *)(((char *)(v8)) - 1208) = *(uint128_t *)v11;
                            *(uint8_t *)(((char *)(v8)) - 1152) = 1;
                            *(uint32_u *)(((char *)(v8)) - 1176) = v9;
                            sub_14540c440(((struct s_14016a100_0 *)(&local_60)), ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint32_t)v9);
                            sub_140302820(local_78, local_60);
                            *(uint32_u *)(((char *)(v8)) - 1156) = *(uint32_u *)local_78;
                            *(uint128_t *)(((char *)(v8)) - 56) = *(uint128_t *)v11;
                            *(uint8_t *)v8 = 1;
                            *(uint32_u *)(((char *)(v8)) - 24) = v9;
                            sub_14540c440(((struct s_14016a100_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint32_t)v9);
                            sub_140302820(local_78, *(uint64_u *)local_78);
                            *(uint32_u *)(((char *)(v8)) - 4) = *(uint32_u *)local_78;
                        }
                        v7 = v7 + 1;
                        v8 = ((char *)(v8)) + 144;
                    } while ((uint64_t)v6 != v7);
                }
                v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                v13 = (struct s_1408ba2d0_46 *)sub_1450572a0(v12);
                if (v13 == NULL) {
                    v4 = v6;
                    v14 = v6;
                } else {
                    v15 = v13->f0xec_32;
                    v16 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32)));
                    local_80 = v6;
                    local_88 = (uint64_t)v13;
                    v17 = ((struct s_1408ba2d0_49 *)(*(ptr_u *)v16->f0xf8_64));
                    if (v15 != 1) {
                        v18 = v17->f0x342_16;
                        v19 = (void *)sub_144d9c140(4, 4);
                        *(uint32_u *)v19 = v18;
                        v20 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 836);
                        v21 = (void *)sub_144d9c140(4, 8);
                        *(uint32_u *)v21 = *(uint32_u *)v19;
                        sub_144d9c130(((uint64_t)(v19)));
                        *(uint32_u *)(((char *)(v21)) + 4) = v20;
                        v22 = 2;
                    } else {
                        v23 = v17->f0xf0_16;
                        v21 = (void *)sub_144d9c140(4, 4);
                        *(uint32_u *)v21 = v23;
                        v22 = 1;
                    }
                    v24 = ((struct s_1408ba2d0_50 *)(((char *)((void *)a1)) + 2240));
                    *(ptr_u *)&local_78[16] = v24;
                    v25 = v21;
                    v26 = (uint64_t)(v22 << 3) * 9;
                    v27 = 0;
                    v28 = 0;
                    do {
                        v29 = *(uint32_u *)v25;
                        if (v29 == -1) goto continue_b56;
                        v30 = (struct s_1408ba2d0_51 *)local_88;
                        *(uint64_u *)&local_78[8] = v26;
                        v31 = (void *)v30->f0xf0_64;
                        if (v31 == NULL) {
                            v32 = v29;
                        } else {
                            v33 = (uint64_t)v31 + (v27 << 2) + 24;
                            v34 = *(ptr_u *)v33;
                            if (v34 == NULL) {
                                v35 = 0;
                            } else {
                                v35 = *(uint32_u *)v34;
                            }
                            v24->f0x6c_32 = v35;
                            v36 = ((struct s_140001550_33 *)(*(ptr_u *)v33));
                            if (v36 == NULL) {
                                v37 = 0;
                            } else {
                                v37 = v36->f0x4_32;
                            }
                            v24->f0x70_32 = v37;
                            v32 = *(uint32_u *)v25;
                        }
                        v24->f0x60_32 = v32;
                        sub_14540c440(((struct s_14016a100_0 *)(&local_60)), ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), v32);
                        sub_140302820(local_78, local_60);
                        v24->f0x74_32 = *(uint32_u *)local_78;
                        v38 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                        v39 = (struct s_144ec0a70_0 *)VCALL(v38, 21)(v38);
                        sub_144ec0a70(v39, v24->f0x60_32, v24);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v24)) + 48))) & 7) == 0) {
                            v40 = ((char *)((void *)v24)) + 1216;
                        } else {
                            v40 = (void *)(*(uint64_u *)&local_78[16] + v28 * 144 + 48);
                        }
                        v26 = *(uint64_u *)&local_78[8];
                        *(uint128_t *)(((char *)((void *)v24)) + 64) = *(uint128_t *)v40;
                        v24->f0x78_8 = 1;
                    continue_b56:
                        v27 = v27 + 72;
                        v25 = ((char *)(v25)) + 4;
                        v24 = ((struct s_1408ba2d0_50 *)(((char *)((void *)v24)) + 144));
                        v28 = v28 + 1;
                    } while (v26 != v27);
                    sub_144d9c130(((uint64_t)(v21)));
                    v4 = local_80;
                    v14 = v15;
                }
                if ((int32_t)v4 >= 1) {
                    v41 = 0;
                    v42 = ((char *)((void *)a1)) + 2360;
                    do {
                        if (v41 >= v14) {
                            *(uint8_t *)v42 = 0;
                            *(uint8_t *)(((char *)(v42)) + 1152) = 0;
                        }
                        v41 = v41 + 1;
                        v42 = ((char *)(v42)) + 144;
                    } while (v4 != (uint64_t)v41);
                }
                v43 = ((char *)((void *)a1)) + 3392;
                memcpy(((char *)((void *)a1)) + 4272, v43, 144);
                memcpy(((char *)((void *)a1)) + 3984, v43, 144);
                a1->f0x14b8_32 = v14;
                a1->f0x14c0_32 = v14;
                sub_1408bad70(a1);
            }
        }
    } else if (VCALL(v2, 21)(v2)   == 0) {
        v4 = 0;
    } else {
        a1->f0x14e8_8 = 0;
        sub_1408bad70(a1);
        v44 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v45 = (struct s_1408ba2d0_34 *)sub_1450572a0(v44);
        v46 = v45 == NULL;
        if (!v46) {
            v47 = v45->f0xec_32;
            if (v47 != 1) {
                v48 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 834);
                v49 = (void *)sub_144d9c140(4, 4);
                *(uint32_u *)v49 = v48;
                v50 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 836);
                v51 = (struct s_1408ba2d0_41 *)sub_144d9c140(4, 8);
                v51->f0x0_32 = *(uint32_u *)v49;
                sub_144d9c130(((uint64_t)(v49)));
                v51->f0x4_32 = v50;
                v52 = 2;
                v53 = v47;
                goto L_b5;
            }
        }
        v54 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 240);
        v51 = (struct s_1408ba2d0_41 *)sub_144d9c140(4, 4);
        v51->f0x0_32 = v54;
        v52 = 1;
        v53 = 1;
    L_b5:
        local_80 = v52;
        v55 = ((struct s_1408ba2d0_42 *)(((char *)((void *)a1)) + 2240));
        *(ptr_u *)&local_78[8] = ((char *)((void *)a1)) + 3392;
        local_88 = (uint64_t)a1 + 2816;
        *(ptr_u *)&local_78[16] = v55;
        v56 = 0;
        v57 = 24;
        do {
            v58 = ((char *)((void *)v51)) + (v56 << 2);
            v59 = *(uint32_u *)v58;
            if (v59 == -1) {
                v60 = v55->f0x2b8_8;
                if (v60 == 1) {
                    *(uint128_t *)(((char *)((void *)v55)) + 64) = *(uint128_t *)(((char *)((void *)v55)) + 624);
                    v55->f0x78_8 = v60;
                    v55->f0x60_32 = v55->f0x2a0_32;
                }
            } else {
                if (v46) {
                    v61 = v59;
                } else {
                    v62 = (void *)v45->f0xf0_64;
                    if (v62 == NULL) {
                        v61 = v59;
                    } else {
                        v63 = ((char *)(v62)) + v57;
                        v64 = *(ptr_u *)v63;
                        if (v64 == NULL) {
                            v65 = 0;
                        } else {
                            v65 = *(uint32_u *)v64;
                        }
                        v55->f0x6c_32 = v65;
                        v66 = ((struct s_140001550_33 *)(*(ptr_u *)v63));
                        if (v66 == NULL) {
                            v67 = 0;
                        } else {
                            v67 = v66->f0x4_32;
                        }
                        v55->f0x70_32 = v67;
                        v61 = *(uint32_u *)v58;
                    }
                }
                v55->f0x60_32 = v61;
                v68 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                v69 = (struct s_144ec0a70_0 *)VCALL(v68, 21)(v68);
                sub_144ec0a70(v69, v55->f0x60_32, v55);
                v70 = *(uint128_t *)(((char *)((void *)v55)) + 48);
                v71 = ((char *)((void *)v55)) + 64;
                *(uint128_t *)v71 = v70;
                v55->f0x78_8 = 1;
                v72 = ((char *)((void *)v55)) + 1216;
                *(uint128_t *)v72 = v70;
                v55->f0x4f8_8 = 1;
                v55->f0x4e0_32 = v55->f0x60_32;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v71)) & 7) == 0) {
                    v73 = ((char *)((void *)v55)) + 640;
                    *(uint128_t *)v71 = *(uint128_t *)v73;
                    *(uint128_t *)v72 = *(uint128_t *)v73;
                }
            }
            v56 = v56 + 1;
            v57 = v57 + 288;
            v55 = ((struct s_1408ba2d0_42 *)(((char *)((void *)v55)) + 144));
        } while (local_80 != v56);
        v74 = sub_140e8b840(((struct class_1465fb480 *)(a1->f0x40_64)));
        v75 = (void *)local_88;
        if ((uint8_t)v74 != 0) {
            v76 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v77 = (struct s_1408ba2d0_54 *)sub_144ebbf10(v76);
            if (v77 == NULL) {
                v4 = 0;
            } else {
                v78 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                if (VCALL(v78, 21)(v78)   == 0) {
                    v4 = 0;
                } else {
                    v79 = v77->f0x2c4_32;
                    if (v79 >= 1) {
                        v80 = 0;
                        v81 = ((char *)((void *)a1)) + 3512;
                        do {
                            v82 = sub_140cd8110(v77->f0x2c4_32, ((void *)(v77->f0x2c8_64)), (uint32_t)v80);
                            if ((uint32_t)v82 == -1) goto continue_b70;
                            v83 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                            sub_144ec0a70(((struct class_146699e40 *)(VCALL(v83, 21)(v83))), (uint32_t)v82, ((char *)(v81)) - 120);
                            v84 = ((char *)(v81)) - 72;
                            *(uint128_t *)(((char *)(v81)) - 56) = *(uint128_t *)v84;
                            *(uint8_t *)v81 = 1;
                            *(uint32_u *)(((char *)(v81)) - 24) = v82;
                            if (*(uint32_u *)(((char *)((void *)v51)) + (v80 << 2)) == -1) {
                                *(uint128_t *)(((char *)(v81)) - 1208) = *(uint128_t *)v84;
                                *(uint8_t *)(((char *)(v81)) - 1152) = 1;
                                *(uint32_u *)(((char *)(v81)) - 1176) = v82;
                            }
                        continue_b70:
                            v80 = v80 + 1;
                            v81 = ((char *)(v81)) + 144;
                        } while (local_80 != v80);
                    }
                    v75 = (void *)local_88;
                    v4 = (uint32_t)v79;
                }
            }
            if (a1->f0x14bc_32 > v53) {
                a1->f0x14bc_32 = v53;
                if ((int32_t)v53 >= 1) {
                    v85 = v53;
                    v86 = (v85 << 4) + (v85 << 7);
                    v87 = 0;
                    do {
                        v88 = ((char *)(v75)) + v87;
                        memcpy(v88, ((char *)(v88)) - 576, 144);
                        v87 = v87 + 144;
                    } while (v86 != v87);
                }
            }
        } else {
            v4 = 0;
        }
        v89 = *(ptr_u *)&local_78[16];
        if (a1->f0x900_f32 > 0.0f) {
            a1->f0x14e8_8 = 1;
            if (0.0f > a1->f0xb40_f32) {
                sub_1456deb40(a1);
            }
        }
        a1->f0x14b8_32 = v53;
        memcpy(((char *)((void *)a1)) + 3984, v89, 144);
        memcpy(((char *)((void *)a1)) + 4128, v75, 144);
        if ((uint32_t)v4 != 0) {
            v89 = *(ptr_u *)&local_78[8];
            v90 = (uint32_t)v4;
        } else if (v53 == 0) {
            v90 = 0;
        } else {
            v90 = v53;
            v91 = ((char *)((void *)a1)) + 3512;
            v92 = (v90 << 4) + (v90 << 7);
            v93 = 0;
            do {
                v94 = ((char *)(v91)) + v93;
                v95 = *(uint8_t *)(((char *)(v94)) - 1152);
                if (v95 == 1) {
                    *(uint128_t *)(((char *)(v94)) - 56) = *(uint128_t *)(((char *)(v94)) - 1208);
                    *(uint8_t *)v94 = v95;
                    *(uint32_u *)(((char *)(v94)) - 24) = *(uint32_u *)(((char *)(v94)) - 1176);
                }
                v93 = v93 + 144;
            } while (v92 != v93);
        }
        memcpy(((char *)((void *)a1)) + 4272, v89, 144);
        a1->f0x14c0_32 = v90;
        sub_144d9c130(((uint64_t)(v51)));
    }
    v96 = a1->f0x14bc_32;
    if (v96 < 2) {
        v97 = 0;
    } else {
        v98 = v_fsub32x4(*(uint128_t *)&a1->f0xb40_32, *(uint128_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)(v96 - 1) * 144 + 2880));
        v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
        v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
        v101 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)));
        v102 = as_f32(rsqrtss(as_u32(v101)));
        v97 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v101), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v102 * v102 * v101, -0.5f, 0.5f), v102, v102) * v101), 0, 32);
    }
    a1->f0x1148_32 = v97;
    v103 = a1->f0x14b8_32;
    if (v103 >= 2) {
        v104 = v_fsub32x4(*(uint128_t *)&a1->f0x900_32, *(uint128_u *)(((char *)((void *)a1)) + (int64_t)(int32_t)(v103 - 1) * 144 + 2304));
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
        v108 = as_f32(rsqrtss(as_u32(v107)));
        v97 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v107), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v108 * v108 * v107, -0.5f, 0.5f), v108, v108) * v107), 0, 32);
    }
    a1->f0x1144_32 = v97;
    v109 = a1->f0x14c0_32;
    if (v109 < 2) {
        v110 = v109;
    } else {
        v110 = (int64_t)(int32_t)(v109 - 1) * 144;
        v111 = v_fsub32x4(*(uint128_t *)((uint32_t)v4 != 0 ? (uint64_t)a1 + 3456 : (uint64_t)&a1->f0x900_32), *(uint128_u *)(((uint32_t)v4 == 0 ? (uint64_t)a1 + 2240 : (uint64_t)a1 + 3392) + v110 + 64));
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)));
        v115 = as_f32(rsqrtss(as_u32(v114)));
        v97 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v114), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v115 * v115 * v114, -0.5f, 0.5f), v115, v115) * v114), 0, 32);
    }
    a1->f0x114c_32 = v97;
    return v110;
}

void sub_1408bad70(struct class_14662d250 *a1)
{
    uint16_t v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;
    struct s_1408bad70_53 *v8;
    struct s_144da3250_0 *v9;
    struct s_1408bad70_77 *v17;
    v256_t v18, v19, v20, v21, v24, v25, v26, v27;
    uint32_t v22, v23;
    uint64_t v28, v29;
    struct s_1408bad70_80 *v30;
    int16_t v31;
    void *v32, *v33;
    uint32_t local_84;
    uint8_t local_80[40];

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 208);
    v2 = insert128((uint128_t)v1, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 210), 16, 16);
    v3 = insert128(v2, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 212), 32, 16);
    v4 = insert128(v3, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 214), 48, 16);
    v5 = insert128(v4, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 216), 64, 16);
    v6 = insert128(v5, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 218), 80, 16);
    v7 = insert128(v6, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 220), 96, 16);
    v8 = (struct s_1408bad70_53 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v9 = (struct s_144da3250_0 *)a1->f0x40_64;
    *(v256_u *)&local_80[8] = zext256_128(insert128(v7, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x20_64 + 248) + 222), 112, 16));
    v10 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(v9) + 32) + 248) + 224);
    v11 = insert128((uint128_t)v10, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 226), 16, 16);
    v12 = insert128(v11, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 228), 32, 16);
    v13 = insert128(v12, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 230), 48, 16);
    v14 = insert128(v13, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 232), 64, 16);
    v15 = insert128(v14, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 234), 80, 16);
    v16 = insert128(v15, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + 236), 96, 16);
    v17 = (struct s_1408bad70_77 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v18 = *(v256_u *)&local_80[8];
    v19 = v_eq32x8(v18, v18);
    v20 = v_eq16x16(concat256_128(insert128(v16, *(uint16_u *)(*(uint64_u *)*(uint64_u *)(v17->f0x20_64 + 248) + 238), 112, 16), trunc128_256(v18)), v19);
    v21 = xor256(v20, v19);
    v22 = popcnt32(movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v21, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v21))));
    v23 = (uint16_t)v22 < 4 ? v22 : 4;
    if (~movemask8x32(v20) == 0) {
        if (a1->f0xdb8_8 == 1) {
            v24 = *(v256_u *)(((char *)((void *)a1)) + 3392);
            *(v256_u *)(((char *)((void *)a1)) + 2848) = *(v256_u *)(((char *)((void *)a1)) + 3424);
            *(v256_u *)(((char *)((void *)a1)) + 2816) = v24;
            *(uint128_t *)&a1->f0xb40_32 = *(uint128_t *)(((char *)((void *)a1)) + 3440);
            a1->f0xb78_8 = 1;
            a1->f0xb60_32 = a1->f0xda0_32;
        }
        if (a1->f0xe48_8 == 1) {
            v25 = *(v256_u *)(((char *)((void *)a1)) + 3536);
            *(v256_u *)(((char *)((void *)a1)) + 2992) = *(v256_u *)(((char *)((void *)a1)) + 3568);
            *(v256_u *)(((char *)((void *)a1)) + 2960) = v25;
            *(uint128_t *)(((char *)((void *)a1)) + 3024) = *(uint128_t *)(((char *)((void *)a1)) + 3584);
            a1->f0xc08_8 = 1;
            a1->f0xbf0_32 = a1->f0xe30_32;
        }
        if (a1->f0xed8_8 == 1) {
            v26 = *(v256_u *)(((char *)((void *)a1)) + 3680);
            *(v256_u *)(((char *)((void *)a1)) + 3136) = *(v256_u *)(((char *)((void *)a1)) + 3712);
            *(v256_u *)(((char *)((void *)a1)) + 3104) = v26;
            *(uint128_t *)(((char *)((void *)a1)) + 3168) = *(uint128_t *)(((char *)((void *)a1)) + 3728);
            a1->f0xc98_8 = 1;
            a1->f0xc80_32 = a1->f0xec0_32;
        }
        if (a1->f0xf68_8 == 1) {
            v27 = *(v256_u *)(((char *)((void *)a1)) + 3824);
            *(v256_u *)(((char *)((void *)a1)) + 3280) = *(v256_u *)(((char *)((void *)a1)) + 3856);
            *(v256_u *)(((char *)((void *)a1)) + 3248) = v27;
            *(uint128_t *)(((char *)((void *)a1)) + 3312) = *(uint128_t *)(((char *)((void *)a1)) + 3872);
            a1->f0xd28_8 = 1;
            a1->f0xd10_32 = a1->f0xf50_32;
        }
    } else {
        v28 = v23 + (v23 == 0);
        v29 = 0;
        v30 = ((struct s_1408bad70_80 *)(((char *)((void *)a1)) + 2816));
        do {
            v31 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 248) + (v29 << 1) + 208);
            if (v31 != -1) {
                v32 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                if (VCALL(v32, 21)(v32)   != 0) {
                    v33 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                    sub_144ec0a70(((struct class_146699e40 *)(VCALL(v33, 21)(v33))), (uint32_t)v31, v30);
                    *(uint128_t *)(((char *)((void *)v30)) + 64) = *(uint128_t *)(((char *)((void *)v30)) + 48);
                    v30->f0x78_8 = 1;
                    v30->f0x60_32 = v31;
                    sub_14540c440(((struct s_14016a100_0 *)(local_80)), ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), (uint32_t)v31);
                    sub_140302820(&local_84, *(uint64_u *)local_80);
                    v30->f0x74_32 = local_84;
                }
            }
            if (!(0.0f >= a1->f0xb40_f32)) goto continue_b7;
            if (a1->f0xd80_f32 > 0.0f) {
                sub_1456deb40(a1);
            }
        continue_b7:
            v29 = v29 + 1;
            v30 = ((struct s_1408bad70_80 *)(((char *)((void *)v30)) + 144));
        } while (v28 != v29);
    }
    a1->f0x14bc_32 = v23;
    return;
}
