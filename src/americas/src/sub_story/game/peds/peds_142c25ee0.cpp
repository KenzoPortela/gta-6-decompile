#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/physics/physics_1416b6940.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7690.h"
#include "americas/src/sub_story/game/physics/physics_142c252e0.h"
#include "americas/src/sub_story/game/peds/peds_142da2170.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142daf890.h"
#include "americas/src/sub_story/game/renderer/renderer_1430da650.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144310970.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b790.h"

int8_t class_146347150::vf10(struct s_1400016d0_33 *a2, uint64_t a3)
{
    float v1;
    uint64_t v2, v3, v6, v7;
    uint16_t v4;
    void *v5;
    struct s_142c25ee0_32 *v8;
    struct s_142c25ee0_33 *v9;
    uint32_t v10, v11;
    uint8_t local_210[56];
    uint8_t local_1d8[76];
    uint8_t local_188[68];
    uint8_t local_138[79];
    uint8_t local_e8[170];

    sub_140817870(((struct s_140813400_34 *)(local_210)));
    sub_140817870(((struct s_140813400_34 *)(local_1d8)));
    *(uint64_u *)&local_1d8[56] = 0;
    *(uint32_u *)&local_1d8[64] = 0;
    *(uint32_u *)&local_1d8[72] = 0;
    *(uint32_u *)&local_188[64] = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(local_188)));
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0x3f80000000000000;
    *(uint128_t *)&local_138[16] = 0;
    *(uint64_u *)&local_138[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_138[48] = 0;
    *(uint32_u *)&local_138[64] = 0x1ffff;
    *(uint64_u *)&local_138[68] = 0;
    *(uint16_u *)&local_138[76] = 255;
    *(uint8_t *)&local_138[78] = 0;
    *(uint128_t *)&local_e8[80] = 0;
    *(uint64_u *)&local_e8[96] = 0;
    *(v256_u *)&local_e8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[144] = 0x358637bd;
    *(uint16_u *)&local_e8[148] = 0;
    *(uint64_u *)&local_e8[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_e8[160] = 0xbf800000;
    *(uint8_t *)&local_e8[164] = 1;
    *(uint32_u *)&local_e8[165] = 0;
    *(uint8_t *)&local_e8[169] = 0;
    this->sub_142c26f10(((struct s_140001550_33 *)(local_210)), ((struct s_142c26f10_2 *)(local_138)), a2, a3);
    v1 = this->f0x88_f32;
    v2 = sub_1430da650(((struct s_140813400_34 *)(local_210)), ((struct s_1408172e0_1 *)(local_138)), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), (uint128_t)*(uint32_u *)&g_149aa27d0, (uint128_t)as_u32(v1)));
    v3 = *(uint64_u *)&local_e8[96];
    if (v3 != 0) {
        ((fn_t)v3)(local_e8);
    }
    *(uint32_u *)&local_188[64] = 0;
    v4 = *(uint16_u *)&local_1d8[66];
    if (v4 == 0) {
        return (uint32_t)v2 == 0;
    }
    v5 = *(ptr_u *)&local_1d8[56];
    v6 = (uint64_t)((uint32_t)v4 << 5) * 3;
    v7 = 0;
    do {
        v8 = ((struct s_142c25ee0_32 *)(*(ptr_u *)(((char *)(v5)) + v7 + 88)));
        if (v8 == NULL) goto continue_b5;
        v9 = (struct s_142c25ee0_33 *)v8->f0x18_64;
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
        if (v9 == NULL) goto continue_b5;
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    continue_b5:
        v7 = v7 + 96;
    } while (v6 != v7);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return (uint32_t)v2 == 0;
}

uint64_t class_146347150::vf11(uint64_t a2)
{
    struct s_142c260e0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142c260e0_33 *v4;
    uint32_t local_1c;

    v1 = ((struct s_142c260e0_32 *)(*(ptr_u *)&g_149dc62c0));
    v2 = this->f0x1c_32;
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x170_64)), v1->f0x178_16, v2)));
    if (v3 == 0) {
        sub_142c27680(((struct s_1400262f0_0 *)(v1->f0x200_64)), v1->f0x208_16, &local_1c, v2, a2);
        v4 = ((struct s_142c260e0_33 *)(*(ptr_u *)&g_149dc62c0));
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x170_64)), v4->f0x178_16, local_1c)));
    }
    return v3;
}

