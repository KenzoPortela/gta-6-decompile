#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c771e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/system/system_14048d2b0.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_142c771e0(struct s_142c771e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v11, *v41, *v45;
    struct s_142c771e0_32 *v2;
    struct s_142c771e0_33 *v3;
    struct s_142c771e0_34 *v4;
    uint32_t v5, v6, v7, v32, v40;
    int32_t v8, v9;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31;
    float v19, v20, v21, v22, v23;
    uint64_t v33, v43, v47;
    v256_t v34, v35, v36, v37, v38, v39;
    uint16_t v42;
    struct s_142c771e0_36 *v44, *v46;
    uint32_t local_124c;
    uint8_t local_1248[37];
    uint128_t local_1218;
    uint128_t local_1208;
    uint8_t local_11f8[40];
    uint8_t local_11d0[1224];
    uint8_t local_d08[40];
    uint8_t local_ce0[1133];
    uint8_t local_868[400];
    uint8_t local_6d8[572];
    uint8_t local_498[1024];

    __chkstk();
    v1 = (void *)a5;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)v1 = 0x3f800000;
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_142c771e0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142c771e0_33 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142c771e0_34 *)sub_1409eb080(v3);
    *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)v4)) + 2592);
    v5 = v4->f0x500_32;
    v6 = v5 < 64 ? v5 : 64;
    memcpy(a2, v4, v6 << 4);
    *(uint32_u *)a3 = v4->f0xa34_8 == 0 ? 0xffffffff : (v4->f0x500_32 != v6 ? 0xffffffff : v6 - 1);
    v7 = v3->f0xdc_32;
    sub_140004380();
    *(uint32_u *)v1 = v7;
    v8 = *(uint32_u *)a3;
    if (v8 < 0) {
        return v6;
    }
    v9 = v4->f0xa30_32;
    v10 = *(uint128_t *)(((char *)(a2)) + ((int64_t)v8 << 4));
    v11 = ((char *)((void *)v4)) + (uint64_t)(uint32_t)v9 * 80;
    v12 = *(uint128_t *)(((char *)(v11)) + 1344);
    v13 = v_fsub32x4(v12, v10);
    v14 = v_fsub32x4(*(uint128_t *)(((char *)(v11)) + 1360), v12);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21));
    v24 = *(uint128_t *)(((char *)((void *)v4)) + (uint64_t)(uint32_t)((v9 > 1 ? v9 : 1) - 1) * 80 + 1344);
    local_124c = 0;
    v25 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
    v26 = v_fmuladd32x4(v_fsub32x4(v12, v24), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24);
    v27 = v_fsub32x4(v10, v26);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf86(local_498, &local_124c, 128, 0x4200e1935c2, 0xffffffffffffffff, ((uint64_t)(a1)));
    *(uint128_t *)local_1248 = 0;
    *(uint64_u *)&local_1248[16] = 0;
    *(uint64_u *)&local_1248[24] = 0x1ffffffff;
    *(uint32_u *)&local_1248[32] = 0;
    *(uint32_u *)&local_868[368] = 0;
    *(uint128_u *)&local_868[376] = 0;
    *(ptr_u *)&local_868[392] = local_6d8;
    *(uint32_u *)&local_868[384] = 6;
    *(uint64_u *)&local_6d8[48] = 128;
    *(uint8_t *)&local_1248[36] = 0;
    *(uint32_u *)&local_6d8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_11f8)));
    if (*(uint8_t *)(*(uint64_u *)local_11f8 + 30) != 3) {
        memcpy(local_d08, local_11f8, 1264);
    } else {
        v32 = *(uint32_u *)&local_11f8[36];
        *(v256_u *)local_d08 = *(v256_u *)local_11f8;
        *(uint64_u *)&local_d08[32] = 256;
        if (v32 != 0) {
            v33 = (uint64_t)v32 << 2;
            if (v32 >= 257) {
                *(uint32_u *)&local_d08[32] = v32;
            }
            memcpy(local_ce0, local_11d0, v33);
            *(uint32_u *)&local_d08[36] = v32;
        }
        v34 = *(v256_u *)&local_11d0[1024];
        v35 = *(v256_u *)&local_11d0[1101];
        v36 = *(v256_u *)&local_11d0[1088];
        *(v256_u *)&local_ce0[1056] = *(v256_u *)&local_11d0[1056];
        v37 = *(v256_u *)&local_11d0[1144];
        *(v256_u *)&local_ce0[1101] = v35;
        *(v256_u *)&local_ce0[1088] = v36;
        *(v256_u *)&local_ce0[1024] = v34;
        v38 = *(v256_u *)&local_11d0[1176];
        *(v256_u *)local_868 = v37;
        v39 = *(v256_u *)&local_11d0[1192];
        *(v256_u *)&local_868[32] = v38;
        *(v256_u *)&local_868[48] = v39;
    }
    v40 = local_124c;
    *(ptr_u *)local_d08 = local_868;
    *(uint64_u *)&local_ce0[1104] = 0x10000;
    *(uint64_u *)&local_ce0[1096] = 0x4200e1935c2;
    *(uint64_u *)&local_ce0[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_d08)), local_498, v40, 0);
    v41 = (void *)sub_144febb80(local_d08);
    local_1218 = v_fmuladd32x4(v27, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), u128(0x40a0000040a00000, 0x40a0000040a00000)), v10);
    local_1208 = v26;
    sub_1451ae4b0(v41, &local_1208, &local_1218);
    *(ptr_u *)&local_868[376] = local_1248;
    sub_144ec6720();
    v42 = *(uint16_u *)&local_1248[28];
    v43 = (uint32_t)v42 << 6;
    v44 = (struct s_142c771e0_36 *)sub_144f97130(v43);
    if (v42 != 0 && v44 != NULL) {
        v45 = ((char *)((void *)v44)) + v43;
        v46 = v44;
        do {
            *(v256_u *)(((char *)((void *)v46)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v46 = v256(0, 0, 0, 0);
            v46->f0x20_64 = 0xffffffff00000000;
            v46->f0x28_16 = 0xffff;
            v46 = ((struct s_1400dd220_37 *)(((char *)((void *)v46)) + 64));
        } while (v46 != v45);
    }
    *(ptr_u *)local_1248 = v44;
    sub_144ec6670();
    *(uint8_t *)&local_1248[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d08)), ((void *)(*(uint64_u *)local_1248)), *(uint16_u *)&local_1248[28], 0);
    *(ptr_u *)(*(uint64_u *)local_d08 + 16) = local_1248;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_d08)), 0) != 0 && *(uint16_u *)&local_1248[30] != 0) {
        *(uint128_t *)(((char *)(a2)) + ((int64_t)*(int32_u *)a3 << 4)) = *(uint128_t *)*(uint64_u *)local_1248;
    }
    *(uint64_u *)&local_6d8[48] = 128;
    *(uint32_u *)&local_868[388] = 0;
    v47 = *(uint64_u *)&local_868[392];
    if ((uint64_t)local_6d8 != v47 && v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_868[384] = 6;
    *(uint64_u *)&local_868[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_d08)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1248)));
    return v6;
}
