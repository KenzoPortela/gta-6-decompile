#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142345d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_140119d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/scene/scene_1422caea0.h"
#include "americas/src/sub_story/game/control/control_1422db460.h"
#include "americas/src/sub_story/game/renderer/renderer_14233c370.h"
#include "americas/src/sub_story/game/control/control_1423400f0.h"
#include "americas/src/sub_story/game/audio/audio_142345990.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3130.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142912cd0.h"
#include "americas/src/sub_story/game/network/network_144033d60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a810.h"
#include "americas/src/sub_story/game/task/ai_14572a820.h"
#include "americas/src/sub_story/game/task/ai_14572a830.h"

int8_t class_1461b4b90__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142346b50)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b4740__vf3(((uint64_t)((struct class_1461b4740 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4b90__vf4(uint64_t a1, void *a2)
{
    sub_142346b50(a2);
    return a2;
}

void class_1461b4b90::vf14()
{
    sub_142346ae0(this); return;
}

void class_1461b4b90::vf15()
{
    struct s_142345d80_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_142345d80_32 *)sub_144ec8b50();
    *(uint8_t *)&g_1474fb480 = (uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434);
    sub_141601be0(((struct class_1461b4570 *)(this)));
    sub_142346990(this); return;
}

struct class_1462f38f0 *class_1461b4b90::vf19(struct class_1462f38f0 *a2)
{
    struct s_14080b2c0_0 *v1;
    uint8_t v2, v9, v10;
    uint128_t v3;
    uint32_t v4, v6, v7, v8, v11;
    uint64_t v5;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint8_t local_58[12];
    uint8_t local_48[12];

    sub_142340260(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142340290(((struct class_1461b4740 *)(this)), ((struct s_14010e990_2 *)(&local_9c)));
    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v2 = *(uint8_t *)(((char *)(sub_14530dc70(v1))) + 341);
    sub_1423402d0(v1, &local_98);
    if (a2 != NULL) {
        v3 = local_98;
        v4 = this->f0xd4_32;
        v6 = this->f0xd0_32;
        v7 = this->f0xcc_32;
        v5 = this->f0xc0_64;
        v8 = this->f0xc8_32;
        v9 = this->f0xdb_8;
        v10 = this->f0xda_8;
        v11 = local_9c;
        *(uint64_u *)local_48 = v5;
        *(uint32_u *)&local_48[8] = v4;
        *(uint64_u *)local_68 = v5;
        *(uint64_u *)local_78 = v5;
        *(uint32_u *)&local_68[8] = v7;
        *(uint32_u *)&local_78[8] = v8;
        *(uint64_u *)local_58 = v5;
        *(uint32_u *)&local_58[8] = v6;
        local_88 = v3;
        ((struct class_1462f38f0 *)(a2))->ctor(v2, local_78, local_68, ((uint64_t)(local_58)), ((uint64_t)(local_48)), ((uint64_t)(&local_88)), v11, v10, v9);
    }
    return a2;
}

struct class_1462f38f0 *class_1462f38f0::ctor(uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2;
    void *v3, *v4, *v5;
    uint32_t v6;

    v1 = a9;
    v2 = a10;
    v3 = (void *)a5;
    v4 = (void *)a6;
    v5 = (void *)a7;
    v6 = a8;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1462f38f0_vtbl *)((void *)&g_1462f38f0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a3;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)a4;
    *(uint128_u *)(((char *)((void *)this)) + 56) = *(uint128_u *)v3;
    *(uint128_u *)(((char *)((void *)this)) + 72) = *(uint128_u *)v4;
    *(uint128_u *)(((char *)((void *)this)) + 88) = *(uint128_u *)v5;
    this->f0x68_32 = v6;
    this->f0x6c_8 = a2;
    this->f0x6d_8 = v1;
    this->f0x6e_8 = v2;
    return this;
}

int8_t class_1462f38f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142346980(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14233c620(v1);
    }
    return 1;
}

void *class_1462f38f0__vf1(uint64_t a1, void *a2)
{
    sub_142346980(a2);
    return a2;
}

void class_1462f38f0::vf5()
{
    sub_142346000(this); return;
}

void sub_142346000(struct class_1462f38f0 *a1)
{
    struct s_142346000_33 *v1, *v3, *v4, *v7, *v19;
    uint64_t v2, v27, v30, v34, v42, v45, v46, v47, v53, v54, v55, v57;
    uint128_t v5, v9, v10, v11, v12, v13, v40;
    uint8_t v6, v14, v22, v29, v32, v33;
    uint32_t v8, v15, v23, v24, v51, v56, v59;
    struct s_142346000_37 *v16;
    struct s_142346000_38 *v17;
    bool v18;
    uint16_t v20, v21;
    int32_t v25, v26;
    struct s_142346000_36 *v28, *v36, *v41, *v52, *v60;
    struct s_142346000_41 *v31;
    void *v35;
    float v37, v38, v39, v43, v44, v49, v50;
    struct s_142346000_45 *v48;
    struct s_142346000_48 *v58;
    uint8_t local_1b9;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[80];
    uint8_t local_108[80];

    if ((uint8_t)sub_142346790(a1) == 0) {
        return;
    }
    v1 = (struct s_142346000_33 *)((struct class_1461b47f0 *)(a1))->sub_142340ba0();
    v2 = ((struct class_1461b47f0 *)(a1))->sub_142340c80();
    v3 = (struct s_142346000_33 *)sub_1423467c0(a1);
    v4 = (struct s_142346000_33 *)((void * (*)(FD_ANYARGS))sub_1423468a0)(a1,   &v5);
    if (__builtin_expect(!!(v1 == NULL || v2 == 0), 0)) {
        return;
    }
    v6 = a1->f0x6e_8;
    v7 = v6 == 2 ? v4 : v3;
    v8 = v6 == 0 ? (uint32_t)a1->f0x6d_8 : 2;
    if (__builtin_expect(!!((uint8_t)v8 == 1), 1)) {
        v9 = *(uint32_u *)&g_149162c7c;
        local_1b8 = 6;
        v10 = 0;
        v11 = 0;
    } else if (v8 != 0) {
        v12 = insert128(v5, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c5c), 0, 32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1425f3130(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
        v10 = sub_142912cd0(10.0f);
        v11 = sub_142912cd0(v12);
        local_1b8 = 8;
        v9 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.97f), 0, 32);
    } else {
        v13 = insert128(v5, as_u32((float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68), 0, 32);
        v10 = sub_142912cd0(1.0f);
        v11 = sub_142912cd0(10000.0f);
        v9 = sub_142912cd0(v13);
        local_1b8 = 7;
    }
    v14 = *(uint8_t *)&g_1474fb480;
    v15 = a1->f0x68_32;
    local_1b0 = v2;
    local_1b4 = v15;
    if (v14 != 1) {
        v16 = (struct s_142346000_37 *)sub_14031a7f0(1);
    } else {
        v16 = (struct s_142346000_37 *)sub_142258eb0();
    }
    v17 = (struct s_142346000_38 *)v16->f0x8_64;
    v18 = (uint8_t)v8 == 2;
    v19 = v18 ? v7 : v1;
    v20 = v19->f0x38_16;
    v21 = v19->f0x3a_16;
    v22 = (v16->f0x12_8 >> 1) & 0xf;
    v23 = lshr32((uint32_t)v17->f0x38_16, v22);
    v24 = lshr32((uint32_t)v17->f0x3a_16, v22);
    v25 = v23 + (v23 == 0);
    v26 = v24 + (v24 == 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v28 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
    v29 = v28->f0x1237c_8;
    local_1b9 = v29;
    if (v29 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        }
        sub_1453fa0a0(v28);
    }
    v30 = ((uint64_t)(sub_14011f9c0()));
    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v32 = v31->f0x8_8;
    if (v30 == 0) {
        v33 = v32;
    } else {
        *(uint64_u *)local_168 = v30;
        if (v32 == 0) {
            sub_1455db994();
        }
        sub_140119d70(((struct s_140004430_0 *)(*(uint64_u *)v27)), 1, local_168, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint64_u *)v27 + 0x1237c;
        if (*(uint8_t *)v34 == 1) {
            *(uint8_t *)v34 = 0;
        }
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v33 == 0) {
        sub_1455db994();
    }
    v36 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
    v37 = (float)v25;
    v38 = (float)v26;
    *(ptr_u *)local_168 = v16;
    sub_140119d70(v36, 1, local_168, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    *(v256_u *)&local_168[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[76] = 0;
    local_178 = 0;
    local_198 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 4, 2, 3), v10, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
    sub_1425d7680(local_168, &local_198, &local_178);
    sub_140b39840(((struct s_140b39840_0 *)(local_168)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = v37 / v38;
    v40 = insert128(__clobbered_xmm1, as_u32(v39), 0, 32);
    v41 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
    v42 = *(uint64_u *)&g_149dd6f38;
    if (v41->f0x12320_64 != v42) {
        v41->f0x12320_64 = v42;
        v41->f0x12522_8 = v41->f0x12522_8 | 0x80;
    }
    v43 = (float)(int32_t)(uint32_t)v20;
    v44 = (float)(int32_t)(uint32_t)v21;
    if (v41->f0x1237d_8 != 17) {
        v41->f0x1237d_8 = 17;
        v41->f0x12520_64 = ((uint32_t)(v41->f0x123fd_8 != 17) << 18) | (v41->f0x12520_64 & 0xfffffffffffbffff);
    }
    v45 = v41->f0x12190_32;
    v46 = v45 << 2;
    *(uint32_u *)(g_149ab3b80 + v46) = 1;
    *(uint32_u *)(g_149ab3be0 + v46) = 3;
    v41->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v45 << 3)) = ((uint64_u)(sub_14517a290(v41, 3, 24, g_149ab3bb0 + v46)));
    v47 = ((uint64_t)v41->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v48 = ((struct s_140124760_42 *)(*(ptr_u *)v47));
    v48->f0x0_64 = 0x3f800000bf800000;
    v48->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v48)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v48)) + 24) = 0xbf800000bf800000;
    v48->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v47 = ((char *)((void *)v48)) + 72;
    *(uint64_u *)(((char *)((void *)v48)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v48)) + 48) = 0xbf8000003f800000;
    v48->f0x38_64 = 0xffffffff00000000;
    v48->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v41);
    sub_141f8e960(((struct s_140b39840_0 *)(local_168)));
    v49 = *(float_u *)(g_14615a9f8 + ((uint64_t)v18 << 2));
    v50 = v44 * v49 * v39 / v43;
    v51 = insert128(__clobbered_xmm2, as_u32(v50), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_108[76] = 0;
    local_188 = 0;
    local_1a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), v9, 0, 1, 4, 3), v40, 0, 1, 2, 4);
    sub_1425d7680(local_108, &local_1a8, &local_188);
    sub_142619cb0(*(uint64_u *)(local_1b0 + 40));
    sub_140b39840(((struct s_140b39840_0 *)(local_108)), local_1b8, ((struct s_140004430_0 *)(v19->f0x28_64)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
    v53 = *(uint64_u *)&g_149dd6f38;
    if (v52->f0x12320_64 != v53) {
        v52->f0x12320_64 = v53;
        v52->f0x12522_8 = v52->f0x12522_8 | 0x80;
    }
    if (v52->f0x1237d_8 != 17) {
        v52->f0x1237d_8 = 17;
        v52->f0x12520_64 = ((uint32_t)(v52->f0x123fd_8 != 17) << 18) | (v52->f0x12520_64 & 0xfffffffffffbffff);
    }
    v54 = v52->f0x12190_32;
    v55 = v54 << 2;
    *(uint32_u *)(g_149ab3b80 + v55) = 1;
    *(uint32_u *)(g_149ab3be0 + v55) = 3;
    v52->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v54 << 3)) = ((uint64_u)(sub_14517a290(v52, 3, 24, g_149ab3bb0 + v55)));
    v56 = local_1b4;
    v57 = ((uint64_t)v52->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v58 = ((struct s_142346000_48 *)(*(ptr_u *)v57));
    v59 = as_u32(v49) ^ 0x80000000;
    v58->f0x0_32 = v59;
    v58->f0x4_f32 = v50;
    v58->f0x8_32 = 0;
    v58->f0xc_32 = v56;
    v58->f0x10_64 = 0;
    v58->f0x18_32 = v59;
    v58->f0x1c_32 = v51;
    v58->f0x20_32 = 0;
    v58->f0x24_32 = v56;
    v58->f0x28_64 = 0x3f80000000000000;
    *(ptr_u *)v57 = ((char *)((void *)v58)) + 72;
    v58->f0x30_f32 = v49;
    v58->f0x34_32 = v51;
    v58->f0x38_32 = 0;
    v58->f0x3c_32 = v56;
    v58->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v52);
    sub_141f8e960(((struct s_140b39840_0 *)(local_108)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
    if (v60->f0x1237c_8 == 1) {
        v60->f0x1237c_8 = 0;
    }
    if (local_1b9 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v60 = ((struct s_140004430_0 *)(*(ptr_u *)v27));
        }
        sub_1453f9fa0(v60);
    }
    return;
}