uint64_t class_146347150::vf12(uint64_t a2)
{
    struct s_142c26160_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142c26160_33 *v4;
    uint32_t local_1c;

    v1 = ((struct s_142c26160_32 *)(*(ptr_u *)&g_149dc62c0));
    v2 = this->f0x80_32;
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x188_64)), v1->f0x190_16, v2)));
    if (v3 == 0) {
        sub_142c27680(((struct s_1400262f0_0 *)(v1->f0x200_64)), v1->f0x208_16, &local_1c, v2, a2);
        v4 = ((struct s_142c26160_33 *)(*(ptr_u *)&g_149dc62c0));
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x188_64)), v4->f0x190_16, local_1c)));
    }
    return v3;
}

uint64_t class_146347150::vf13(uint64_t a2)
{
    struct s_142c261f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_142c261f0_33 *v4;
    uint32_t local_1c;

    v1 = ((struct s_142c261f0_32 *)(*(ptr_u *)&g_149dc62c0));
    v2 = this->f0x20_32;
    v3 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x1a0_64)), v1->f0x1a8_16, v2)));
    if (v3 == 0) {
        sub_142c27680(((struct s_1400262f0_0 *)(v1->f0x200_64)), v1->f0x208_16, &local_1c, v2, a2);
        v4 = ((struct s_142c261f0_33 *)(*(ptr_u *)&g_149dc62c0));
        return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x1a0_64)), v4->f0x1a8_16, local_1c)));
    }
    return v3;
}

