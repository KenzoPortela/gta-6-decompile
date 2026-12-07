#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142453020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/scene/scene_142452860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

uint64_t class_1461d82e0::vf2()
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6, v7, v8, v10;
    struct s_142453020_34 *v9;
    float v11;
    uint128_t v12, v13;

    v1 = this->f0xc70_32;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        v3 = 112;
        for (;;) {
            sub_142454020(this, ((struct s_142454020_1 *)(((char *)((void *)this)) + v3)));
            if (v3 - v2 != -80) {
                v3 = v3 + 192;
            } else {
                break;
            }
        }
    }
    sub_142453e60(this);
    if (*(uint8_t *)(*(uint64_u *)(this->f0x48_64 + 16) + 12) == 0) {
        v4 = this->f0xc70_32;
        if (v4 == 0) {
            v5 = v4;
        } else {
            v6 = ((int64_t)v4 << 6) + ((int64_t)v4 << 7);
            v7 = 112;
            do {
                sub_142454d70(this, ((struct s_142454d70_1 *)(((char *)((void *)this)) + v7)));
                v8 = v7 - v6;
                v7 = v7 + 192;
            } while (v8 != -80);
            v5 = v8 + 192;
        }
    } else {
        v5 = sub_142454d70(this, ((struct s_142454d70_1 *)(((char *)((void *)this)) + 3200)));
    }
    v9 = (struct s_142453020_34 *)this->f0x40_64;
    if (v9 == NULL || v9->f0xa2_16 == 0xffff) {
        return v5;
    }
    v10 = sub_142455140(((struct s_1403667f0_0 *)(((char *)((void *)this)) + 112)));
    v11 = (float)(int64_t)(uint64_t)(uint32_t)v10 / (float)(int32_t)this->f0xc70_32;
    sub_144ebeeb0(v9, 0x7512c7d6, v11);
    if (__builtin_expect(!!(this->f0xca8_64 == 0), 1)) {
        v12 = 0;
    } else {
        v12 = this->f0xd24_32;
    }
    sub_144ebeeb0(v9, 0x4d7aa416, v12);
    if (this->f0xca8_64 == 0) {
        v13 = 0;
    } else {
        v13 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, this->f0xd24_f32 * 0.06666667f)), 0, 32);
    }
    sub_144ebeeb0(v9, 0xce5532ee, v13);
    sub_144ebeeb0(v9, 0xf8bdac83, this->f0xd24_32);
    sub_144ebeeb0(v9, 0xda9a4375, f32_min_x86(1.0f, this->f0xd24_f32 * 0.06666667f));
    sub_144ebeeb0(v9, 0xe2ba4beb, this->f0xd20_32);
    sub_144ebeeb0(v9, 0x3fe9c085, this->f0xd18_32);
    return sub_144ebeeb0(v9, 0x89d01626, this->f0xd1c_32);
}

void *class_1461d82e0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xedd88190;
    return a2;
}

uint64_t class_1461d82e0__vf8(void)
{
    return 0xade73db6;
}

uint64_t class_1461d82e0::vf15(int32_t a2)
{
    struct s_14241c5c0_0 *v1;
    uint64_t v2;
    uint8_t local_4[4];

    v1 = ((struct s_14006c4f0_35 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_14241c010(v1, (uint32_t)a2, local_4);
    }
    return v2;
}

struct s_142453260_16 *class_1461d82e0::vf29()
{
    struct s_142453260_16 *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3, v8;
    void *v4, *v5, *v11;
    uint64_t v6, v7;
    uint8_t v9;
    int32_t v10;
    v256_t v12;
    uint128_t v13;
    uint32_t local_13c;
    uint8_t local_138[88];
    uint8_t local_e0[94];
    uint8_t local_78[12];

    if (sub_144e258f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)))))) == 0) {
        v1 = (struct s_142453260_16 *)this->f0x48_64;
        v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
        return v1;
    }
    v2 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))));
    if (v2 == NULL) {
        v1 = (struct s_142453260_16 *)this->f0x48_64;
        v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
        return v1;
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    sub_14241c5c0(((struct s_14006c4f0_35 *)(*(uint64_u *)(this->f0x48_64 + 16))), ((struct s_1401cbc20_1 *)(local_78)));
    v3 = *(uint32_u *)&local_78[8];
    if (v3 == 0) {
        v1 = (struct s_142453260_16 *)this->f0x48_64;
        v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
        return v1;
    }
    v4 = *(ptr_u *)local_78;
    v5 = ((char *)((void *)this)) + 112;
    v6 = (uint64_t)v3 << 2;
    v7 = 0;
    do {
        local_13c = 0xffffffff;
        sub_1400746e0(v2, *(uint32_u *)(((char *)(v4)) + v7), &local_13c);
        v8 = local_13c;
        if (v8 == -1) goto continue_b8;
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[56] = 0;
        *(uint64_u *)&local_138[48] = 0xffffffff;
        *(uint16_u *)&local_138[60] = *(uint16_u *)&local_138[60] | 0x7ff;
        v9 = (*(uint8_t *)&local_138[70] & 0xe0) | 0xf;
        *(uint8_t *)&local_138[62] = (*(uint8_t *)&local_138[62] & 0xe0) | 0xf;
        *(uint32_u *)&local_138[64] = 0;
        *(uint16_u *)&local_138[68] = *(uint16_u *)&local_138[68] | 0x7ff;
        *(uint8_t *)&local_138[70] = v9;
        *(ptr_u *)&local_138[80] = local_e0;
        *(uint64_u *)&local_138[72] = 2;
        *(uint64_u *)&local_e0[48] = 0;
        *(uint16_u *)&local_e0[56] = 255;
        *(uint32_u *)&local_e0[80] = 0;
        *(uint8_t *)&local_e0[92] = 255;
        *(uint128_u *)&local_e0[64] = 0;
        *(uint32_u *)&local_e0[88] = 0xffffffff;
        *(uint8_t *)&local_e0[93] = 1;
        *(uint32_u *)&local_e0[84] = v8;
        *(uint32_u *)&local_e0[88] = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144da5a50)(v2, v8, 255);
        v10 = this->f0xc70_32;
        *(uint8_t *)&local_e0[92] = v10;
        this->f0xc70_32 = v10 + 1;
        v11 = ((char *)(v5)) + (int64_t)v10 * 192;
        *(uint64_u *)(((char *)(v11)) + 64) = *(uint64_u *)&local_138[64];
        v12 = *(v256_u *)local_138;
        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)&local_138[32];
        *(v256_u *)v11 = v12;
        if ((void *)v11 != local_138) {
            *(uint32_u *)(((char *)(v11)) + 76) = 0;
        }
        *(uint16_u *)(((char *)(v11)) + 144) = *(uint16_u *)&local_e0[56];
        *(uint64_u *)(((char *)(v11)) + 136) = *(uint64_u *)&local_e0[48];
        v13 = *(uint128_u *)&local_e0[78];
        *(uint128_u *)(((char *)(v11)) + 152) = *(uint128_u *)&local_e0[64];
        *(uint128_u *)(((char *)(v11)) + 166) = v13;
    continue_b8:
        v7 = v7 + 4;
    } while (v6 != v7);
    v1 = (struct s_142453260_16 *)this->f0x48_64;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    return v1;
}