int8_t sub_142346790(struct class_1462f38f0 *a1)
{
    return (a1->f0x20_32 != 0) & (a1->f0x18_64 != 0) & a1->f0x6c_8 & (a1->f0xc_f32 > 0.0f);
}

void *sub_1423467c0(struct class_1462f38f0 *a1)
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_1423467c0_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, a1->f0x38_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return NULL;
    }
    v2 = ((struct s_1423467c0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = a1->f0x40_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142346839;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142346839:
        v2 = (struct s_1423467c0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_1423467c0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return NULL;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return NULL;
        }
    }
    return NULL;
}

void *sub_1423468a0(struct class_1462f38f0 *a1)
{
    uint32_t v1, v3, v8, v9, v18, v19;
    struct s_1423468a0_32 *v2;
    uint16_t v4, v14;
    void *v5, *v15;
    uint64_t v6, v7, v10, v16, v17;
    bool v11, v20;
    int32_t v12, v13, v21, v22;
    uint32_t local_14;

    sub_144033d60(&local_14, a1->f0x48_64);
    v1 = local_14;
    if ((~v1 & 0x3fffff) == 0) {
        return NULL;
    }
    v2 = ((struct s_1423468a0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1)));
    v3 = a1->f0x50_32;
    for (;;) {
        v4 = v2->f0x28_16;
        if (v4 == 0) goto continue_142346919;
        v5 = (void *)v2->f0x20_64;
        v6 = (uint32_t)v4 - 1;
        v7 = 0;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v8 << 2));
            if (v9 == v3) {
                v10 = v8;
                return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
            }
            v11 = v9 < v3;
            v12 = v11 ? (uint32_t)v6 : v8 - 1;
            v13 = v11 ? v8 + 1 : (uint32_t)v7;
            v6 = (uint32_t)v12;
            v7 = (uint32_t)v13;
        } while (v13 <= v12);
    continue_142346919:
        v2 = (struct s_1423468a0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_1423468a0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) break;
            v14 = v2->f0x28_16;
            if (v14 == 0) {
                return NULL;
            }
            v15 = (void *)v2->f0x20_64;
            v16 = (uint32_t)v14 - 1;
            v17 = 0;
            do {
                v18 = (uint32_t)(v16 + v17) >> 1;
                v19 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2));
                if (v19 == v3) {
                    v10 = v18;
                    return *(ptr_u *)(v2->f0x30_64 + (v10 << 3));
                }
                v20 = v19 < v3;
                v21 = v20 ? (uint32_t)v16 : v18 - 1;
                v22 = v20 ? v18 + 1 : (uint32_t)v17;
                v16 = (uint32_t)v21;
                v17 = (uint32_t)v22;
            } while (v22 <= v21);
            return NULL;
        }
    }
    return NULL;
}