uint64_t class_146347150::vf14(struct s_142c26270_1 *a2, struct s_1400016d0_33 *a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v17, v19, v20, v23, v24, v27, v30, v31, v34, v37, v38, v41, v44,
        v45, v50, v53, v54;
    uint64_t v2, v6, v8, v12, v13, v14, v21, v28, v35, v42, v46, v47, v51, v55, v56;
    void *v3, *v9, *v15, *v18, *v22, *v25, *v26, *v29, *v32, *v33, *v36, *v39, *v40, *v43, *v48, *v52,
        *v57;
    int32_t v16;
    float v49;
    uint16_t local_57;
    uint8_t local_55;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a2->f0x194_32;
    if (v1 != a2->f0x190_32) {
        v2 = v1;
        v3 = (void *)a2->f0x198_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a2->f0x194_32;
        if (v5 != 0) {
            memcpy(v3, ((void *)(a2->f0x198_64)), (uint64_t)v5 << 3);
        }
        v6 = a2->f0x198_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a2->f0x198_64 = (uint64_t)v3;
        a2->f0x190_32 = v4;
        v2 = a2->f0x194_32;
    }
    a2->f0x194_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = 0x100efa564c1;
    v7 = a2->f0x194_32;
    if (v7 != a2->f0x190_32) {
        v8 = v7;
        v9 = (void *)a2->f0x198_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
        v11 = a2->f0x194_32;
        if (v11 != 0) {
            memcpy(v9, ((void *)(a2->f0x198_64)), (uint64_t)v11 << 3);
        }
        v12 = a2->f0x198_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x198_64 = (uint64_t)v9;
        a2->f0x190_32 = v10;
        v8 = a2->f0x194_32;
    }
    a2->f0x194_32 = v8 + 1;
    *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = 0x1001a9cbe14;
    v13 = this->vt->vf9(this, 0x1001a9cbe14);
    if (a3 == NULL) {
        return this->vt->vf16__purecall(this, a2, a3);
    }
    if ((uint8_t)v13 == 0) {
        return this->vt->vf16__purecall(this, a2, a3);
    }
    v14 = ((uint64_t)(sub_14520f7a0(a3->f0x9c_32)));
    if (v14 == 0) {
        return this->vt->vf16__purecall(this, a2, a3);
    }
    v15 = (void *)(v14 + 3008);
    if ((uint8_t)sub_144fde3f0(v15) == 0) {
        return this->vt->vf16__purecall(this, a2, a3);
    }
    local_4c = 0;
    local_50 = 0;
    local_54 = 0xbf800000;
    if ((uint8_t)sub_142c26bc0(this, v15, a3, &local_4c, ((uint64_t)(&local_50)), ((uint64_t)(&local_54))) == 0) {
        return this->vt->vf16__purecall(this, a2, a3);
    }
    v16 = a2->f0x94_32;
    v17 = local_50;
    a2->f0x94_32 = v16 + 1;
    v18 = ((char *)((void *)a2)) + (int64_t)v16 * 12;
    *(uint32_u *)(((char *)(v18)) + 100) = v17;
    *(uint32_u *)(((char *)(v18)) + 104) = 0xe4df46d5;
    *(uint8_t *)(((char *)(v18)) + 108) = 0;
    v19 = local_4c;
    v20 = a2->f0xd4_32;
    if (v20 != a2->f0xd0_32) {
        v21 = v20;
        v22 = (void *)a2->f0xd8_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        if (v23 < 5) {
            v24 = v20;
            v22 = ((char *)((void *)a2)) + 224;
        } else {
            v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 4);
            v24 = a2->f0xd4_32;
        }
        if (v24 != 0) {
            memcpy(v22, ((void *)(a2->f0xd8_64)), (uint64_t)v24 << 4);
        }
        v25 = (void *)a2->f0xd8_64;
        if (((v25 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v25)) == 0) {
            sub_144d9c130(((uint64_t)(v25)));
        }
        a2->f0xd8_64 = (uint64_t)v22;
        a2->f0xd0_32 = v23;
        v21 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v21 + 1;
    v26 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 4);
    *(uint32_u *)v26 = v17;
    *(uint32_u *)(((char *)(v26)) + 4) = 0x933c78e6;
    *(uint32_u *)(((char *)(v26)) + 8) = v19;
    *(uint8_t *)(((char *)(v26)) + 12) = 0;
    *(uint16_u *)(((char *)(v26)) + 13) = local_57;
    *(uint8_t *)(((char *)(v26)) + 15) = local_55;
    v27 = a2->f0xd4_32;
    if (v27 != a2->f0xd0_32) {
        v28 = v27;
        v29 = (void *)a2->f0xd8_64;
    } else {
        v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        if (v30 < 5) {
            v31 = v27;
            v29 = ((char *)((void *)a2)) + 224;
        } else {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 4);
            v31 = a2->f0xd4_32;
        }
        if (v31 != 0) {
            memcpy(v29, ((void *)(a2->f0xd8_64)), (uint64_t)v31 << 4);
        }
        v32 = (void *)a2->f0xd8_64;
        if (((v32 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v32)) == 0) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        a2->f0xd8_64 = (uint64_t)v29;
        a2->f0xd0_32 = v30;
        v28 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v28 + 1;
    v33 = ((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 4);
    *(uint32_u *)v33 = v17;
    *(uint32_u *)(((char *)(v33)) + 4) = 0x1d5b1dac;
    *(uint32_u *)(((char *)(v33)) + 8) = v19;
    *(uint8_t *)(((char *)(v33)) + 12) = 0;
    *(uint16_u *)(((char *)(v33)) + 13) = local_57;
    *(uint8_t *)(((char *)(v33)) + 15) = local_55;
    v34 = a2->f0xd4_32;
    if (v34 != a2->f0xd0_32) {
        v35 = v34;
        v36 = (void *)a2->f0xd8_64;
    } else {
        v37 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        if (v37 < 5) {
            v38 = v34;
            v36 = ((char *)((void *)a2)) + 224;
        } else {
            v36 = (void *)sub_144d9c140(4, (uint64_t)v37 << 4);
            v38 = a2->f0xd4_32;
        }
        if (v38 != 0) {
            memcpy(v36, ((void *)(a2->f0xd8_64)), (uint64_t)v38 << 4);
        }
        v39 = (void *)a2->f0xd8_64;
        if (((v39 == NULL) | ((uint64_t)a2 + 224 == (uint64_t)v39)) == 0) {
            sub_144d9c130(((uint64_t)(v39)));
        }
        a2->f0xd8_64 = (uint64_t)v36;
        a2->f0xd0_32 = v37;
        v35 = a2->f0xd4_32;
    }
    a2->f0xd4_32 = v35 + 1;
    v40 = ((char *)(v36)) + ((uint64_t)(uint32_t)v35 << 4);
    *(uint32_u *)v40 = v17;
    *(uint32_u *)(((char *)(v40)) + 4) = 0x80b4c532;
    *(uint32_u *)(((char *)(v40)) + 8) = v19;
    *(uint8_t *)(((char *)(v40)) + 12) = 0;
    *(uint16_u *)(((char *)(v40)) + 13) = local_57;
    *(uint8_t *)(((char *)(v40)) + 15) = local_55;
    v41 = a2->f0x174_32;
    if (v41 != a2->f0x170_32) {
        v42 = v41;
        v43 = (void *)a2->f0x178_64;
    } else {
        v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
        v43 = (void *)sub_144d9c140(4, ((uint64_t)v44 << 2) + ((uint64_t)v44 << 3));
        v45 = a2->f0x174_32;
        if (v45 != 0) {
            memcpy(v43, ((void *)(a2->f0x178_64)), ((uint64_t)v45 << 2) + ((uint64_t)v45 << 3));
        }
        v46 = a2->f0x178_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        a2->f0x178_64 = (uint64_t)v43;
        a2->f0x170_32 = v44;
        v42 = a2->f0x174_32;
    }
    v47 = (uint32_t)v42;
    a2->f0x174_32 = v42 + 1;
    v48 = ((char *)(v43)) + v47 * 12;
    *(uint64_u *)v48 = 0x3f0000000793b782;
    *(uint8_t *)(((char *)(v48)) + 8) = 1;
    v49 = as_f32(local_54);
    if (!(v49 > 0.0f)) {
        return v47 * 3;
    }
    v50 = a2->f0x174_32;
    if (v50 != a2->f0x170_32) {
        v51 = v50;
        v52 = (void *)a2->f0x178_64;
    } else {
        v53 = (v50 > 1 ? v50 >> 1 : 1) + v50;
        v52 = (void *)sub_144d9c140(4, ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3));
        v54 = a2->f0x174_32;
        if (v54 != 0) {
            memcpy(v52, ((void *)(a2->f0x178_64)), ((uint64_t)v54 << 2) + ((uint64_t)v54 << 3));
        }
        v55 = a2->f0x178_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        a2->f0x178_64 = (uint64_t)v52;
        a2->f0x170_32 = v53;
        v51 = a2->f0x174_32;
    }
    v56 = (uint32_t)v51;
    a2->f0x174_32 = v51 + 1;
    v57 = ((char *)(v52)) + v56 * 12;
    *(uint32_u *)v57 = 0xb7fe0289;
    *(float_u *)(((char *)(v57)) + 4) = v49;
    *(uint8_t *)(((char *)(v57)) + 8) = 1;
    return v56 * 3;
}