uint64_t class_1461d82e0::vf31()
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    int32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v7, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44,
        v47, v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v77, v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55, v69,
        v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    v1 = this->f0xc70_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (int64_t)v1 * 192 - 192;
    v6 = (v5 / 192 + 32) & 0xffffffffffffffe0;
    v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 7);
    v9 = 0;
    v10 = ((char *)((void *)this)) + 6245;
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 5952) = 1;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 5760) = 1;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 5568) = 1;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 5376) = 1;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 5184) = 1;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4992) = 1;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4800) = 1;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4608) = 1;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4416) = 1;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4224) = 1;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 4032) = 1;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3840) = 1;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3648) = 1;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3456) = 1;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3264) = 1;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 3072) = 1;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2880) = 1;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2688) = 1;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2496) = 1;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2304) = 1;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 2112) = 1;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1920) = 1;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1728) = 1;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1536) = 1;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1344) = 1;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1152) = 1;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 960) = 1;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 768) = 1;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 576) = 1;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 384) = 1;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 192) = 1;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v10 = 1;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 6144;
    } while (v6 != v9);
    return v6;
}

void class_1461d82e0::vf33()
{
    struct s_142453d20_32 *v1;

    v1 = (struct s_142453d20_32 *)this->f0x40_64;
    if (v1 == NULL || v1->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(v1, 0x7512c7d6, 1.0f);
    sub_144ebeeb0(v1, 0x4d7aa416, 0.0f);
    sub_144ebeeb0(v1, 0xce5532ee, 0.0f);
    sub_144ebeeb0(v1, 0xf8bdac83, 0.0f);
    sub_144ebeeb0(v1, 0xda9a4375, 0.0f);
    sub_144ebeeb0(v1, 0xe2ba4beb, 0.0f);
    sub_144ebeeb0(v1, 0x3fe9c085, 0.0f);
    sub_144ebeeb0(v1, 0x89d01626, 0.0f); return;
}

int32_t class_1461d82e0::vf34(struct s_1401279b0_32 *a2, struct s_14501fd90_1 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_18;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0) + a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1512);
    if (v1 != 255) {
        if (v1 >= this->f0xc70_32) {
            return (uint64_t)v1;
        }
        v2 = ((char *)((void *)this)) + (uint64_t)v1 * 192 + 112;
    } else {
        v2 = ((char *)((void *)this)) + 3200;
    }
    local_18 = *(uint128_t *)v2;
    v3 = sub_145020110(a3, &local_18, 1);
    return v3;
}

void sub_142453e60(struct class_1461d82e0 *a1)
{
    int32_t v1, v21;
    bool v2;
    float v3, v4, v10, v14;
    uint128_t v5, v7, v12, v15, v16, v17;
    uint64_t v6, v8, v9, v18, v19, v22, v23, v24, v25, v26, v28, v29;
    uint32_t v11, v27;
    void *v13, *v20;
    uint8_t local_138[32];
    uint8_t local_118[260];

    v1 = a1->f0xc70_32;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = ((uint64_t)(uint32_t)v1 << 6) + ((uint64_t)(uint32_t)v1 << 7);
        v9 = 0;
        v10 = 0.0f;
        v11 = 0;
        v5 = 0;
        v7 = 0;
        v12 = 0;
        do {
            v13 = ((char *)((void *)a1)) + v9;
            if (*(uint64_u *)(((char *)(v13)) + 152) != 0) {
                v10 = v10 + *(float_u *)(((char *)(v13)) + 272);
                v11 = v11 + 1;
                v5 = v_fadd32x4((uint128_t)*(uint64_u *)(((char *)(v13)) + 264), v5);
            }
            v7 = v_fadd32x4(v7, *(uint128_u *)(((char *)(v13)) + 112));
            v9 = v9 + 192;
            v12 = v_fmax_x86_32x4(v12, (uint128_t)*(uint64_u *)(((char *)(v13)) + 276));
        } while (v8 != v9);
        v3 = (float)(int64_t)(uint64_t)v11;
        v4 = v10;
        v6 = v12;
    }
    v14 = 1.0f / v3;
    a1->f0xd18_64 = v_fmul32x4(v5, v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0));
    a1->f0xd20_f32 = v4 * v14;
    a1->f0xd24_64 = v6;
    v15 = (uint128_t)as_u32((float)v1);
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    *(uint128_t *)(((char *)((void *)a1)) + 3200) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v7);
    *(uint32_u *)&local_118[256] = 0;
    if (v2) {
        v18 = 0;
    } else {
        v19 = (uint64_t)a1 + (int64_t)v1 * 192 + 112;
        v20 = ((char *)((void *)a1)) + 112;
        v21 = 0;
        do {
            v22 = *(uint64_u *)(((char *)(v20)) + 40);
            if (v22 == 0) goto continue_b16;
            v23 = (int64_t)v21 << 4;
            if (v21 != 0) {
                v24 = (uint64_t)local_118;
                v25 = v23;
                do {
                    if (__builtin_expect(!!(*(uint64_u *)v24 == v22), 0)) {
                        v26 = v24 + 8;
                        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                        goto continue_b16;
                    }
                    v24 = v24 + 16;
                    v25 = v25 - 16;
                } while (v25 != 0);
            }
            v27 = v21 + 1;
            v28 = (uint64_t)local_138 + v23;
            *(uint32_u *)&local_118[256] = v27;
            *(uint64_u *)(v28 + 32) = v22;
            *(uint32_u *)(v28 + 40) = 1;
            v21 = v27;
        continue_b16:
            v20 = ((char *)(v20)) + 192;
        } while ((uint64_t)v20 != v19);
        v18 = v21;
    }
    sub_142455720(((struct s_140251fc0_0 *)(local_118)), ((struct s_140014c20_0 *)(local_138 + (v18 << 4) + 32)), v18);
    if (*(int32_u *)&local_118[256] < 1) {
        v29 = 0;
    } else {
        v29 = *(uint64_u *)local_118;
    }
    a1->f0xca8_64 = v29;
    return;
}