void sub_142346980(void *a1)
{
    *(uint32_u *)a1 = 0x76069d7b;
    return;
}

void sub_142346990(struct class_1461b4b90 *a1)
{
    void *v1, *v2, *v3, *v4;

    if (a1->f0xdc_8 != 0) {
        return;
    }
    if (a1->f0xd8_8 != 1) {
        sub_14572a820(((struct class_1461b4740 *)(a1)));
    } else {
        sub_14572a830(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f7ef0(a1);
    if (a1->f0xc0_64 == 0) {
        a1->f0xdc_8 = 1;
        return;
    }
    if (a1->f0xc8_32 != 0) {
        v1 = ((char *)((void *)a1)) + 96;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v1)), a1->f0xd9_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v1)), a1->f0xc0_64, a1->f0xc8_32);
        if (a1->f0xc0_64 == 0) {
            a1->f0xdc_8 = 1;
            return;
        }
    }
    if (a1->f0xcc_32 != 0) {
        v2 = ((char *)((void *)a1)) + 120;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v2)), a1->f0xd9_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v2)), a1->f0xc0_64, a1->f0xcc_32);
        if (a1->f0xc0_64 == 0) {
            a1->f0xdc_8 = 1;
            return;
        }
    }
    if (a1->f0xd0_32 != 0) {
        v3 = ((char *)((void *)a1)) + 144;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v3)), a1->f0xd9_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v3)), a1->f0xc0_64, a1->f0xd0_32);
        if (a1->f0xc0_64 == 0) {
            a1->f0xdc_8 = 1;
            return;
        }
    }
    if (a1->f0xd4_32 != 0) {
        v4 = ((char *)((void *)a1)) + 168;
        sub_14066a1e0(((struct s_1404f4210_37 *)(v4)), a1->f0xd9_8);
        sub_1422caea0(((struct s_1404f4210_37 *)(v4)), a1->f0xc0_64, a1->f0xd4_32);
    }
    a1->f0xdc_8 = 1;
    return;
}

void sub_142346ae0(struct class_1461b4b90 *a1)
{
    if (a1->f0xdc_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xd8_8 != 1), 0)) {
        sub_14572a810(((struct class_1461b4740 *)(a1)));
    } else {
        sub_1422db460(((struct class_1461b4740 *)(a1)));
    }
    sub_1427f8040(a1);
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 96)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 120)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 144)));
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)a1)) + 168)));
    a1->f0xdc_8 = 0;
    return;
}

void sub_142346b50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864048;
    return;
}