void class_1463471e0::vf17(uint64_t a2, struct s_1400016d0_33 *a3)
{
    uint16_t v1;
    uint32_t v2, v3, v8, v17, v19;
    uint64_t v4, v5, v6, v7, v9, v10, v16, v18, v20;
    uint128_t v11;
    struct s_142c268a0_33 *v12;
    struct s_142c268a0_34 *v13;
    float v14;
    struct s_142c268a0_35 *v15;
    uint8_t local_1bc[36];
    uint8_t local_198[20];
    uint8_t local_180[258];

    v1 = this->f0x98_16;
    *(uint64_u *)&local_1bc[28] = a2;
    if (v1 == 0) {
        v2 = this->f0x78_32;
        if (v2 == 0) {
            return;
        }
        v3 = v2;
    } else {
        *(uint64_u *)&local_1bc[4] = 0;
        *(uint64_u *)&local_1bc[20] = 0;
        *(uint64_u *)&local_1bc[12] = a2 + 112;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = this->f0x90_64 + v4;
            v8 = *(uint32_u *)v7;
            if (v8 == 0) goto continue_b18;
            if (*(uint64_u *)(v7 + 8) == 0) {
                v9 = *(uint64_u *)&local_1bc[12];
                *(uint32_u *)&local_180[8] = 0;
                *(ptr_u *)local_180 = (void *)&g_1466e1730;
                *(uint32_u *)&local_180[16] = v8;
                ((struct class_1466e1730 *)((struct class_1466e1730 *)local_180))->vf3(((void *)(v9)));
            } else {
                if (v5 == 0) {
                    if ((((a3 == NULL) | *(uint8_t *)&local_1bc[20]) & 1) == 0) {
                        v10 = ((uint64_t)(sub_14520f7a0(a3->f0x9c_32)));
                        if (v10 == 0) {
                            v11 = 0xbf800000;
                        } else {
                            v12 = (struct s_142c268a0_33 *)sub_142da4c20(((void *)(v10)), 1);
                            v13 = (struct s_142c268a0_34 *)sub_142da2170(v12->f0x30_64, v12->f0x38_64);
                            if (v13 == NULL) {
                                v11 = 0xbf800000;
                            } else {
                                v14 = v13->f0x34_f32;
                                if (!(v14 >= 0.0f)) {
                                    v11 = 0xbf800000;
                                } else {
                                    v15 = (struct s_142c268a0_35 *)v12->f0x8_64;
                                    if (v15 == NULL) {
                                        v11 = (uint128_t)as_u32(v14);
                                    } else {
                                        v11 = (uint128_t)as_u32(v14 + v15->f0x40_f32);
                                    }
                                }
                            }
                        }
                        *(uint32_u *)local_1bc = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v5 = ((uint64_t)(sub_144315dd0(a3, v11, 0, 0, 1, 0, 0, ((uint64_t)(local_1bc)))));
                        *(uint64_u *)&local_1bc[20] = (v5 & 0xffffffffffffff00) | 1;
                    } else {
                        v5 = 0;
                    }
                }
                *(uint16_u *)local_180 = 0;
                *(uint8_t *)&local_180[2] = 1;
                *(uint16_u *)&local_180[72] = 0;
                *(v256_u *)&local_180[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_180[112] = 0;
                *(v256_u *)&local_180[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_180[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_180, 0, a3);
                sub_144ed0120(local_180, 1, ((void *)(v5)));
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(this->f0x90_64 + v4 + 8))), ((struct s_1400704c0_1 *)(local_180))) != 0) {
                    v16 = *(uint64_u *)&local_1bc[12];
                    v17 = *(uint32_u *)(this->f0x90_64 + v4);
                    *(uint32_u *)&local_198[8] = 0;
                    *(ptr_u *)local_198 = (void *)&g_1466e1730;
                    *(uint32_u *)&local_198[16] = v17;
                    ((struct class_1466e1730 *)((struct class_1466e1730 *)local_198))->vf3(((void *)(v16)), (uint64_t)(&v18));
                    *(uint64_u *)&local_1bc[4] = (v18 & 0xffffffffffffff00) | 1;
                }
            }
        continue_b18:
            v6 = v6 + 1;
            v4 = v4 + 16;
        } while (v6 < this->f0x98_16);
        v19 = this->f0x78_32;
        if (v19 == 0) {
            return;
        }
        if ((*(uint8_t *)&local_1bc[4] & 1) != 0) {
            v3 = v19;
            goto L_b26;
        }
        v3 = v19;
    }
    if (this->f0xa0_8 != 1) {
        return;
    }