void sub_142454020(struct class_1461d82e0 *a1, struct s_142454020_1 *a2)
{
    uint128_t v1, v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v64, v65, v66, v67, v68, v69, v70, v72, v73,
        v74, v75, v121;
    int32_t v2, v30, v76, v84, v97, v100, v110, v111, v112, v113, v117, v118;
    struct s_142454020_33 *v4;
    void *v5, *v37, *v85, *v93, *v95;
    uint32_t v6, v33;
    uint64_t v7, v9, v63, v71, v77, v86, v87, v88, v89, v91, v96, v102, v104, v106, v108, v109, v114,
        v115, v116, v125;
    int16_t v8, v36;
    float v32, v34, v35, v60;
    v256_t v78, v79, v80, v81, v82, v83;
    uint16_t v90;
    struct s_142454020_41 *v92, *v94;
    struct s_142454020_37 *v98, *v101, *v103;
    struct s_142454020_36 *v99;
    struct s_1451e3ff0_1 *v105;
    bool v107;
    struct s_142454020_32 *v119;
    struct s_142454020_40 *v120;
    int64_t v122, v123, v124;
    uint8_t local_f50[48];
    uint32_t local_f20;
    uint8_t local_f1c[36];
    uint8_t local_ef0[20];
    uint128_t local_ed8;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[16];
    uint8_t local_e88[48];
    uint8_t local_e48[40];
    uint8_t local_e20[1133];
    uint8_t local_9a8[400];
    uint8_t local_818[572];
    uint8_t local_5d8[40];
    uint8_t local_5b0[1224];

    if (sub_144e258f0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)))))) == 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_142454020_33 *)class_1462e6510__vf21((struct class_1462e6510 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))));
        if (v4 == NULL) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
        } else {
            sub_144fb4f10(v4, local_e48, a2->f0xac_32);
            *(uint128_t *)a2 = *(uint128_t *)local_e48;
            v5 = (void *)v4->f0x0_64;
            v6 = a2->f0xac_32;
            v7 = (int64_t)(int32_t)v4->f0x1d8_32 * 96 + (uint64_t)v5;
            v8 = *(uint16_u *)(v7 + ((int64_t)v6 << 1) + 48);
            if (v8 == -1) {
                v9 = ((uint64_t)(sub_144da1090(v4, (uint32_t)v6, local_e48)));
            } else {
                v9 = (int64_t)v8 * 48 + (uint64_t)v5;
            }
            v10 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v9);
            v11 = v_fmul32x4(v10, v10);
            v12 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
            v13 = v_fmuladd32x4(v10, v12, v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 4, 4), v_shuffle32x4(v10, v10, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v14 = (uint32_t)v10;
            v15 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v13, v13)));
            v16 = rsqrtps(v15);
            v17 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v13, v13, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v18 = v_shuffle32x4(0, v17, 4, 1, 2, 3);
            v19 = v_select32x4(v18, v12, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v11, v_shuffle32x4(v11, v11, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0, 5, 2, 3));
            v20 = v_select32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
            v21 = rcpps(v19);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v20);
            v23 = rcpps(v22);
            v24 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            *(uint64_u *)&local_f1c[20] = 0x3fc90fdb3fc90fdb;
            *(uint64_u *)&local_f1c[28] = 0x3fc90fdb3fc90fdb;
            v25 = v_select32x4(v24, v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v24 & ((v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v25)));
            v29 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v3 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v19, v29), v_select32x4(v_fcmp_olt32x4(0, v20), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v19, v29), v_fadd32x4(v28, v_select32x4(v_fcmp_olt32x4(v20, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v28)), v_select32x4(v17, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v30 = a2->f0x10_32;
            *(uint32_u *)&local_f50[44] = a2->f0x18_32;
            v31 = sub_140452e80(v30, v3);
            v32 = *(float_u *)&g_14abbef54;
            v33 = a2->f0xb0_32;
            v34 = v32 * as_f32((uint32_t)v31);
            v35 = -v32;
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f), insert128(v31, as_u32(f32_fma(v35, as_f32((uint32_t)v31), -0.0f)), 0, 32), (uint128_t)as_u32(v34));
            if (__builtin_expect(!!(v33 != -1), 1)) {
                v36 = *(uint16_u *)(v7 + ((int64_t)v33 << 1) + 48);
                *(uint64_u *)&local_f1c[4] = 0x8000000080000000;
                *(uint64_u *)&local_f1c[12] = 0x8000000080000000;
                if (v36 == -1) {
                    v37 = (void *)sub_144da1090(v4, (uint32_t)v33, local_e48);
                } else {
                    v37 = ((char *)(v5)) + (int64_t)v36 * 48;
                }
                v38 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)v37);
                v39 = v_fmul32x4(v38, v38);
                v40 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
                v41 = v_fmuladd32x4(v38, v40, v_fmul32x4(v_shuffle32x4(v38, v38, 1, 0, 4, 4), v_shuffle32x4(v38, v38, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v42 = (uint32_t)v38;
                v43 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v41, v41)));
                v44 = rsqrtps(v43);
                v45 = *(uint128_t *)&local_f1c[4];
                v46 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v41, v41, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v47 = v_shuffle32x4(0, v46, 4, 1, 2, 3);
                v48 = v_select32x4(v47, v40, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v39, v_shuffle32x4(v39, v39, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43), 0, 5, 2, 3));
                v49 = v_select32x4(v47, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41);
                v50 = rcpps(v48);
                v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
                v52 = rcpps(v51);
                v53 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v54 = v_select32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v51);
                v55 = v_fmul32x4(v54, v54);
                v56 = v_fmul32x4(v55, v55);
                v57 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v53 & ((v45 & v51) | *(uint128_u *)&local_f1c[20]), v54)));
                v58 = v45 ^ v48;
                v3 = v_shuffle32x4(v3, v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v48, v58), v_select32x4(v_fcmp_olt32x4(0, v49), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v58), v_fadd32x4(v57, v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v57)), ~v46 & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 6, 3);
            }
            v59 = sub_140452e80(*(uint32_u *)&local_f50[44], v_shuffle64x2(v3, v3, 1, 2));
            v60 = v32 * as_f32((uint32_t)v59);
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 < 0.0f), insert128(v59, as_u32(f32_fma(v35, as_f32((uint32_t)v59), -0.0f)), 0, 32), (uint128_t)as_u32(v60));
        }
    }
    if (a2->f0xb5_8 == 0) {
        a2->f0xa4_32 = v1;
        a2->f0xa8_32 = v2;
    }
    *(uint128_t *)&a2->f0x10_32 = v3;
    a2->f0xb5_8 = 0;
    if (a1->f0xd40_8 != a2->f0xb4_8) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))), local_e48);
    v61 = *(uint32_u *)&local_e48[8];
    v62 = *(uint128_t *)a2;
    v63 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v64 = *(uint128_t *)(v63 + 112);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v66 = v_fadd32x4(v62, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v65, v65, 1, 3), v_fneg32x4(v64)));
    v67 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(v63 + 64)), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v66, *(uint128_u *)(v63 + 80)), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v71 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v72 = *(uint128_t *)(v71 + 112);
    v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v74 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(v71 + 96), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), *(uint128_u *)(v71 + 80), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), *(uint128_u *)(v71 + 64), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v73, v73, 1, 3), v72))));
    v75 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 96);
    *(v256_u *)&local_e88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e88[32] = 0xffffffff00000000;
    *(ptr_u *)local_f50 = local_e88;
    *(uint16_u *)&local_e88[40] = 0xffff;
    *(uint128_u *)&local_f50[8] = 0;
    *(uint64_u *)&local_f50[24] = 0x1ffffffff;
    *(uint32_u *)&local_9a8[368] = 0;
    *(uint32_u *)&local_f50[32] = 0;
    *(uint128_u *)&local_9a8[376] = 0;
    *(ptr_u *)&local_9a8[392] = local_818;
    *(uint32_u *)&local_9a8[384] = 6;
    *(uint64_u *)&local_818[48] = 128;
    *(uint8_t *)&local_f50[36] = 0;
    *(uint32_u *)&local_818[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_5d8)));
    if (*(uint8_t *)(*(uint64_u *)local_5d8 + 30) != 3) {
        memcpy(local_e48, local_5d8, 1264);
    } else {
        v76 = *(uint32_u *)&local_5d8[36];
        *(v256_u *)local_e48 = *(v256_u *)local_5d8;
        *(uint64_u *)&local_e48[32] = 256;
        if (v76 != 0) {
            v77 = (uint64_t)v76 << 2;
            if (v76 >= 257) {
                *(uint32_u *)&local_e48[32] = v76;
            }
            memcpy(local_e20, local_5b0, v77);
            *(uint32_u *)&local_e48[36] = v76;
        }
        v78 = *(v256_u *)&local_5b0[1024];
        v79 = *(v256_u *)&local_5b0[1101];
        v80 = *(v256_u *)&local_5b0[1088];
        *(v256_u *)&local_e20[1056] = *(v256_u *)&local_5b0[1056];
        v81 = *(v256_u *)&local_5b0[1144];
        *(v256_u *)&local_e20[1101] = v79;
        *(v256_u *)&local_e20[1088] = v80;
        *(v256_u *)&local_e20[1024] = v78;
        v82 = *(v256_u *)&local_5b0[1176];
        *(v256_u *)local_9a8 = v81;
        v83 = *(v256_u *)&local_5b0[1192];
        *(v256_u *)&local_9a8[32] = v82;
        *(v256_u *)&local_9a8[48] = v83;
    }
    v84 = *(uint32_u *)&local_f50[32];
    *(ptr_u *)local_e48 = local_9a8;
    *(ptr_u *)&local_9a8[376] = local_f50;
    if (__builtin_expect(!!(v84 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_f50[24]);
        *(uint16_u *)&local_f50[30] = 0;
        *(uint32_u *)&local_f50[32] = 0;
        v85 = *(ptr_u *)local_f50;
        if (v85 == NULL) goto L_b65;
        memset(v85, 0, (uint32_t)*(uint16_u *)&local_f50[28] << 6);
        if (*(uint16_u *)&local_f50[28] != 0) {
            v86 = 0;
            v87 = 42;
            do {
                v86 = v86 + 1;
                v88 = *(uint64_u *)local_f50 + v87;
                *(uint64_u *)(v88 - 10) = 0xffffffff00000000;
                *(uint8_t *)v88 = 0;
                *(uint16_u *)(v88 - 2) = 0xffff;
                v87 = v87 + 64;
            } while (v86 < *(uint16_u *)&local_f50[28]);
        }
    }
    v89 = *(uint64_u *)local_f50;
    if (__builtin_expect(!!(v89 == 0), 0)) {
    L_b65:
        sub_144ec6720();
        v90 = *(uint16_u *)&local_f50[28];
        v91 = (uint32_t)v90 << 6;
        v92 = (struct s_142454020_41 *)sub_144f97130(v91);
        if (__builtin_expect(!!(v90 != 0 && v92 != NULL), 1)) {
            v93 = ((char *)((void *)v92)) + v91;
            v94 = v92;
            do {
                *(v256_u *)(((char *)((void *)v94)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v94 = v256(0, 0, 0, 0);
                v94->f0x20_64 = 0xffffffff00000000;
                v94->f0x28_16 = 0xffff;
                v94 = ((struct s_1400dd220_37 *)(((char *)((void *)v94)) + 64));
            } while (v94 != v93);
        }
        *(ptr_u *)local_f50 = v92;
        sub_144ec6670();
        *(uint8_t *)&local_f50[36] = 1;
        v89 = *(uint64_u *)local_f50;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_e48)), ((void *)(v89)), *(uint16_u *)&local_f50[28], 0);
    *(ptr_u *)(*(uint64_u *)local_e48 + 16) = local_f50;
    v95 = (void *)sub_144febb80(local_e48);
    local_ec8 = v_fmuladd32x4(v75, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v74);
    local_eb8 = v_fmuladd32x4(v75, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v74);
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v95, &local_eb8, &local_ec8, 0);
    *(uint64_u *)&local_e20[1096] = 0xe112ac4;
    sub_144f64030(((struct s_140095710_0 *)(local_e48)), ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), 0);
    if (__builtin_expect(!!((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_e48)), 0) == 0), 0)) {
        v96 = 0;
        a2->f0x9c_32 = 0;
        v97 = 0;
        v98 = NULL;
    } else {
        v99 = ((struct s_1401c2540_0 *)(*(ptr_u *)local_f50));
        v100 = v99->f0x1c_32;
        a2->f0x30_64 = ((uint64_t)v99->f0xc_32 << 32) | v100;
        v101 = (struct s_142454020_37 *)sub_1450dd360((uint16_t)v100);
        if (v101 == NULL) {
            v96 = 0;
            a2->f0x9c_32 = 0;
            v97 = 0;
            v98 = NULL;
        } else {
            *(uint128_u *)&local_5d8[12] = 0;
            *(uint128_t *)local_5d8 = 0;
            local_ed8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_ed8, local_e98);
            v102 = sub_140260c70(local_e98, v101, ((uint64_t)(local_5d8)));
            v103 = ((struct s_142454020_37 *)(*(ptr_u *)&local_5d8[8]));
            *(uint64_u *)local_ef0 = 0;
            *(uint64_u *)&local_ef0[8] = 0xffffffff00000000;
            *(uint32_u *)&local_ef0[16] = 0;
            v98 = (struct s_142454020_37 *)((uint8_t)v102 == 0 ? (uint64_t)v101 : (v103 == NULL ? (uint64_t)v101 : (uint64_t)v103));
            if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_ef0)), (uint64_t)v98->f0x204_32 | 0xffffffff00000000) == 0) {
                v96 = 0;
                a2->f0x9c_32 = v98->f0x170_32;
                v97 = v98->f0x20c_32;
            } else {
                v104 = sub_1404ee9c0(*(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 16) + 13));
                v105 = ((struct s_140001550_33 *)(*(ptr_u *)local_ef0));
                v106 = sub_145352f90(v105);
                v107 = v105 == NULL;
                if (!v107) {
                    if (__builtin_expect(!!((int32_t)v106 >= 1), 1)) {
                        v108 = 0;
                        v109 = (uint32_t)v106 - 1;
                        do {
                            v110 = (uint32_t)(v108 + v109) >> 1;
                            v111 = (uint32_t)sub_145352f70(v105, v110);
                            if (__builtin_expect(!!(v111 < (uint32_t)v104), 0)) {
                                v108 = v110 + 1;
                            } else {
                                if (__builtin_expect(!!(v111 <= (uint32_t)v104), 1)) {
                                    sub_1451e3fc0(local_f1c, v105, v110);
                                    v112 = *(uint32_u *)local_f1c;
                                    if (v112 + 2 <= 2) goto L_b39;
                                    v113 = v112;
                                    goto L_b49;
                                }
                                v109 = v110 - 1;
                            }
                        } while ((int32_t)v108 <= (int32_t)v109);
                    }
                }
            L_b39:
                v114 = sub_145352f90(v105);
                if (v107) {
                    v113 = 0xffffffff;
                } else if ((int32_t)v114 < 1) {
                    v113 = 0xffffffff;
                } else {
                    v115 = 0;
                    v116 = (uint32_t)v114 - 1;
                    do {
                        v117 = (uint32_t)(v115 + v116) >> 1;
                        v118 = (uint32_t)sub_145352f70(v105, v117);
                        if (v118 < 0xe4df46d5) {
                            v115 = v117 + 1;
                        } else {
                            if (v118 == 0xe4df46d5) {
                                sub_1451e3fc0(&local_f20, v105, v117);
                                v113 = local_f20;
                                goto L_b49;
                            }
                            v116 = v117 - 1;
                        }
                    } while ((int32_t)v115 <= (int32_t)v116);
                    v113 = 0xffffffff;
                }
            L_b49:
                v96 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v113, 169)));
                if (v98 == NULL) {
                    a2->f0x9c_32 = 0;
                    v97 = 0;
                    v98 = NULL;
                } else {
                    a2->f0x9c_32 = v98->f0x170_32;
                    v97 = v98->f0x20c_32;
                }
            }
        }
    }
    a2->f0x98_32 = v97;
    v119 = (struct s_142454020_32 *)a1->f0x40_64;
    v120 = (struct s_142454020_40 *)VCALL(v119, 20)(v119, 0);
    if (v120 == NULL || (v120->f0xbd6_8 & 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v121);
    } else {
        v121 = 0;
    }
    local_ea8 = *(uint128_t *)a2;
    a2->f0xa0_f32 = f32_max_x86(as_f32((uint32_t)v121), as_f32((uint32_t)sub_1452db830(&local_ea8)));
    a2->f0x20_64 = (uint64_t)v98;
    a2->f0x28_64 = v96;
    a2->f0x30_64 = 0xffffffff;
    v122 = (uint32_t)a1->f0xd40_8 + 1;
    v123 = (int32_t)a1->f0xc70_32;
    v124 = v122 / v123;
    if ((int32_t)v124 != v124) __trap("de");
    a1->f0xd40_8 = v122 % v123;
    *(uint64_u *)&local_818[48] = 128;
    *(uint32_u *)&local_9a8[388] = 0;
    v125 = *(uint64_u *)&local_9a8[392];
    if (__builtin_expect(!!((uint64_t)local_818 != v125 && v125 != 0), 1)) {
        sub_144d9c130(v125);
    }
    *(uint32_u *)&local_9a8[384] = 6;
    *(uint64_u *)&local_9a8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_e48)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f50)));
    return;
}

