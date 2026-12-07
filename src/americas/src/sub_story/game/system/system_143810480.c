#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143810480.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56cb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_143810480(struct class_1465118d0 *a1, float a2)
{
    uint32_t v1, v7, v9;
    uint64_t v2;
    uint128_t v3, v5, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    void *v4, *v14;
    struct s_14506ccf0_0 *v6;
    struct s_143810480_32 *v8;
    struct s_143810480_33 *v10;
    struct s_143810480_34 *v11;
    struct s_140193d70_0 *v13;
    uint64_t local_db0;
    uint8_t local_da8[16];
    uint128_t local_d98;
    uint128_t local_d88;
    uint128_t local_d78;
    uint8_t local_d68[288];
    uint64_t local_c38;
    uint8_t local_718[32];

    v1 = a1->f0x9c_32;
    v2 = sub_144ec2d10(v1);
    v3 = (uint128_t)as_u32(f32_max_x86(1.0f - a2, 0.0f));
    v4 = (void *)(v2 + 304);
    v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v4);
    v6 = (struct s_14506ccf0_0 *)sub_1450572a0(v1);
    if (v6 == NULL) {
        *(uint128_t *)v4 = v5;
        return;
    }
    *(ptr_u *)local_718 = &local_c38;
    *(ptr_u *)&local_718[8] = (void *)sub_141f703c0;
    *(ptr_u *)&local_718[16] = (void *)sub_140004380;
    *(ptr_u *)&local_718[24] = (void *)sub_140004380;
    if (!(as_f32((uint32_t)sub_14506ccf0(v6, local_718)) > 0.0f)) {
        *(uint128_t *)v4 = v5;
        return;
    }
    sub_144ee9d60(&local_c38, a1);
    if (local_c38 == 0) {
        *(uint128_t *)v4 = v5;
        return;
    }
    sub_1404610f0(&local_c38, local_d68, 1);
    if (*(uint32_u *)&local_d68[272] == 0 || *(uint32_u *)&local_d68[276] == 0) {
        *(uint128_t *)v4 = v5;
        return;
    }
    if (!(*(float_u *)&local_d68[284] > 0.0f)) {
        *(uint128_t *)v4 = v5;
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_143810480_32 *)sub_144ebbf10(v7);
    if (v8 == NULL) {
        v9 = 0xffff;
    } else {
        v9 = (uint16_t)sub_143d56cb0(v8->f0x2c4_32, v8->f0x2c8_64);
    }
    v10 = (struct s_143810480_33 *)sub_144e25990(v7);
    sub_1451f54f0(local_718, &local_c38, 0);
    *(ptr_u *)local_da8 = local_718;
    *(uint64_u *)&local_da8[8] = 0;
    sub_14033c5e0(local_da8);
    v11 = *(ptr_u *)local_da8;
    v12 = 0;
    while (v11 != NULL) {
        if ((uint8_t)sub_140aa8140(v11->f0x664_32, 2) == 0) goto continue_b15;
        v13 = (struct s_140193d70_0 *)v10->f0x18_64;
        sub_144e3ba40(v11->f0x650_64, &local_db0);
        if (v9 != (uint16_t)sub_140193d70(v13, local_db0, 1)) goto continue_b15;
        if (v11->f0x66c_f32 > 0.0f) {
            v14 = (void *)v11 + 1360;
            local_d98 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_d98, &local_d78);
            sub_140f6b510(v14, &local_d88);
            v12 = v_fadd32x4(v_fsub32x4(v12, local_d88), local_d78);
        }
    continue_b15:
        sub_14033c5e0(local_da8);
        v11 = *(ptr_u *)local_da8;
    }
    sub_1451f5410(local_718);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v12)) & 7) != 0) {
        v15 = v_shuffle32x4(v12, 0, 0, 1, 6, 3);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15), 0x3f800000), v5);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v5 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), 0x3f800000);
    }
    *(uint128_t *)v4 = v5;
    return;
}