L_b26:
    *(uint32_u *)&local_180[8] = 0;
    *(ptr_u *)local_180 = (void *)&g_1466e1730;
    v20 = *(uint64_u *)&local_1bc[28];
    *(uint32_u *)&local_180[16] = v3;
    ((struct class_1466e1730 *)((struct class_1466e1730 *)local_180))->vf3(((void *)(v20 + 112)));
    return;
}

struct class_14659e650 *class_1466e1730__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd3918));
}

int8_t sub_142c26bc0(struct class_146347150 *a1, void *a2, struct s_142c26f10_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v15, *v19;
    uint8_t v3;
    float v4;
    uint128_t v5, v9;
    struct s_142c26bc0_32 *v6, *v11;
    struct s_144310420_2 *v7;
    int32_t v8, v13;
    uint64_t v10, v14, v16, v20, v21;
    int64_t v12;
    uint16_t v17;
    struct s_142c26bc0_33 *v18;
    struct s_142c26bc0_34 *v22;
    uint32_t v23, v24;
    uint8_t local_2a8[40];
    uint8_t local_280[56];
    uint8_t local_248[76];
    uint8_t local_1f8[68];
    uint8_t local_1a8[64];
    uint8_t local_168[79];
    uint8_t local_118[170];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0xbf800000;
    if (a1->f0x78_32 == 0) {
        return 0;
    }
    sub_140817870(((struct s_140813400_34 *)(local_280)));
    sub_140817870(((struct s_140813400_34 *)(local_248)));
    *(uint64_u *)&local_248[56] = 0;
    *(uint32_u *)&local_248[64] = 0;
    *(uint32_u *)&local_248[72] = 0;
    *(uint32_u *)&local_1f8[64] = 8;
    sub_140817ef0(((struct s_1400df830_33 *)(local_1f8)));
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[8] = 0x3f80000000000000;
    *(uint128_t *)&local_168[16] = 0;
    *(uint64_u *)&local_168[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_168[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = 0x1ffff;
    *(uint64_u *)&local_168[68] = 0;
    *(uint16_u *)&local_168[76] = 255;
    *(uint8_t *)&local_168[78] = 0;
    *(uint128_t *)&local_118[80] = 0;
    *(uint64_u *)&local_118[96] = 0;
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[144] = 0x358637bd;
    *(uint16_u *)&local_118[148] = 0;
    *(uint64_u *)&local_118[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_118[160] = 0xbf800000;
    *(uint8_t *)&local_118[164] = 1;
    *(uint32_u *)&local_118[165] = 0;
    *(uint8_t *)&local_118[169] = 0;
    ((struct class_146347150 *)(a1))->sub_142c26f10(((struct s_140001550_33 *)(local_280)), ((struct s_142c26f10_2 *)(local_168)), a3, ((uint64_t)(a2)));
    sub_140817720(((struct s_140817720_0 *)(local_280)), ((struct s_1408172e0_1 *)(local_168)));
    v3 = 1;
    if (*(int32_u *)&local_1f8[64] >= 1) {
        v4 = a1->f0x88_f32;
        v5 = *(uint32_u *)&g_149aa27d0;
        v6 = ((struct s_140813400_35 *)(*(ptr_u *)local_1f8));
        v7 = (struct s_144310420_2 *)a1->vt->vf13(a1, a3);
        v8 = *(uint32_u *)&local_1f8[64];
        if (v8 >= 1) {
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), v5, (uint128_t)as_u32(v4));
            if (v7 == NULL) {
                v10 = 0;
                do {
                    v11 = ((struct s_140813400_35 *)(*(ptr_u *)(local_2a8 + (v10 << 3) + 176)));
                    if (v11 != NULL && as_f32((uint32_t)v9) >= v11->f0x50_f32) goto L_b17;
                    v10 = v10 + 1;
                } while ((uint32_t)v8 != v10);
            } else {
                v12 = 0;
                v13 = v8;
                for (;;) {
                    v11 = ((struct s_140813400_35 *)(*(ptr_u *)(local_2a8 + (v12 << 3) + 176)));
                    if (v11 == NULL || !(as_f32((uint32_t)v9) >= v11->f0x50_f32)) goto continue_b10;
                    if ((uint8_t)sub_144310970(local_1a8, a3, ((struct class_14655f2f0 *)(v11->f0x58_64)), v11->f0x8_32, 0) != 0) {
                        ((void (*)(FD_ANYARGS))sub_144310420)(a3, local_1a8, v7, 1,   &v14);
                        if ((uint8_t)v14 != 0) goto L_b17;
                    }
                    v13 = *(uint32_u *)&local_1f8[64];
                continue_b10:
                    v12 = v12 + 1;
                    if (v12 >= v13) break;
                }
            }
        }
        if (v6 == NULL) goto L_b18;
        v11 = v6;
    L_b17:
        v15 = (void *)a5;
        *(uint32_u *)a4 = v11->f0x0_32;
        *(uint32_u *)v15 = v11->f0x4_32;
        *(uint32_u *)a6 = v11->f0x8_32;
        v3 = 0;
    }
L_b18:
    v16 = *(uint64_u *)&local_118[96];
    if (v16 != 0) {
        ((fn_t)v16)(local_118);
    }
    *(uint32_u *)&local_1f8[64] = 0;
    v17 = *(uint16_u *)&local_248[66];
    if (v17 == 0) {
        v18 = (struct s_142c26bc0_33 *)(uint64_t)v17;
        if (v3 == 0) {
            return 1;
        }
        return 0;
    }
    v19 = *(ptr_u *)&local_248[56];
    v20 = (uint64_t)((uint32_t)v17 << 5) * 3;
    v21 = 0;
    do {
        v18 = ((struct s_142c26bc0_33 *)(*(ptr_u *)(((char *)(v19)) + v21 + 88)));
        if (v18 == NULL) goto continue_b23;
        v22 = (struct s_142c26bc0_34 *)v18->f0x18_64;
        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
        if (v23 == 1) {
            VCALL(v18, 0)(v18, 1,   &v18);
        }
        if (v22 == NULL) goto continue_b23;
        v24 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v22, 0)(v22, 1,   &v18);
        }
    continue_b23:
        v21 = v21 + 96;
    } while (v20 != v21);
    if (v19 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19,   &v18);
    }
    if (v3 == 0) {
        return 1;
    }
    return 0;
}