uint64_t sub_142454d70(struct class_1461d82e0 *a1, struct s_142454d70_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v16, *v17, *v21, *v22, *v27;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v6;
    struct s_142454d70_34 *v7;
    uint64_t v8, v10, v15, v20, v25, v26;
    float v9;
    struct s_142454d70_35 *v11;
    struct s_142454d70_36 *v12;
    uint32_t v13, v18, v23;
    struct s_144da31b0_0 *v14, *v19, *v24;
    uint128_t local_3f8;
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    if (*(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 16) + 24) == 0 || a2->f0x28_64 != 0) {
        if (a2->f0xa4_f32 > 0.0f) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 56))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                *(uint32_u *)&local_3e8[768] = a2->f0xb4_8;
                *(uint8_t *)&local_6e[22] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 16), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 56)), local_3e8, 1);
                sub_144de1380(local_6e);
            }
            v1 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 56)));
            if (v1 == NULL) goto L_b8;
            v2 = *(ptr_u *)v1;
            VTCALL(v2, 3)(v1, 0xf997622b, v2);
            goto L_b8;
        }
    }
    *(uint64_u *)local_3e8 = a2->f0x38_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3e8)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
L_b8:
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x48_64 + 16) + 36) == 0 || a2->f0x28_64 != 0) {
        if (a2->f0xa8_f32 > 0.0f) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 64))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                *(uint32_u *)&local_3e8[768] = a2->f0xb4_8;
                *(uint8_t *)&local_6e[22] = 0;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 28), ((struct s_140094bc0_1 *)(((char *)((void *)a2)) + 64)), local_3e8, 1);
                sub_144de1380(local_6e);
            }
            v4 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 64)));
            if (v4 == NULL) goto L_142454f42;
            v5 = *(ptr_u *)v4;
            VTCALL(v5, 3)(v4, 0xf997622b, v5);
            goto L_142454f42;
        }
    }
    *(uint64_u *)local_3e8 = a2->f0x40_64;
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3e8)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
L_142454f42:
    v7 = (struct s_142454d70_34 *)a2->f0x28_64;
    if (v7 == NULL) {
        v8 = 0xffffffffffffffff;
    } else {
        v8 = v7->f0x4_64;
    }
    v9 = a2->f0xa4_f32;
    sub_142455180(a1, ((struct s_142455180_1 *)(((char *)((void *)a2)) + 72)), v8, a2->f0xb4_8, (uint32_t)-(int32_t)(0.05f < f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9)) & 0x3f800000);
    if (a2->f0x28_64 != 0) {
        sub_144dece10(local_3e8, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
        v10 = sub_144d9d7a0(*(uint16_u *)local_3e8, *(uint16_u *)&local_3e8[2]);
        v11 = (struct s_142454d70_35 *)a1->f0x40_64;
        v12 = (struct s_142454d70_36 *)VCALL(v11, 20)(v11, 0);
        if (((v12 == NULL) | (uint8_t)v10) == 0 && (v12->f0xbd6_8 & 8) == 0) {
            sub_1450cd320();
        }
        local_3f8 = *(uint128_t *)a2;
        sub_1452db830(&local_3f8);
    }
    v13 = a2->f0x4c_32;
    if (v13 == 0) {
        return v13;
    }
    v14 = (struct s_144da31b0_0 *)a2->f0x50_64;
    v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
    do {
        v16 = (void *)sub_144da31b0(v14);
        if (v16 != NULL) {
            v17 = *(ptr_u *)v16;
            VTCALL(v17, 3)(v16, 0xf997622b, v17);
        }
        v14 = ((struct s_140837590_37 *)(((char *)((void *)v14)) + 24));
        v15 = v15 - 24;
    } while (v15 != 0);
    v18 = a2->f0x4c_32;
    if (v18 == 0) {
        return v18;
    }
    v19 = (struct s_144da31b0_0 *)a2->f0x50_64;
    v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
    do {
        v21 = (void *)sub_144da31b0(v19);
        if (v21 != NULL) {
            v22 = *(ptr_u *)v21;
            VTCALL(v22, 3)(v21, 0x89a858e5, v22);
        }
        v19 = ((struct s_140837590_37 *)(((char *)((void *)v19)) + 24));
        v20 = v20 - 24;
    } while (v20 != 0);
    v23 = a2->f0x4c_32;
    if (v23 == 0) {
        return v23;
    }
    v24 = (struct s_144da31b0_0 *)a2->f0x50_64;
    v25 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4);
    do {
        v26 = sub_144da31b0(v24);
        if (v26 != 0) {
            v27 = *(ptr_u *)v26;
            v26 = VTCALL(v27, 3)(v26, 0xca302578, v27);
        }
        v24 = ((struct s_140837590_37 *)(((char *)((void *)v24)) + 24));
        v25 = v25 - 24;
    } while (v25 != 0);
    return v26;
}