void class_146347150::sub_142c26f10(struct s_140001550_33 *a2, struct s_142c26f10_2 *a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    struct s_142c26f10_32 *v1;
    void *v2, *v68, *v73, *v76, *v82, *v86;
    bool v3, v80;
    v256_t v4, v59, v61;
    uint32_t v5, v24, v60, v62, v63, v66, v67, v69, v71, v72, v75, v77, v78, v79;
    struct s_142c26f10_33 *v6;
    float v7, v20, v21, v23;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v70, v74;
    uint64_t v56, v64, v85;
    struct s_142c26f10_34 *v65;
    struct s_140079270_0 *v81;
    struct s_142c26f10_35 *v83;
    int32_t v84;
    uint32_t local_18c;
    uint8_t local_188[48];
    uint8_t local_158[31];
    uint8_t local_138[48];
    uint8_t local_108[31];

    v1 = (struct s_142c26f10_32 *)a5;
    sub_140817870(((struct s_140813400_34 *)(a2)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)a2)) + 56)));
    v2 = ((char *)((void *)a2)) + 112;
    sub_141ff7690(((struct s_140817c70_0 *)(v2)));
    sub_140817ef0(((struct s_1400df830_33 *)(((char *)((void *)a2)) + 136)));
    ((struct class_1461ba660 *)((struct class_1461ba660 *)v2))->vf9(0);
    this->vt->vf17(this, a2, a4);
    a3->f0xd0_64 = (uint64_t)a4;
    sub_141302cd0(((struct s_140a0ad50_0 *)(local_188)), v1);
    v3 = a4 == NULL;
    if (v3) {
        v4 = *(v256_u *)local_188;
        *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)&local_188[16];
        *(v256_u *)a3 = v4;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_142b7ddb0_1 *)(local_158)));
        v5 = *(uint32_u *)&local_158[27];
        a3->f0x48_32 = *(uint32_u *)&local_158[24];
        a3->f0x4b_32 = v5;
    } else {
        v6 = (struct s_142c26f10_33 *)sub_14520f7a0(a4->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x1538_f32;
            if (v7 != 0.0f) {
                sub_144fde390(((struct s_140380920_0 *)(local_188)), local_138, 0);
                v8 = *(uint128_t *)local_138;
                v9 = *(uint128_t *)&local_138[16];
                v10 = *(uint128_t *)&local_138[32];
                v11 = *(uint32_u *)&local_138[12];
                v12 = v_fadd32x4(v8, v8);
                v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v9);
                v17 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v13, v12)), v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v12, v12, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3);
                v18 = v_fmul32x4(v17, v10);
                v19 = atan2f(v_fmuladd32x4(v_fneg32x4(v17), v10, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v18, v18, 1, 1, 3, 3));
                v20 = as_f32((uint32_t)v19) + v6->f0x1538_f32;
                v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v22 = fmodf(v21 + v20, 6.2831855f);
                v23 = as_f32((uint32_t)v22) - v21;
                local_18c = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
                sub_142daf890(((struct s_142c3e400_36 *)(v6)), &local_18c, 0);
                v24 = local_18c;
                v25 = cosf(v24);
                v26 = sinf(v24);
                v27 = (uint32_t)v25;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                v30 = v_shuffle32x4(v_shuffle32x4(v29, v28, 0, 4, -1, -1), v29, 0, 1, 2, 4);
                v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                v33 = v_fmuladd32x4(v32, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v31, 0x3f800000));
                v34 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v32));
                v35 = v_shuffle32x4(v33, v28, 0, 5, 2, 3);
                v36 = v_shuffle32x4(v35, v_shuffle64x2(v34, v33, 1, 2), 0, 1, 4, 6);
                v37 = v_shuffle32x4(v_shuffle32x4(v34, v33, 1, 1, 6, 7), v29, 0, 2, 4, 4);
                v38 = v_shuffle32x4(v34, v35, 4, 5, 2, 3);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 6), v_shuffle32x4(v_shuffle32x4(v34, v28, 4, 5, 2, 3), v35, 0, 2, 4, 5));
                v40 = v_fadd32x4(v39, v36);
                v41 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v36, v39), v40, 0, 1, 2, 7));
                v42 = (uint32_t)v_fcmp_olt32x4(0, v40);
                v43 = rsqrtps(v41);
                v44 = v_shuffle32x4(v_shuffle64x2(0, v34, 1, 2), v33, 0, 2, 5, 4);
                v45 = v_fadd32x4(v44, v37);
                v46 = v_fsub32x4(v44, v37);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
                v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v33;
                v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v53 = v_shuffle32x4(v34, v34, 2, 2, 6, 6);
                *(uint128_t *)local_138 = v_select32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v41, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v52, v53) & v_fcmp_olt32x4(v28, v53), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v41, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v52, v28), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v41, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v41, 4, 1, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
                v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v55 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54), v16));
                v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
                v57 = v_fmuladd32x4(v34, v34, v_fmuladd32x4(v33, v33, v_fmul32x4(v30, v30)));
                v58 = rsqrtps(v57);
                *(uint128_t *)&local_138[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
                *(uint128_t *)local_108 = 0;
                *(uint32_u *)&local_108[16] = 0x1ffff;
                *(uint64_u *)&local_108[20] = 0;
                *(uint16_u *)&local_108[28] = 255;
                *(uint8_t *)&local_108[30] = 0;
                sub_1453b2ce0(local_138);
                v59 = *(v256_u *)local_138;
                *(v256_u *)&local_188[16] = *(v256_u *)&local_138[16];
                *(v256_u *)local_188 = v59;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_158)), ((struct s_142b7ddb0_1 *)(local_108)));
                v60 = *(uint32_u *)&local_108[27];
                *(uint32_u *)&local_158[24] = *(uint32_u *)&local_108[24];
                *(uint32_u *)&local_158[27] = v60;
                if (sub_144fde790(v1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x4c_8)   != 0) {
                    sub_141d14470(((struct s_1402da0c0_46 *)(local_188)), a4, ((struct s_1400016d0_33 *)(sub_144fde790(v1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x4c_8))), ((struct s_1402da0c0_46 *)(local_188)));
                }
            }
        }
        v61 = *(v256_u *)local_188;
        *(v256_u *)(((char *)((void *)a3)) + 16) = *(v256_u *)&local_188[16];
        *(v256_u *)a3 = v61;
        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_142b7ddb0_1 *)(local_158)));
        v62 = *(uint32_u *)&local_158[27];
        a3->f0x48_32 = *(uint32_u *)&local_158[24];
        a3->f0x4b_32 = v62;
        sub_145404590(a4->f0x9c_32, local_138);
        *(uint128_t *)(((char *)((void *)a3)) + 192) = *(uint128_t *)local_138;
    }
    v63 = this->f0x78_32;
    if (v63 == 0) {
        v64 = 0;
    } else {
        v65 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v66 = v65->f0x20_32;
        if (v66 == 0) {
            v67 = 0xffffffff;
            v68 = (void *)v65->f0x28_64;
        } else {
            v68 = (void *)v65->f0x28_64;
            v69 = v66 - 1;
            v70 = (uint8_t)v63 & 0x7f;
            v71 = v63 >> 7;
            for (;;) {
                v72 = v71 & v69;
                v73 = ((char *)(v68)) + (uint64_t)v72 * 272;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = ((char *)(v73)) + 16;
                    v77 = (uint16_t)v75;
                    do {
                        v78 = ctz32(v77);
                        if (*(uint32_u *)(((char *)(v76)) + (v78 << 4)) == v63) {
                            v67 = v78 | (v72 << 4);
                            goto break_b20;
                        }
                        v79 = (v77 - 1) & v77;
                        v77 = v79;
                    } while (v77 != 0);
                }
                if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) {
                    v67 = 0xffffffff;
                    break;
                }
                v71 = v72 + 1;
            }
        }
    break_b20:
        v80 = v67 == -1;
        v64 = v80 ? 0 : (v80 ? 0 : ((v67 & 0xf) << 4) + ((uint64_t)(v67 >> 4) * 272 + (uint64_t)v68) + 16) + 4;
    }
    a3->f0xd8_64 = v64;
    a3->f0xe5_8 = this->f0x84_8;
    a3->f0xf6_8 = 0;
    a3->f0xe4_8 = 1;
    if (!v3) {
        v81 = (struct s_140079270_0 *)sub_144d9f7c0(a4->f0x9c_32);
        if (v81 != NULL) {
            if ((uint8_t)sub_144eea730(v81, 1, 0) == 0) {
                a3->f0xf7_8 = 1;
            } else {
                v82 = ((char *)((void *)v81)) + 5264;
                if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v82)), a4, local_138, 2, 0)) > 0.1f) {
                    a3->f0xf7_8 = 1;
                }
            }
        }
    }
    a2->f0x4_32 = 0;
    v83 = (struct s_142c26f10_35 *)this->vt->vf12(this, a4);
    if (v83 != NULL) {
        v84 = v83->f0x68_32;
        if (v84 >= 1) {
            v85 = 0;
            do {
                v86 = ((char *)((void *)v83)) + (v85 << 3);
                v85 = v85 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)*(int32_u *)v86 << 2)) = *(uint32_u *)(((char *)(v86)) + 4);
            } while ((uint64_t)v84 != v85);
        }
    }
    return;
}