int32_t sub_142455140(struct s_142455140_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = a1->f0xc00_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 + 1 - (*(uint64_u *)(((char *)((void *)a1)) + v3 + 40) == 0);
        v3 = v3 + 192;
        v4 = v5;
    } while (v2 != v3);
    return v5;
}

void sub_142455180(struct class_1461d82e0 *a1, struct s_142455180_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    float v1, v2, v3, v4, v23, v46, v49, v50;
    uint32_t v5, v11, v13, v17, v24, v25, v30, v32, v35, v36, v40, v41, v42, v52;
    void *v6, *v14, *v16, *v18, *v22, *v34, *v38, *v39, *v45, *v53, *v54, *v55;
    uint64_t v7, v8, v15, v19, v26, v27, v28, v29, v33, v37, v43, v44;
    struct s_1409519a0_0 *v9;
    uint128_t v10, v21;
    uint8_t v12;
    bool v20, v47;
    struct s_142455180_32 *v31;
    struct s_142455180_33 *v48;
    struct s_1409519a0_0 *v51;
    uint32_t local_484;
    uint8_t local_480[24];
    uint64_t local_468;
    uint8_t local_438[24];
    uint8_t local_420[700];
    uint8_t local_ee[29];

    v1 = as_f32(a5);
    v2 = *(float_u *)&g_14abbef4c * 3.3333335f;
    v3 = a2->f0x40_f32;
    if (!(v1 > v3)) {
        if (!(v3 > v1)) {
            v4 = v3;
        } else {
            v4 = f32_max_x86(v1, v3 - v2);
            a2->f0x40_f32 = v4;
        }
    } else {
        v4 = f32_min_x86(v1, v2 + v3);
        a2->f0x40_f32 = v4;
    }
    v5 = a2->f0x4_32;
    if (!(v4 > 1e-5f)) {
        if (v5 == 0) {
            a2->f0x4_32 = 0;
            return;
        }
        v6 = (void *)a2->f0x8_64;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        v8 = 0;
        do {
            local_468 = *(uint64_u *)(((char *)(v6)) + v8);
            v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_468)));
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_1409519a0(v9, 1, 0x7585d45d);
            }
            v8 = v8 + 24;
        } while (v7 != v8);
        a2->f0x4_32 = 0;
    } else {
        local_484 = a4;
        if (v5 != 0) {
            v10 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = 0;
            v12 = 0;
            v13 = v5;
            do {
                v14 = (void *)a2->f0x8_64;
                v15 = v11;
                v16 = ((char *)(v14)) + v15 * 24;
                if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0), 0)) {
                    v17 = v13 - 1;
                    if (v17 != v11) {
                        v18 = ((char *)(v14)) + (uint64_t)v17 * 24;
                        *(uint64_u *)(((char *)(v16)) + 16) = *(uint64_u *)(((char *)(v18)) + 16);
                        *(uint128_u *)v16 = *(uint128_u *)v18;
                        v15 = a2->f0x4_32 - 1;
                    }
                    a2->f0x4_32 = v15;
                    v13 = v15;
                } else {
                    v19 = sub_144e66270(*(uint32_u *)(((char *)(v16)) + 8));
                    v20 = (uint32_t)v19 == (uint32_t)sub_144e66270((uint32_t)a3);
                    *(uint8_t *)(((char *)(v16)) + 20) = v20;
                    if (v20) {
                        v21 = (uint128_t)as_u32(v2);
                    } else {
                        v21 = v10;
                    }
                    v22 = ((char *)(v16)) + 16;
                    v23 = as_f32((uint32_t)v21) + *(float_u *)v22;
                    *(uint32_u *)v22 = ~insert128(v21, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
                    v11 = v11 + 1;
                    v13 = a2->f0x4_32;
                    v12 = v12 | v20;
                }
            } while (v11 < v13);
            if ((v12 & 1) != 0) goto L_b45;
        }
        v24 = (uint32_t)sub_144e66270((uint32_t)a3);
        if (v24 != 0xe38fcf16 && v24 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_468)));
            v25 = *(uint32_u *)&local_438[20];
            if (v25 == 0) {
                sub_14544b920(((struct s_1402232b0_2 *)(&local_468)), 0x8f70737e, 1.0f, 1);
            } else {
                v26 = (uint64_t)local_420;
                v27 = (uint64_t)v25 << 3;
                while (*(uint32_u *)v26 != 0x8f70737e) {
                    if (v27 == 8) {
                        sub_14544b920(((struct s_1402232b0_2 *)(&local_468)), 0x8f70737e, 1.0f, 1);
                        goto L_b32;
                    }
                    v26 = v26 + 8;
                    v27 = v27 - 8;
                }
                *(uint32_u *)(v26 + 4) = 0x3f800000;
            }
        L_b32:
            v28 = *(uint64_u *)&g_14ab7ef38;
            *(uint8_t *)&local_ee[22] = 0;
            *(uint8_t *)&local_ee[28] = *(uint8_t *)&local_ee[28] | 2;
            v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v29;
            sub_140639000(((struct s_140091650_0 *)(local_438)), insert128(__clobbered_xmm3, as_u64((double)((float)(int32_t)((uint32_t)v29 & 0x7fffff) * 1.180172e-5f)), 0, 64));
            v30 = local_484;
            *(uint32_u *)&local_420[688] = 0;
            *(uint32_u *)&local_420[696] = v30;
            *(uint32_u *)local_480 = 0;
            *(uint16_u *)&local_480[4] = 0xffff;
            *(uint8_t *)&local_480[6] = 15;
            *(uint8_t *)&local_480[20] = 1;
            *(float_u *)&local_480[16] = v2;
            *(uint64_u *)&local_480[8] = a3;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a3, ((struct s_140094bc0_1 *)(local_480)), &local_468, 1);
            v31 = (struct s_142455180_32 *)sub_144da31b0(((struct s_140837590_37 *)(local_480)));
            if (v31 == NULL) {
                sub_144de1380(local_ee);
            } else {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0) + v31->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
                v32 = a2->f0x4_32;
                if (v32 != a2->f0x0_32) {
                    v33 = v32;
                    v34 = (void *)a2->f0x8_64;
                } else {
                    v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                    if (v35 < 3) {
                        v36 = v32;
                        v34 = ((char *)((void *)a2)) + 16;
                    } else {
                        v34 = (void *)sub_144d9c140(4, ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4));
                        v36 = a2->f0x4_32;
                    }
                    if (v36 != 0) {
                        v37 = v36;
                        memcpy(v34, ((void *)(a2->f0x8_64)), (v37 << 3) + (v37 << 4));
                    }
                    v38 = (void *)a2->f0x8_64;
                    if (((v38 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v38)) == 0) {
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                    a2->f0x8_64 = (uint64_t)v34;
                    a2->f0x0_32 = v35;
                    v33 = a2->f0x4_32;
                }
                a2->f0x4_32 = v33 + 1;
                v39 = ((char *)(v34)) + (uint64_t)(uint32_t)v33 * 24;
                *(uint64_u *)(((char *)(v39)) + 16) = *(uint64_u *)&local_480[16];
                *(uint128_u *)v39 = *(uint128_u *)local_480;
                sub_144de1380(local_ee);
            }
        }
    L_b45:
        v40 = a2->f0x4_32;
        if (__builtin_expect(!!(v40 == 0), 0)) {
            return;
        }
        v41 = 0;
        v42 = v40;
        do {
            v43 = v41;
            v44 = v43 * 24;
            v45 = (void *)(a2->f0x8_64 + v44);
            v46 = *(float_u *)(((char *)(v45)) + 16);
            v47 = f32_unordered(v46, 0.0f);
            if (f32_lessgreater(v46, 0.0f) || v47 || *(uint8_t *)(((char *)(v45)) + 20) != 0) {
                v48 = (struct s_142455180_33 *)sub_144da31b0(((struct s_140837590_37 *)(v45)));
                v49 = v46 * a2->f0x40_f32 * a1->f0x5c_f32;
                v50 = as_f32((as_u32(v49) & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v48->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v49), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v50, f32_fma(v50, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v49) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v41 = v41 + 1;
                v42 = a2->f0x4_32;
            } else {
                v51 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v45)));
                if (v51 != NULL) {
                    sub_1409519a0(v51, 1, 0x7585d45d);
                    v42 = a2->f0x4_32;
                }
                v52 = v42 - 1;
                if (v52 != v41) {
                    v53 = (void *)a2->f0x8_64;
                    v54 = ((char *)(v53)) + (uint64_t)v52 * 24;
                    v55 = ((char *)(v53)) + v44;
                    *(uint64_u *)(((char *)(v55)) + 16) = *(uint64_u *)(((char *)(v54)) + 16);
                    v43 = a2->f0x4_32 - 1;
                    *(uint128_u *)v55 = *(uint128_u *)v54;
                }
                a2->f0x4_32 = v43;
                v42 = v43;
            }
        } while (v41 < v42);
    }
    return;
}

void sub_142455720(struct s_142455720_0 *a1, struct s_142455720_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v20, v21, v27, v29, v42, v43, v49,
        v50, v58, v94;
    struct s_142455720_1 *v2, *v19, *v34, *v39, *v77, *v81, *v84, *v88;
    uint64_t v3, v16, v22, v23, v24, v25, v26, v28, v30, v35;
    void *v9, *v17, *v18, *v31, *v32, *v33, *v44, *v45, *v54, *v55, *v61, *v62, *v64, *v65;
    int32_t v36, v37, v46, v47, v53, v56, v63, v66, v70, v71, v78, v79, v82, v83, v95;
    uint128_t v38, v40, v41, v48, v51, v52, v57, v59, v60, v67, v68, v69, v72, v73, v74, v80, v85, v86,
        v87, v89, v90, v91;
    struct s_142455720_0 *v75, *v76, *v92, *v93, *v97, *v98;
    uint32_t v96;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)((void *)a1)) + (v8 << 4);
                    v10 = *(uint64_u *)(((char *)(v9)) + 8);
                    v11 = *(uint64_u *)v9;
                    if (v3 > (int64_t)v5) {
                        v12 = v8;
                    } else {
                        v13 = v8;
                        do {
                            v14 = v13 << 1;
                            v15 = v14 + 2;
                            v12 = v14 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + (v15 << 4) + 8) <= *(int32_u *)(((char *)((void *)a1)) + (v12 << 4) + 8)) {
                                v12 = v15;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v13 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v12 << 4));
                            v13 = v12;
                        } while (v13 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v12 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v12 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v12 >= v3), 0)) {
                        for (;;) {
                            v16 = (int64_t)(v12 - 1) >> 1;
                            v17 = ((char *)((void *)a1)) + (v16 << 4);
                            if (*(int32_u *)(((char *)(v17)) + 8) <= (int32_t)v10) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v12 << 4)) = *(uint128_u *)v17;
                            if (v16 < v3) {
                                v12 = v16;
                                break;
                            }
                            v12 = v16;
                        }
                    }
                    v18 = ((char *)((void *)a1)) + (v12 << 4);
                    *(uint64_u *)v18 = v11;
                    *(uint64_u *)(((char *)(v18)) + 8) = v10;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    v19 = ((struct s_140014c20_0 *)(((char *)((void *)a2)) - 16));
                    v20 = *(uint64_u *)v19;
                    v21 = *(uint64_u *)(((char *)((void *)a2)) - 8);
                    *(uint128_u *)v19 = *(uint128_u *)a1;
                    v22 = (uint64_t)v19 - (uint64_t)a1;
                    v23 = (v22 >> 4) - 1;
                    v24 = v23 >> 1;
                    if (v24 < 1) {
                        v25 = 0;
                    } else {
                        v26 = 0;
                        do {
                            v27 = v26 << 1;
                            v28 = v27 + 2;
                            v25 = v27 + 1;
                            if (*(int32_u *)(((char *)((void *)a1)) + (v28 << 4) + 8) <= *(int32_u *)(((char *)((void *)a1)) + (v25 << 4) + 8)) {
                                v25 = v28;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v26 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4));
                            v26 = v25;
                        } while (v26 < v24);
                    }
                    if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v24 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v23 << 4));
                        v25 = v23;
                    }
                    if (v25 < 1) goto continue_b108;
                    for (;;) {
                        v29 = v25 - 1;
                        v30 = v29 >> 1;
                        v31 = ((char *)((void *)a1)) + (v30 << 4);
                        if (*(int32_u *)(((char *)(v31)) + 8) <= (int32_t)v21) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v25 << 4)) = *(uint128_u *)v31;
                        if (v29 <= 1) {
                            v25 = 0;
                            break;
                        }
                        v25 = v30;
                    }
                continue_b108:
                    v32 = ((char *)((void *)a1)) + (v25 << 4);
                    *(uint64_u *)v32 = v20;
                    *(uint64_u *)(((char *)(v32)) + 8) = v21;
                    if (v22 <= 16) {
                        return;
                    }
                    a2 = v19;
                }
            }
            v33 = ((char *)((void *)a2)) - 16;
            v34 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + (v3 << 4)));
            v35 = (int64_t)((uint64_t)v33 - (uint64_t)a1) >> 4;
            if (v35 < 41) {
                v36 = v34->f0x8_32;
                if (v36 <= (int32_t)a1->f0x8_32) {
                    v37 = v36;
                } else {
                    v38 = *(uint128_u *)v34;
                    local_58 = v38;
                    *(uint128_u *)a1 = v38;
                    *(uint128_u *)v34 = *(uint128_u *)a1;
                    v37 = v34->f0x8_32;
                }
                if (*(int32_u *)(((char *)((void *)a2)) - 8) <= v37) {
                    v39 = v34;
                } else {
                    v40 = *(uint128_u *)v33;
                    local_58 = v40;
                    *(uint128_u *)v34 = v40;
                    *(uint128_u *)v33 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 <= (int32_t)a1->f0x8_32) {
                        v39 = v34;
                    } else {
                        v41 = *(uint128_u *)v34;
                        local_58 = v41;
                        *(uint128_u *)v34 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v41;
                        v39 = v34;
                    }
                }
            } else {
                v42 = (uint64_t)(v35 + 1) >> 3;
                v43 = v42 << 4;
                v44 = ((char *)((void *)a1)) + v43;
                v45 = ((char *)(v44)) + 8;
                v46 = *(uint32_u *)v45;
                if (v46 <= (int32_t)a1->f0x8_32) {
                    v47 = v46;
                } else {
                    v48 = *(uint128_u *)v44;
                    local_58 = v48;
                    *(uint128_u *)v44 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v48;
                    v47 = *(uint32_u *)v45;
                }
                v49 = v42 << 5;
                v50 = v49 + (uint64_t)a1;
                if (*(int32_u *)(v50 + 8) > v47) {
                    v51 = *(uint128_u *)v50;
                    local_58 = v51;
                    *(uint128_u *)v44 = v51;
                    *(uint128_u *)v50 = *(uint128_u *)v44;
                    if (*(int32_u *)v45 > (int32_t)a1->f0x8_32) {
                        v52 = *(uint128_u *)v44;
                        local_58 = v52;
                        *(uint128_u *)a1 = v52;
                        *(uint128_u *)v44 = *(uint128_u *)a1;
                    }
                }
                v53 = v34->f0x8_32;
                v54 = ((char *)((void *)v34)) - v43;
                v55 = ((char *)(v54)) + 8;
                if (v53 <= *(int32_u *)v55) {
                    v56 = v53;
                } else {
                    v57 = *(uint128_u *)v34;
                    local_58 = v57;
                    *(uint128_u *)v54 = v57;
                    *(uint128_u *)v34 = *(uint128_u *)v54;
                    v56 = v34->f0x8_32;
                }
                v58 = v43 + (uint64_t)v34;
                if (*(int32_u *)(v58 + 8) > v56) {
                    v59 = *(uint128_u *)v58;
                    local_58 = v59;
                    *(uint128_u *)v34 = v59;
                    *(uint128_u *)v58 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 > *(int32_u *)v55) {
                        v60 = *(uint128_u *)v34;
                        local_58 = v60;
                        *(uint128_u *)v54 = v60;
                        *(uint128_u *)v34 = *(uint128_u *)v54;
                    }
                }
                v61 = ((char *)(v33)) + (-v42 << 4);
                v62 = ((char *)(v61)) + 8;
                v63 = *(uint32_u *)v62;
                v64 = ((char *)(v33)) - v49;
                v65 = ((char *)(v64)) + 8;
                if (v63 <= *(int32_u *)v65) {
                    v66 = v63;
                } else {
                    v67 = *(uint128_u *)v61;
                    local_58 = v67;
                    *(uint128_u *)v61 = *(uint128_u *)v64;
                    *(uint128_u *)v64 = v67;
                    v66 = *(uint32_u *)v62;
                }
                if (*(int32_u *)(((char *)((void *)a2)) - 8) > v66) {
                    v68 = *(uint128_u *)v33;
                    local_58 = v68;
                    *(uint128_u *)v61 = v68;
                    *(uint128_u *)v33 = *(uint128_u *)v61;
                    if (*(int32_u *)v62 > *(int32_u *)v65) {
                        v69 = *(uint128_u *)v61;
                        local_58 = v69;
                        *(uint128_u *)v64 = v69;
                        *(uint128_u *)v61 = *(uint128_u *)v64;
                    }
                }
                v70 = v34->f0x8_32;
                if (v70 <= *(int32_u *)v45) {
                    v71 = v70;
                } else {
                    v72 = *(uint128_u *)v34;
                    local_58 = v72;
                    *(uint128_u *)v34 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = v72;
                    v71 = v34->f0x8_32;
                }
                if (*(int32_u *)v62 <= v71) {
                    v39 = v34;
                } else {
                    v73 = *(uint128_u *)v61;
                    local_58 = v73;
                    *(uint128_u *)v34 = v73;
                    *(uint128_u *)v61 = *(uint128_u *)v34;
                    if ((int32_t)v34->f0x8_32 <= *(int32_u *)v45) {
                        v39 = v34;
                    } else {
                        v74 = *(uint128_u *)v34;
                        local_58 = v74;
                        *(uint128_u *)v34 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = v74;
                        v39 = v34;
                    }
                }
            }
            while ((uint64_t)v39 > (uint64_t)a1) {
                if (v39->f0x8_32 != *(uint32_u *)(((char *)((void *)v39)) - 8)) break;
                v39 = ((struct s_140014c20_0 *)(((char *)((void *)v39)) - 16));
            }
            v75 = ((struct s_140251fc0_0 *)(((char *)((void *)v34)) + 16));
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (v39->f0x8_32 != v75->f0x8_32) break;
                v75 = ((struct s_140251fc0_0 *)(((char *)((void *)v75)) + 16));
            }
            v76 = v75;
            v77 = v39;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = v39->f0x8_32;
                    v79 = v75->f0x8_32;
                    if (v78 <= v79) {
                        if (v78 < v79) goto L_b42;
                        if (v75 != v76) {
                            v80 = *(uint128_u *)v76;
                            local_58 = v80;
                            *(uint128_u *)v75 = v80;
                            *(uint128_u *)v76 = *(uint128_u *)v75;
                        }
                        v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                    }
                    v75 = ((struct s_140251fc0_0 *)(((char *)((void *)v75)) + 16));
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v81 = v77;
                } else {
                    do {
                        v82 = v39->f0x8_32;
                        v81 = ((struct s_140014c20_0 *)(((char *)((void *)v77)) - 16));
                        v83 = *(uint32_u *)(((char *)((void *)v77)) - 8);
                        if (v83 <= v82) {
                            if (v83 < v82) {
                                v81 = v77;
                                goto L_b52;
                            }
                            v84 = ((struct s_140014c20_0 *)(((char *)((void *)v39)) - 16));
                            if (v77 == v39) {
                                v39 = v84;
                            } else {
                                v85 = *(uint128_u *)v84;
                                local_58 = v85;
                                *(uint128_u *)v81 = v85;
                                *(uint128_u *)v84 = *(uint128_u *)v81;
                                v39 = v84;
                            }
                        }
                        v77 = v81;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v75 == a2 && (void *)v81 == a1) break;
                if ((void *)v81 == a1) {
                    if (v76 != v75) {
                        *(uint128_u *)v39 = *(uint128_u *)v76;
                        v86 = *(uint128_u *)v39;
                        *(uint128_u *)v76 = v86;
                    }
                    v87 = *(uint128_u *)v39;
                    local_58 = v87;
                    *(uint128_u *)v39 = *(uint128_u *)v75;
                    *(uint128_u *)v75 = v87;
                    v75 = ((struct s_140251fc0_0 *)(((char *)((void *)v75)) + 16));
                    v39 = ((struct s_140014c20_0 *)(((char *)((void *)v39)) + 16));
                    v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) + 16));
                    v77 = v81;
                } else {
                    v77 = ((struct s_140014c20_0 *)(((char *)((void *)v81)) - 16));
                    if ((void *)v75 == a2) {
                        v88 = ((struct s_140014c20_0 *)(((char *)((void *)v39)) - 16));
                        if (v81 != v39) {
                            *(uint128_u *)v77 = *(uint128_u *)v88;
                            v89 = *(uint128_u *)v77;
                            *(uint128_u *)v88 = v89;
                        }
                        v90 = *(uint128_u *)v88;
                        local_58 = v90;
                        v76 = ((struct s_140251fc0_0 *)(((char *)((void *)v76)) - 16));
                        *(uint128_u *)v76 = v90;
                        *(uint128_u *)v88 = *(uint128_u *)v76;
                        v39 = v88;
                    } else {
                        v91 = *(uint128_u *)v75;
                        local_58 = v91;
                        *(uint128_u *)v75 = *(uint128_u *)v77;
                        *(uint128_u *)v77 = v91;
                        v75 = ((struct s_140251fc0_0 *)(((char *)((void *)v75)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v39 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)), 0)) {
                sub_142455720(v76, a2, a3);
                v2 = v39;
                a2 = v39;
                v76 = a1;
            } else {
                sub_142455720(a1, v39, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v76;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_64 == a2) {
        return;
    }
    v92 = a1;
    v93 = ((struct s_140251fc0_0 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        v94 = v92->f0x10_64;
        v95 = v92->f0x18_32;
        v96 = v92->f0x1c_32;
        if (v95 <= (int32_t)a1->f0x8_32) {
            if (v95 <= *(int32_u *)(((char *)((void *)v93)) - 8)) {
                v97 = v93;
            } else {
                v98 = v93;
                for (;;) {
                    v97 = ((struct s_140251fc0_0 *)(((char *)((void *)v98)) - 16));
                    *(uint128_u *)v98 = *(uint128_u *)v97;
                    if (v95 > *(int32_u *)(((char *)((void *)v98)) - 24)) {
                        v98 = v97;
                    } else {
                        break;
                    }
                }
            }
            v97->f0x0_64 = v94;
        } else {
            sub_140301860(a1, v93, ((char *)((void *)v92)) + 32);
            a1->f0x0_64 = v94;
            v97 = a1;
        }
        v97->f0x8_32 = v95;
        v97->f0xc_32 = v96;
        if ((void *)&v93->f0x10_64 != a2) {
            v92 = v93;
            v93 = ((struct s_140251fc0_0 *)(((char *)((void *)v93)) + 16));
        } else {
            break;
        }
    }
    return;
}