void sub_142c27680(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140a35080_2 *v2;

    v1 = a5;
    if (a4 != 0) {
        v2 = (struct s_140a35080_2 *)sub_1400ff260(a1, a2, a4);
        if (v2 != NULL) {
            sub_142c276d0(a3, ((void *)(v1)), v2, 0); return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_142c276d0(void *a1, void *a2, struct s_140a35080_2 *a3, void *a4)
{
    uint8_t local_128[258];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    sub_144ed0120(local_128, 1, a4);
    sub_142c27780(a1, ((struct s_1400704c0_1 *)(local_128)), a3);
    return;
}

void sub_142c27780(void *a1, struct s_144e6e530_1 *a2, struct s_140a35080_2 *a3)
{
    sub_140a35080(a1, a2, a3); return;
}

uint64_t sub_142c27790(struct class_146347150 *a1, struct s_142c27790_1 *a2)
{
    uint64_t v1, v18;
    void *v2, *v6, *v11, *v14;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v19;
    struct s_142c27790_32 *v4;
    uint128_t v8, v12;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf9)(a1)   == 0) {
    break_b16:
        return 0;
    }
    if (a2 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_14520f7a0(a2->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 3008);
    if ((uint8_t)sub_144fde3f0(v2) == 0) {
        return 0;
    }
    local_20 = 0;
    local_24 = 0;
    if ((uint8_t)sub_142c26bc0(a1, v2, a2, &local_20, ((uint64_t)(&local_24)), ((uint64_t)(local_1c))) == 0) {
        return 0;
    }
    v3 = local_24;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v3 & 0x7f;
    v9 = v3 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_142c2788e;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), &local_20)));
                if (v18 == 0) goto break_b16;
                return v18;
            continue_142c2788e:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
