#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144955750.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/animation/animation_141011900.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/animation/animation_141346e20.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/system/system_141470760.h"
#include "americas/src/sub_story/game/audio/audio_141488430.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647dc0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417dbf80.h"
#include "americas/src/sub_story/game/animation/animation_141869060.h"
#include "americas/src/sub_story/game/animation/animation_1418cdc50.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/scene/scene_141da60a0.h"
#include "americas/src/sub_story/game/audio/audio_141e76a20.h"
#include "americas/src/sub_story/game/audio/audio_141e76c20.h"
#include "americas/src/sub_story/game/audio/audio_1420c9ad0.h"
#include "americas/src/sub_story/game/audio/audio_1420c9f30.h"
#include "americas/src/sub_story/game/scene/scene_142131370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/animation/animation_1448eceb0.h"
#include "americas/src/sub_story/game/animation/animation_1449581f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

void class_1466984a0::vf21(struct s_144955750_1 *a2)
{
    uint32_t v1, v2, v3, v8, v9, v14, v15, v17, v18, v19, v21, v32, v33, v41;
    struct s_144f62a80_2 *v4;
    void *v5, *v10, *v24, *v28, *v34, *v35, *v36;
    struct s_144955750_36 *v6;
    uint8_t v7, v39;
    uint128_t v11;
    struct s_144955750_37 *v12;
    struct s_144955750_38 *v13;
    uint64_t v16, v22, v25, v40, v43;
    struct s_144955750_39 *v20, *v26;
    struct s_144d9f880_0 *v23;
    struct s_144d9f880_0 *v27;
    float v29, v30;
    struct s_144955750_34 *v31;
    struct s_144955750_42 *v37;
    struct class_1463ce850 *v38;
    uint16_t v42;
    struct s_144ff7ca0_0 *v44;
    uint8_t local_3b98[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 9), 1)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (__builtin_expect(!!((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0), 0)) {
            v2 = 2048;
            this->f0x1c4_32 = this->f0x1c4_32 | v2;
        } else if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) != 0) {
            v3 = 0x8000;
            this->f0x1c4_32 = this->f0x1c4_32 | v3;
        }
        if (*(uint32_u *)(this->f0x20_64 + 108) != 4) {
            if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) != 0) {
                if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0) {
                    this->f0x1c6_8 = this->f0x1c6_8 & 0xfb;
                    return;
                }
            }
            sub_14010ab40(this);
            sub_1418cdc50(this);
        }
        this->f0x1c6_8 = this->f0x1c6_8 & 0xfb;
        break;
    case 1:
        *(uint64_u *)&local_3b98[15184] = 0;
        v4 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v5 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4, 0);
        v6 = ((struct s_1414707b0_1 *)(*(ptr_u *)&local_3b98[15184]));
        if ((uint8_t)sub_14526cbc0(v6) != 0) {
            sub_140b97d60(this, ((struct s_140b97d60_1 *)(*(uint64_u *)&local_3b98[15184])));
        }
        this->f0x98_16 = 0;
        this->f0x88_8 = 1;
        sub_144955dc0(this, ((struct s_1411b4a70_33 *)(((char *)((void *)this)) + 136)));
        v7 = (uint8_t)sub_144955f10(this, ((struct s_1400decc0_0 *)(v6->f0x3b30_64)), ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 136)));
        if (v7 == 0) {
            v8 = this->f0x1c4_32;
            v9 = 0;
        } else {
            this->f0xc0_32 = 0;
            this->f0xc8_64 = 0;
            this->f0x110_64 = 0;
            *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
            *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
            *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
            *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
            v8 = this->f0x1c4_32 | 0x200000;
            v9 = 0x80000;
        }
        this->f0x1c4_32 = (v8 & 0xfff7ffff) | v9;
        if ((uint8_t)sub_140218460(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152)))) == 0 && (this->f0x62_8 & 1) == 0) {
            if ((uint8_t)this->vf5() == 0) {
                if (v7 == 0) {
                    this->sub_144956140(((struct s_14435fe40_1 *)(((char *)((void *)this)) + 136)), ((struct s_144956140_2 *)(((char *)((void *)this)) + 192)));
                }
                sub_141470760(this, v6);
            }
        }
        v10 = *(ptr_u *)&local_3b98[15184];
        if (v10 != NULL) {
            VCALL(v10, 0)(v10, 0);
        }
        break;
    case 2: case 3: case 5: case 8:
        break;
    case 4:
        if (__builtin_expect(!!(this->f0x61_8 == 5), 0)) {
            ((void (*)(FD_ANYARGS))sub_144957c20)(this, *(uint64_u *)(a2->f0x8_64 + 8), g_14676f058); return;
        }
        break;
    case 6:
        sub_14010ab40(this);
        if (__builtin_expect(!!((this->f0x1c5_8 & 8) == 0), 0)) {
            v11 = 0;
        } else {
            v12 = (struct s_144955750_37 *)this->f0x120_64;
            if (__builtin_expect(!!(v12 == NULL || this->f0x61_8 == 5 || v12->f0x33_8 == 0), 0)) {
                v11 = 0x3e800000;
            } else {
                ((void (*)(FD_ANYARGS))sub_14036eed0)(v12,   &v11);
            }
        }
        sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64))))), 0x2c215813, v11);
        this->f0x1c4_32 = (this->f0x1c4_32 & 0xfffbbffd) | 0x40000;
        break;
    case 7:
        v13 = (struct s_144955750_38 *)a2->f0x10_64;
        v13->f0xd0_8 = 2;
        this->f0x138_64 = (uint64_t)sub_144956aa0;
        this->f0x140_32 = 0;
        this->f0x144_16 = 4096;
        this->f0x160_64 = (uint64_t)this;
        v14 = v13->f0x4c_32;
        v13->f0x4c_32 = v14 + 1;
        *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)v14 << 3) + 80) = ((char *)((void *)this)) + 312;
        v15 = v13->f0x4_32;
        v13->f0x4_32 = v15 + 1;
        *(ptr_u *)(((char *)((void *)v13)) + ((uint64_t)v15 << 3) + 8) = ((char *)((void *)this)) + 312;
        break;
    case 9:
        if (__builtin_expect(!!((this->f0x62_8 & 1) != 0), 1)) {
            this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
            return;
        }
        v16 = this->f0xc8_64;
        v17 = this->f0x1c4_32;
        if (v16 != 0) {
            v18 = v17;
        } else {
            v19 = v17 | 0x200000;
            this->f0x1c4_32 = v19;
            v18 = v19;
        }
        this->f0x120_64 = v16;
        if (__builtin_expect(!!(!((v18 >> 22) & 1)), 1)) {
            this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
            return;
        }
        if (!((v18 >> 21) & 1)) {
            sub_141346e20(this);
            if ((uint8_t)sub_141011900(this) == 0) {
                this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
                return;
            }
            v20 = (struct s_144955750_39 *)this->f0xc8_64;
            if (v20 == NULL) {
                v21 = 0;
                v22 = 0;
            } else {
                v23 = (struct s_144d9f880_0 *)VCALL(v20, 7)(v20);
                v24 = *(ptr_u *)&g_146da8a70;
                v25 = sub_144d9f880(v23, v24);
                v26 = (struct s_144955750_39 *)this->f0xc8_64;
                if ((uint8_t)v25 == 0) {
                    if (v26 == NULL) {
                        v21 = 0;
                        v22 = 0;
                        goto L_b48;
                    }
                    v24 = NULL;
                    v21 = 0;
                } else {
                    v21 = v26->f0x18_32;
                }
                v27 = (struct s_144d9f880_0 *)VCALL(v26, 7)(v26, v24);
                if (__builtin_expect(!!((uint8_t)sub_144d9f880(v27, ((void *)(*(uint64_u *)&g_146da8a70))) == 0), 0)) {
                    v22 = 0;
                } else {
                    v22 = *(uint32_u *)(this->f0xc8_64 + 20);
                }
            }
        L_b48:
            v28 = (void *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152), v22, v21);
            if (__builtin_expect(!!(v28 == NULL), 0)) {
                this->f0xc0_32 = 0;
                this->f0xc8_64 = 0;
                this->f0x110_64 = 0;
                *(uint64_u *)(((char *)((void *)this)) + 208) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)this)) + 216) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 224) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)this)) + 232) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
                *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
                this->f0x1c6_8 = this->f0x1c6_8 | 0x20;
            } else {
                v29 = this->f0x110_f32;
                v30 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v28, 4))(v28));
                this->f0x17c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v30) & (uint128_t)as_u32(v29 / v30);
            }
        }
        v31 = (struct s_144955750_34 *)this->f0x20_64;
        v32 = v31->f0x6c_32;
        if (v31->f0x71_8 != 1) {
            v33 = v32;
        } else {
            v34 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            v35 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint8_t *)(((char *)(v34)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v33 = ((uint8_t (*)(FD_ANYARGS))VCALL(v35, 29))(v35)   != 0 ? 0 : v32;
        }
        v36 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        v37 = (struct s_144955750_42 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (v33 != 4 && v37->f0x90_64 != 0) {
            if ((uint8_t)sub_144957a30(this, v33) == 0) {
                this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
                return;
            }
        }
        if (v31->f0x79_8 == 1) {
            v38 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v38->vt->vf81(v38, *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152));
        }
        if (this->f0x54_32 - 3 < 2) {
            v39 = 2;
        } else {
            v40 = sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v39 = ((uint8_t)v40 ^ 1) << 1;
        }
        v41 = this->f0x1c4_32;
        if ((v41 >> 21) & 1) {
            this->f0x61_8 = 5;
            this->f0x62_8 = (this->f0x62_8 & 0xfd) | v39;
            v42 = v41;
        } else {
            v43 = sub_144957af0(this, ((struct s_14036e8c0_33 *)(this->f0x120_64)));
            this->f0x61_8 = v43;
            this->f0x62_8 = (this->f0x62_8 & 0xfd) | v39;
            if ((uint32_t)v43 != 5) {
                this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
                return;
            }
            v42 = this->f0x1c4_32;
        }
        if (!((v42 >> 11) & 1)) {
            sub_14010ab40(this);
            v44 = (struct s_144ff7ca0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
            sub_144ffb190(v44, 0x19c78d61, ((struct s_140034e90_1 *)(this->f0x128_64)), 1);
            sub_144ff7ca0(v44, 0x8a88f726);
        }
        this->f0x1c6_8 = this->f0x1c6_8 & 0x9f;
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_144955dc0(struct class_1466984a0 *a1, struct s_144955dc0_1 *a2)
{
    struct s_144955dc0_32 *v1;
    uint16_t v2, v3, v4, v5;
    uint64_t v6, v7, v8, v9, v12, v13;
    void *v10, *v11, *v16;
    uint32_t v14, v15;
    struct s_144955dc0_33 *v17;

    v1 = (struct s_144955dc0_32 *)a1->f0x20_64;
    a2->f0x0_8 = v1->f0x18_8;
    if ((void *)&a2->f0x8_64 != &v1->f0x20_64) {
        v3 = v1->f0x28_16;
        v2 = a2->f0x10_16;
        if (__builtin_expect(!!(v2 == v3 || a2->f0x12_16 == 0), 0)) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = a2->f0x8_64;
            if (v6 == 0) {
                v4 = v2;
                v5 = v3;
            } else {
                sub_144d9c130(v6);
                v4 = a2->f0x10_16;
                v5 = v1->f0x28_16;
            }
        }
        if (v4 != v5) {
            a2->f0x10_16 = v5;
            a2->f0x12_16 = v5;
            if (v5 == 0) {
                a2->f0x8_64 = 0;
                goto L_b18;
            }
            v7 = (uint32_t)v5 << 4;
            v8 = sub_144d9c140(4, v7);
            v9 = 0;
            do {
                v10 = (void *)(v8 + v9);
                if (v10 != NULL) {
                    *(uint64_u *)v10 = 0x3f80000000000000;
                    *(uint32_u *)(((char *)(v10)) + 8) = 0xffffffff;
                }
                v9 = v9 + 16;
            } while (v7 != v9);
            a2->f0x8_64 = v8;
            v5 = a2->f0x10_16;
        } else {
            v8 = a2->f0x8_64;
        }
        if (v5 != 0) {
            v11 = (void *)v1->f0x20_64;
            v12 = (uint32_t)v5 << 4;
            v13 = 0;
            do {
                *(uint128_u *)(v8 + v13) = *(uint128_u *)(((char *)(v11)) + v13);
                v13 = v13 + 16;
            } while (v12 != v13);
        }
    }
L_b18:
    v14 = v1->f0x54_32;
    if (v14 == 0) {
        return;
    }
    v15 = *(uint32_u *)&g_149fed100;
    if (v15 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_149fed0f8;
    v17 = ((struct s_144955dc0_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)(v14 % v15) << 3))));
    for (; v17 != NULL; v17 = ((struct s_144955dc0_33 *)(v17->f0x10_64))) {
        if (v14 == v17->f0x0_32) {
            ((fn_t)v17->f0x8_64)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), a2, v15, v16); return;
        }
    }
    return;
}

int8_t sub_144955f10(struct class_1466984a0 *a1, struct s_144955f10_1 *a2, struct s_144955f10_2 *a3)
{
    void *v1, *v12, *v15;
    struct s_144955f10_35 *v2;
    struct s_144955f10_36 *v3;
    uint32_t v4, v11, v14;
    uint64_t v5, v6, v8, v9, v10, v13, v16, v17, v19;
    struct class_14633d7c0 *v7;
    struct s_140ec24d0_0 *v18;
    uint8_t v20;
    int32_t v21, v23;
    bool v22;
    uint8_t local_89[25];
    uint8_t local_70[32];
    uint8_t local_50[16];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (struct s_144955f10_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141373030(((struct class_146696f80 *)(a2->f0x8_64))) == 0) {
        return 0;
    }
    v3 = (struct s_144955f10_36 *)a1->f0x20_64;
    if (v3->f0x48_32 != 0 && v3->f0x4c_32 != 0) {
        return 0;
    }
    if (a3->f0x10_16 == 0) {
        return 1;
    }
    v4 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v5 = sub_144f97130(80);
                *(uint64_u *)&local_89[17] = v5;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_89[17]))->ctor();
                    v6 = sub_144f97130(24);
                    *(uint64_u *)&local_89[1] = v6;
                    if (v6 == 0) {
                        *(uint64_u *)&local_89[1] = 0;
                    } else {
                        v7 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_89[1]));
                        v8 = *(uint64_u *)&local_89[17];
                        v7->f0x8_64 = 0x100000001;
                        v7->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v7->f0x10_64 = v8;
                    }
                } else {
                    *(uint64_u *)&local_89[1] = 0;
                }
                v9 = *(uint64_u *)&g_14abcdcb0;
                *(uint64_u *)&local_89[9] = v9;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&local_89[9] + 8;
                    v11 = atomic_add32(v10, 0xffffffff);
                    if (v11 == 1) {
                        v12 = *(ptr_u *)&local_89[9];
                        VCALL(v12, 1)(v12);
                        v13 = *(uint64_u *)&local_89[9] + 12;
                        v14 = atomic_add32(v13, 0xffffffff);
                        if (v14 == 1) {
                            v15 = *(ptr_u *)&local_89[9];
                            VCALL(v15, 2)(v15);
                        }
                    }
                }
                v16 = *(uint64_u *)&local_89[1];
                *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_89[17];
                *(uint64_u *)&g_14abcdcb0 = v16;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v17 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)v4 << 4));
        v18 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        *(ptr_u *)local_70 = local_89;
        *(ptr_u *)&local_70[8] = (void *)sub_1449581f0;
        *(ptr_u *)&local_70[16] = (void *)sub_140004380;
        *(ptr_u *)&local_70[24] = (void *)sub_140004380;
        sub_140ec24d0(v18, ((struct s_140ec24d0_1 *)(local_50)), v17, ((struct s_140007b80_0 *)(local_70)), 0);
        v19 = *(uint64_u *)&local_50[8];
        v20 = v19 == 0;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            return v20;
        }
        v21 = v4 + 1;
        v22 = v21 >= a3->f0x10_16;
        v23 = v22 ? 0 : v21;
        a3 = v22 ? NULL : a3;
        v4 = v23;
    } while (((a3 == NULL) & (v4 == 0)) != 1);
    return v20;
}

void class_1466984a0::sub_144956140(struct s_14435fe40_1 *a2, struct s_144956140_2 *a3)
{
    uint64_t v1, v2, v29, v45, v46, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71;
    void *v3, *v11, *v12, *v28;
    uint32_t v4, v8, v9, v20, v21, v25, v26, v27, v37, v38, v39, v47, v51, v52;
    struct class_1466d09d0 *v5;
    struct class_14633d7c0 *v6;
    struct s_144956140_40 *v7;
    struct s_144956140_34 *v10;
    struct s_144956140_32 *v13;
    struct s_144956140_35 *v14;
    int32_t v15, v16;
    struct class_1466d09d0 *v17;
    struct class_14633d7c0 *v18;
    struct s_144956140_42 *v19;
    struct class_1466d09d0 *v22;
    struct class_14633d7c0 *v23;
    struct s_144956140_39 *v24;
    uint128_t v30, v31, v32, v33, v42, v43, v44;
    struct class_1466d09d0 *v34;
    struct class_14633d7c0 *v35;
    struct s_144956140_41 *v36;
    struct s_144956140_37 *v40;
    struct s_144d9f880_0 *v41;
    struct s_144956140_38 *v50;
    uint8_t local_2f8[148];
    uint32_t local_264;
    uint8_t local_260[20];
    uint8_t local_248[104];
    uint8_t local_1d8[208];
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!(a2->f0x10_16 == 0), 0)) {
        a3->f0x0_32 = 0;
        a3->f0x8_64 = 0;
        a3->f0x50_64 = 0;
        *(uint64_u *)(((char *)((void *)a3)) + 16) = 0x3f800000;
        *(uint64_u *)(((char *)((void *)a3)) + 24) = 0;
        *(uint64_u *)(((char *)((void *)a3)) + 32) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a3)) + 40) = 0;
        *(uint64_u *)(((char *)((void *)a3)) + 48) = 0;
        *(uint64_u *)(((char *)((void *)a3)) + 56) = 0x3f800000;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = 0;
    } else {
        local_88 = 0;
        local_98 = 0;
        sub_1417dbf80(((struct s_1408bbbd0_0 *)(local_1d8)), &local_98, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, ((uint64_t)(&local_88)));
        this->vt->vf30(this, local_1d8);
        *(uint64_u *)&local_260[8] = 0;
        *(uint32_u *)&local_260[16] = 0;
        *(uint8_t *)local_260 = 1;
        v1 = sub_144d9c140(4, 4096);
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (void *)(v1 + v2);
                *(uint64_u *)v3 = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v3)) + 8) = 0xffffffff;
                v2 = v2 + 16;
            } while (v2 != 4096);
        }
        *(uint16_u *)&local_260[18] = 256;
        *(uint64_u *)&local_260[8] = v1;
        if (a2->f0x10_16 == 1) {
            v4 = *(uint32_u *)a2->f0x8_64;
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v5 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v5 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v5))->ctor();
                        v6 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v6 != NULL) {
                            v6->f0x8_64 = 0x100000001;
                            v6->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v6->f0x10_64 = (uint64_t)v5;
                        }
                    } else {
                        v6 = NULL;
                    }
                    v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v7 != NULL) {
                        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
                        if (v8 == 1) {
                            VCALL(v7, 1)(v7);
                            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                            if (v9 == 1) {
                                VCALL(v7, 2)(v7);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v5;
                    *(ptr_u *)&g_14abcdcb0 = v6;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v10 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            v11 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x10_64)), v10->f0x18_16, v4);
            if (v11 != NULL) {
                v12 = *(ptr_u *)v11;
                if (((uint32_t (*)(FD_ANYARGS))VTCALL(v12, 2))(v11, v12, v4)   != 5) {
                    v13 = (struct s_144956140_32 *)a2->f0x8_64;
                    local_264 = v4;
                    sub_141d006d0(((struct s_1411b4a70_33 *)(local_260)), ((struct s_140086830_43 *)(local_248)), &local_264, ((struct s_14001b020_1 *)(((char *)((void *)v13)) + 4)));
                    if (*(uint8_t *)&local_248[8] == 0) {
                        v14 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_248));
                        v14->f0x0_f32 = f32_min_x86(v14->f0x0_f32, v13->f0x4_f32);
                        v15 = v14->f0x4_32;
                        v16 = v13->f0x8_32;
                        v14->f0x4_32 = v15 > v16 ? v15 : v16;
                    }
                }
            }
        }
        if (__builtin_expect(!!(*(uint16_u *)&local_260[16] == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v17 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v17 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v17))->ctor();
                        v18 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v18 != NULL) {
                            v18->f0x8_64 = 0x100000001;
                            v18->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v18->f0x10_64 = (uint64_t)v17;
                        }
                    } else {
                        v18 = NULL;
                    }
                    v19 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v19 != NULL) {
                        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                        if (v20 == 1) {
                            VCALL(v19, 1)(v19);
                            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                            if (v21 == 1) {
                                VCALL(v19, 2)(v19);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v17;
                    *(ptr_u *)&g_14abcdcb0 = v18;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_14435fe40(((struct s_14435fbb0_0 *)(*(uint64_u *)&g_14abcdca8)), a2, ((struct s_14025de20_32 *)(local_1d8)), ((struct s_1411b4a70_33 *)(local_260)), 0, 1);
        }
        this->vt->vf31(this, a3, local_260);
        *(uint64_u *)local_248 = 0x3f800000;
        *(uint64_u *)&local_248[8] = 0;
        *(uint64_u *)&local_248[16] = 0x3f80000000000000;
        *(uint64_u *)&local_248[24] = 0;
        *(uint64_u *)&local_248[32] = 0;
        *(uint64_u *)&local_248[40] = 0x3f800000;
        *(uint128_t *)&local_248[48] = 0;
        *(uint128_u *)&local_248[60] = 0;
        *(uint64_u *)&local_248[76] = 0x7f7fffff3f800000;
        *(uint64_u *)&local_248[84] = 0xffffffff7f7fffff;
        *(uint64_u *)&local_248[96] = 0;
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v22 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v22 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v22))->ctor();
                    v23 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v23 != NULL) {
                        v23->f0x8_64 = 0x100000001;
                        v23->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v23->f0x10_64 = (uint64_t)v22;
                    }
                } else {
                    v23 = NULL;
                }
                v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v24 != NULL) {
                    v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                    if (v25 == 1) {
                        VCALL(v24, 1)(v24);
                        v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                        if (v26 == 1) {
                            VCALL(v24, 2)(v24);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v22;
                *(ptr_u *)&g_14abcdcb0 = v23;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_144362290(((void *)(*(uint64_u *)&g_14abcdca8)), &local_264, ((struct s_1400682f0_33 *)(local_260)), ((struct s_1414d2980_1 *)(local_1d8)), ((uint64_t)(local_248)));
        if (__builtin_expect(!!(*(uint32_u *)&local_248[68] == 0), 1)) {
            v27 = 0;
            v28 = NULL;
            v29 = 0;
            v30 = 0x3f800000;
            v31 = 0x3f80000000000000;
            v32 = u128(0x3f800000, 0x0);
            v33 = 0;
        } else if (*(uint32_u *)&local_248[72] == 0) {
            v27 = 0;
            v28 = NULL;
            v29 = 0;
            v30 = 0x3f800000;
            v31 = 0x3f80000000000000;
            v32 = u128(0x3f800000, 0x0);
            v33 = 0;
        } else if (local_264 == 0) {
            v27 = 0;
            v28 = NULL;
            v29 = 0;
            v30 = 0x3f800000;
            v31 = 0x3f80000000000000;
            v32 = u128(0x3f800000, 0x0);
            v33 = 0;
        } else {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v34 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v34 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v34))->ctor();
                        v35 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v35 != NULL) {
                            v35->f0x8_64 = 0x100000001;
                            v35->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v35->f0x10_64 = (uint64_t)v34;
                        }
                    } else {
                        v35 = NULL;
                    }
                    v36 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v36 != NULL) {
                        v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
                        if (v37 == 1) {
                            VCALL(v36, 1)(v36);
                            v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
                            if (v38 == 1) {
                                VCALL(v36, 2)(v36);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v34;
                    *(ptr_u *)&g_14abcdcb0 = v35;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v39 = local_264;
            v40 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            v28 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v40->f0x10_64)), v40->f0x18_16, v39);
            v41 = (struct s_144d9f880_0 *)VCALL(v28, 7)(v28, __noarg, v39);
            if (__builtin_expect(!!((uint8_t)sub_144d9f880(v41, ((void *)(*(uint64_u *)&g_146da8a70))) == 0), 0)) {
                v27 = 0;
                v28 = NULL;
                v29 = 0;
                v30 = 0x3f800000;
                v31 = 0x3f80000000000000;
                v32 = u128(0x3f800000, 0x0);
                v33 = 0;
            } else {
                v42 = *(uint128_t *)&local_248[48];
                v43 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v44 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v43, v43), v42));
                v45 = v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
                v27 = v39;
                v29 = *(uint64_u *)&local_248[80];
                v30 = *(uint128_t *)local_248;
                v31 = v_shuffle32x4(0, *(uint128_u *)&local_248[16], 4, 5, 6, 3);
                v32 = v_shuffle32x4(0, *(uint128_u *)&local_248[32], 4, 5, 6, 3);
                v33 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), ((uint128_t)v45 << 64) | v45, 0, 1, 2, 4);
            }
        }
        a3->f0x0_32 = v27;
        a3->f0x8_64 = (uint64_t)v28;
        a3->f0x50_64 = v29;
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v30;
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v31;
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v32;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = v33;
        if (*(uint16_u *)&local_260[18] != 0) {
            v46 = *(uint64_u *)&local_260[8];
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
        }
        *(uint64_u *)&local_1d8[200] = 2;
        v47 = *(uint32_u *)&local_1d8[180];
        if (v47 != 0) {
            v48 = (uint64_t)v47 << 3;
            v49 = 0;
            for (;;) {
                v50 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_2f8 + v49 + 472)));
                if (__builtin_expect(!!(v50 != NULL), 0)) {
                    v51 = atomic_add32((uint64_t)&v50->f0x30_32, 0xffffffff);
                    if (v51 == 1) {
                        sub_144e3f350(v50);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 64);
                    }
                }
                v49 = v49 + 8;
                if (v48 == v49) break;
            }
        }
        *(uint64_u *)&local_1d8[176] = 2;
        v52 = *(uint32_u *)local_1d8;
        if (v52 == 0) {
            return;
        }
        v53 = ((uint64_t)v52 << 4) + ((uint64_t)v52 << 6);
        v54 = 0;
        do {
            v55 = (uint64_t)local_2f8 + v54;
            v56 = v55 + 304;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v55 + 305;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v55 + 306;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v55 + 307;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v55 + 308;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v55 + 309;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v55 + 310;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v55 + 311;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v55 + 312;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v55 + 313;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v55 + 314;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v55 + 315;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v55 + 316;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v55 + 317;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v55 + 318;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v55 + 319;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v54 = v54 + 80;
        } while (v53 != v54);
    }
    return;
}

int8_t sub_144956aa0(struct s_144956aa0_0 *a1)
{
    uint64_t r15;
    struct s_144956aa0_32 *v1;
    struct s_144956aa0_34 *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint8_t local_118[16];
    uint8_t local_108[209];

    v1 = (struct s_144956aa0_32 *)a1->f0x28_64;
    v2 = ((struct s_14010ab40_32 *)(*(ptr_u *)(v1->f0x28_64 + 56)));
    v3 = v2->f0xbc_8;
    if (v3 == 1) {
        QueryPerformanceCounter(local_108);
        r15 = *(uint64_u *)local_108;
    }
    *(uint64_u *)local_108 = 8;
    *(uint64_u *)&local_108[72] = 16;
    *(ptr_u *)local_118 = a1;
    *(uint8_t *)&local_108[208] = 0;
    *(ptr_u *)&local_118[8] = local_108;
    sub_144956b60(v1, local_118);
    sub_1448f4590(((struct s_1414886c0_0 *)(local_108)), ((char *)((void *)a1)) + 16, a1->f0xa_8);
    sub_1414886b0(((struct s_14000b5b0_32 *)(local_108)));
    if (v3 != 0) {
        QueryPerformanceCounter(local_108);
        v4 = *(uint64_u *)local_108 - r15;
        v5 = atomic_add64((uint64_t)&v2->f0xb0_64, v4);
    }
    return 1;
}

void sub_144956b60(struct s_144956b60_0 *a1, void *a2)
{
    uint8_t v1;
    struct class_1466d09d0 *v2;
    struct class_14633d7c0 *v3;
    struct s_144956b60_43 *v4;
    uint32_t v5, v6, v14, v15, v24, v25, v31, v32, v41, v42, v43, v47, v48, v77, v78, v80, v84, v85;
    struct s_144956b60_32 *v7, *v26;
    struct s_144956b60_36 *v8, *v9, *v79, *v94;
    void *v10, *v27, *v68, *v93;
    struct class_1466d09d0 *v11;
    struct class_14633d7c0 *v12;
    struct s_144956b60_46 *v13;
    struct s_144956b60_33 *v16, *v33;
    uint64_t v17, v18, v19, v34, v35, v36, v44, v45, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v91;
    uint16_t v20, v37;
    struct class_1466d09d0 *v21;
    struct class_14633d7c0 *v22;
    struct s_144956b60_47 *v23;
    struct class_1466d09d0 *v28;
    struct class_14633d7c0 *v29;
    struct s_144956b60_44 *v30;
    struct class_1466d09d0 *v38;
    struct class_14633d7c0 *v39;
    struct s_144956b60_45 *v40;
    struct s_144956b60_35 *v46;
    uint128_t v70, v71, v72, v73, v88, v89, v90;
    struct class_1466d09d0 *v74;
    struct class_14633d7c0 *v75;
    struct s_144956b60_42 *v76;
    struct class_1466d09d0 *v81;
    struct class_14633d7c0 *v82;
    struct s_144956b60_48 *v83;
    struct s_144956b60_39 *v86;
    struct s_144d9f880_0 *v87;
    struct s_144f62a80_2 *v92;
    uint8_t local_3c68[144];
    uint128_t local_3bd8;
    uint128_t local_3bc8;
    uint128_t local_3bb8;
    uint8_t local_3ba8[16];
    uint8_t local_3b98[192];

    __chkstk();
    v1 = a1->f0x1c8_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v2 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v2 != NULL) {
                    ((struct class_1466d09d0 *)(v2))->ctor();
                    v3 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v3 != NULL) {
                        v3->f0x8_64 = 0x100000001;
                        v3->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v3->f0x10_64 = (uint64_t)v2;
                    }
                } else {
                    v3 = NULL;
                }
                v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
                    if (v5 == 1) {
                        VCALL(v4, 1)(v4);
                        v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                        if (v6 == 1) {
                            VCALL(v4, 2)(v4);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v2;
                *(ptr_u *)&g_14abcdcb0 = v3;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_144360510(((struct s_1404c5c30_0 *)(a1->f0xa8_64)));
        v7 = (struct s_144956b60_32 *)a1->f0xa8_64;
        if (v7->f0x218_16 != 0) {
            VCALL(a1, 31)(a1, ((char *)((void *)a1)) + 192, ((char *)((void *)v7)) + 520);
            v8 = (struct s_144956b60_36 *)sub_140ef6950(7504);
            if (v8 != NULL) {
                *(uint128_t *)local_3ba8 = 0;
                local_3bd8 = 0;
                sub_1417dbf80(((struct s_1408bbbd0_0 *)(v8)), &local_3bd8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, ((uint64_t)(local_3ba8)));
                v8->f0x140_64 = 1;
                *(uint64_u *)(((char *)((void *)v8)) + 336) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)v8)) + 344) = 0x8080808080808080;
                *(v256_u *)(((char *)((void *)v8)) + 1376) = v256(0, 0, 0, 0);
                ((struct class_146209118 *)((struct class_146209118 *)&v8->f0x580_64))->ctor_14();
                v8->f0x590_32 = 1;
                v8->f0x598_64 = 0;
                v8->f0x580_64 = (uint64_t)&g_14669d5a8;
                v8->f0x5a0_64 = 2;
                *(uint128_u *)(((char *)((void *)v8)) + 1480) = 0;
                v8->f0x5d8_32 = 0;
                v8->f0x5e0_64 = 2;
                v8->f0x600_64 = 2;
                v8->f0x658_8 = 0;
                v8->f0x650_64 = 0x39a7c5ac3ea3d70a;
                v8->f0x670_64 = (uint64_t)v8 + 1664;
                v8->f0x660_64 = 2;
                v8->f0x720_64 = 0;
                sub_140328550(((struct class_146699e40 *)(((char *)((void *)v8)) + 1832)));
                sub_140328550(((struct class_146699e40 *)(((char *)((void *)v8)) + 2312)));
                v8->f0xae8_64 = 0;
                v8->f0xaf0_64 = 4;
                v8->f0xba0_64 = 0;
                v8->f0xba8_32 = 0;
                v8->f0xb98_8 = 1;
                v8->f0xbb0_64 = 4;
                v8->f0xbf8_64 = 4;
                v8->f0xc40_64 = 4;
                v8->f0x1cd0_32 = 0;
                *(uint64_u *)(((char *)((void *)v8)) + 7392) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v8)) + 7400) = 0;
                *(uint64_u *)(((char *)((void *)v8)) + 7408) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v8)) + 7416) = 0;
                *(uint64_u *)(((char *)((void *)v8)) + 7424) = 0;
                *(uint64_u *)(((char *)((void *)v8)) + 7432) = 0x3f800000;
                *(uint128_t *)(((char *)((void *)v8)) + 7440) = 0;
                *(uint128_u *)(((char *)((void *)v8)) + 7452) = 0;
                v8->f0x1d2c_64 = 0x7f7fffff3f800000;
                v8->f0x1d34_64 = 0xffffffff7f7fffff;
                v8->f0x1d40_64 = 0;
            }
            v9 = (struct s_144956b60_36 *)a1->f0xb0_64;
            if (v9 != NULL) {
                sub_1408bbbd0(((struct s_1408bbbd0_0 *)(v9)));
                sub_1404a57c0(v9);
            }
            a1->f0xb0_64 = (uint64_t)v8;
            v10 = ((char *)((void *)v7)) + 32;
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v11 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v11 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v11))->ctor();
                        v12 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v12 != NULL) {
                            v12->f0x8_64 = 0x100000001;
                            v12->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v12->f0x10_64 = (uint64_t)v11;
                        }
                    } else {
                        v12 = NULL;
                    }
                    v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v13 != NULL) {
                        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v13, 1)(v13);
                            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                            if (v15 == 1) {
                                VCALL(v13, 2)(v13);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v11;
                    *(ptr_u *)&g_14abcdcb0 = v12;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_1414d23f0(((struct s_140bb2c30_34 *)(((char *)((void *)v7)) + 520)), ((struct s_1414d2980_1 *)(v10)), ((struct s_1408bbbd0_0 *)(a1->f0xb0_64)));
            a1->f0x1c8_8 = 2;
            sub_1404c5c30(((struct s_1404c5c30_0 *)(a1->f0xa8_64)));
            a1->f0xa8_64 = 0;
            v16 = ((struct s_1400715f0_33 *)(*(ptr_u *)a2));
            if (v16->f0xa_8 != 0) {
                v17 = 0;
                do {
                    v18 = v17 + 1;
                    v19 = *(uint64_u *)(((char *)((void *)v16)) + (v17 << 3) + 16) + 8;
                    v20 = atomic_add16(v19, 1);
                    v16 = ((struct s_1400715f0_33 *)(*(ptr_u *)a2));
                    v17 = v18;
                } while (v17 < v16->f0xa_8);
            }
            if (*(uint8_t *)&g_14abcdc80 != 0) {
                sub_141e76a20(((struct s_14150e380_32 *)(*(uint64_u *)a2)), ((struct s_141e76a20_1 *)(a1->f0xb0_64))); return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                sub_141e76a20(((struct s_14150e380_32 *)(*(uint64_u *)a2)), ((struct s_141e76a20_1 *)(a1->f0xb0_64))); return;
            }
            v21 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v21))->ctor();
                v22 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v22 != NULL) {
                    v22->f0x8_64 = 0x100000001;
                    v22->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v22->f0x10_64 = (uint64_t)v21;
                }
            } else {
                v22 = NULL;
            }
            v23 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 1)(v23);
                    v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v21;
            *(ptr_u *)&g_14abcdcb0 = v22;
            *(uint8_t *)&g_14abcdc80 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            sub_141e76a20(((struct s_14150e380_32 *)(*(uint64_u *)a2)), ((struct s_141e76a20_1 *)(a1->f0xb0_64))); return;
        }
        sub_1404c5c30(v7);
        a1->f0xa8_64 = 0;
    } else if (v1 == 0) {
        if (a1->f0x98_16 != 0) {
            v26 = (struct s_144956b60_32 *)sub_140ef6950(624);
            if (v26 != NULL) {
                v26->f0x8_64 = 0;
                v26->f0x10_32 = 0;
                v26->f0x0_8 = 1;
                *(uint128_t *)local_3ba8 = 0;
                local_3bd8 = 0;
                sub_1417dbf80(((struct s_1408bbbd0_0 *)(((char *)((void *)v26)) + 32)), &local_3bd8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, ((uint64_t)(local_3ba8)));
                v26->f0x200_32 = 0;
                v26->f0x210_64 = 0;
                v26->f0x218_32 = 0;
                v26->f0x208_8 = 1;
                v26->f0x228_64 = 0;
                v26->f0x230_32 = 0;
                v26->f0x220_8 = 1;
                v26->f0x240_64 = 0;
                v26->f0x248_32 = 0;
                v26->f0x238_8 = 1;
                v26->f0x258_64 = 0;
                v26->f0x260_32 = 0;
                v26->f0x250_8 = 1;
            }
            v27 = ((char *)((void *)a1)) + 136;
            sub_1404c5c30(((struct s_1404c5c30_0 *)(a1->f0xa8_64)));
            a1->f0xa8_64 = (uint64_t)v26;
            local_3bb8 = 0;
            local_3bc8 = 0;
            sub_1417dbf80(((struct s_1408bbbd0_0 *)(local_3ba8)), &local_3bc8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, ((uint64_t)(&local_3bb8)));
            VCALL(a1, 30)(a1, local_3ba8);
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v28 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (v28 != NULL) {
                        ((struct class_1466d09d0 *)(v28))->ctor();
                        v29 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v29 != NULL) {
                            v29->f0x8_64 = 0x100000001;
                            v29->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v29->f0x10_64 = (uint64_t)v28;
                        }
                    } else {
                        v29 = NULL;
                    }
                    v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v30 != NULL) {
                        v31 = atomic_add32((uint64_t)&v30->f0x8_32, 0xffffffff);
                        if (v31 == 1) {
                            VCALL(v30, 1)(v30);
                            v32 = atomic_add32((uint64_t)&v30->f0xc_32, 0xffffffff);
                            if (v32 == 1) {
                                VCALL(v30, 2)(v30);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v28;
                    *(ptr_u *)&g_14abcdcb0 = v29;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_1420c9ad0(((struct s_14129ad60_32 *)(v27)), ((struct s_1420c9ad0_1 *)(local_3ba8)), ((struct s_1404c5c30_0 *)(a1->f0xa8_64)));
            a1->f0x1c8_8 = 1;
            v33 = ((struct s_1400715f0_33 *)(*(ptr_u *)a2));
            if (v33->f0xa_8 != 0) {
                v34 = 0;
                do {
                    v35 = v34 + 1;
                    v36 = *(uint64_u *)(((char *)((void *)v33)) + (v34 << 3) + 16) + 8;
                    v37 = atomic_add16(v36, 1);
                    v33 = ((struct s_1400715f0_33 *)(*(ptr_u *)a2));
                    v34 = v35;
                } while (v34 < v33->f0xa_8);
            }
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                    v38 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (__builtin_expect(!!(v38 != NULL), 0)) {
                        ((struct class_1466d09d0 *)(v38))->ctor();
                        v39 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v39 != NULL) {
                            v39->f0x8_64 = 0x100000001;
                            v39->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v39->f0x10_64 = (uint64_t)v38;
                        }
                    } else {
                        v39 = NULL;
                    }
                    v40 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v40 != NULL) {
                        v41 = atomic_add32((uint64_t)&v40->f0x8_32, 0xffffffff);
                        if (v41 == 1) {
                            VCALL(v40, 1)(v40);
                            v42 = atomic_add32((uint64_t)&v40->f0xc_32, 0xffffffff);
                            if (v42 == 1) {
                                VCALL(v40, 2)(v40);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v38;
                    *(ptr_u *)&g_14abcdcb0 = v39;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            sub_1420c9f30(((struct s_14150e380_32 *)(*(uint64_u *)a2)), ((struct s_1404c5c30_0 *)(a1->f0xa8_64)));
            *(uint64_u *)&local_3b98[184] = 2;
            v43 = *(uint32_u *)&local_3b98[164];
            if (v43 != 0) {
                v44 = (uint64_t)v43 << 3;
                v45 = 0;
                for (;;) {
                    v46 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_3c68 + v45 + 376)));
                    if (__builtin_expect(!!(v46 != NULL), 0)) {
                        v47 = atomic_add32((uint64_t)&v46->f0x30_32, 0xffffffff);
                        if (v47 == 1) {
                            sub_144e3f350(v46);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 64);
                        }
                    }
                    v45 = v45 + 8;
                    if (v44 == v45) break;
                }
            }
            *(uint64_u *)&local_3b98[160] = 2;
            v48 = *(uint32_u *)local_3ba8;
            if (v48 == 0) {
                return;
            }
            v49 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 6);
            v50 = 0;
            do {
                v51 = (uint64_t)local_3c68 + v50;
                v52 = v51 + 208;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v51 + 209;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v51 + 210;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v51 + 211;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v51 + 212;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v51 + 213;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v51 + 214;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v51 + 215;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v51 + 216;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v51 + 217;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v51 + 218;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v51 + 219;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v64 = v51 + 220;
                if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                    *(uint8_t *)v64 = 128;
                }
                v65 = v51 + 221;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = v51 + 222;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = v51 + 223;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v50 = v50 + 80;
            } while (v49 != v50);
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0xb0_64 == 0), 1)) {
        a1->f0xc0_32 = 0;
        v68 = NULL;
        v69 = 0;
        v70 = 0x3f800000;
        v71 = 0x3f80000000000000;
        v72 = u128(0x3f800000, 0x0);
        v73 = 0;
    } else {
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v74 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v74 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v74))->ctor();
                    v75 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v75 != NULL) {
                        v75->f0x8_64 = 0x100000001;
                        v75->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v75->f0x10_64 = (uint64_t)v74;
                    }
                } else {
                    v75 = NULL;
                }
                v76 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v76 != NULL) {
                    v77 = atomic_add32((uint64_t)&v76->f0x8_32, 0xffffffff);
                    if (v77 == 1) {
                        VCALL(v76, 1)(v76);
                        v78 = atomic_add32((uint64_t)&v76->f0xc_32, 0xffffffff);
                        if (v78 == 1) {
                            VCALL(v76, 2)(v76);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v74;
                *(ptr_u *)&g_14abcdcb0 = v75;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_141e76c20(((struct s_141647dc0_0 *)(a1->f0xb0_64)));
        v79 = (struct s_144956b60_36 *)a1->f0xb0_64;
        v80 = v79->f0x1cd0_32;
        if (v80 == 0) {
            a1->f0xc0_32 = 0;
            v68 = NULL;
            v69 = 0;
            v70 = 0x3f800000;
            v71 = 0x3f80000000000000;
            v72 = u128(0x3f800000, 0x0);
            v73 = 0;
        } else if (v79->f0x1d24_32 == 0) {
            a1->f0xc0_32 = 0;
            v68 = NULL;
            v69 = 0;
            v70 = 0x3f800000;
            v71 = 0x3f80000000000000;
            v72 = u128(0x3f800000, 0x0);
            v73 = 0;
        } else if (v79->f0x1d28_32 == 0) {
            a1->f0xc0_32 = 0;
            v68 = NULL;
            v69 = 0;
            v70 = 0x3f800000;
            v71 = 0x3f80000000000000;
            v72 = u128(0x3f800000, 0x0);
            v73 = 0;
        } else {
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                if (*(uint8_t *)&g_14abcdc80 == 0) {
                    v81 = (struct class_1466d09d0 *)sub_144f97130(80);
                    if (v81 != NULL) {
                        ((struct class_1466d09d0 *)(v81))->ctor();
                        v82 = (struct class_14633d7c0 *)sub_144f97130(24);
                        if (v82 != NULL) {
                            v82->f0x8_64 = 0x100000001;
                            v82->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                            v82->f0x10_64 = (uint64_t)v81;
                        }
                    } else {
                        v82 = NULL;
                    }
                    v83 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                    if (v83 != NULL) {
                        v84 = atomic_add32((uint64_t)&v83->f0x8_32, 0xffffffff);
                        if (v84 == 1) {
                            VCALL(v83, 1)(v83);
                            v85 = atomic_add32((uint64_t)&v83->f0xc_32, 0xffffffff);
                            if (v85 == 1) {
                                VCALL(v83, 2)(v83);
                            }
                        }
                    }
                    *(ptr_u *)&g_14abcdca8 = v81;
                    *(ptr_u *)&g_14abcdcb0 = v82;
                    *(uint8_t *)&g_14abcdc80 = 1;
                }
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            }
            v86 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
            v68 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v86->f0x10_64)), v86->f0x18_16, v80);
            v87 = (struct s_144d9f880_0 *)VCALL(v68, 7)(v68, __noarg, v80);
            if (!((uint8_t)sub_144d9f880(v87, ((void *)(*(uint64_u *)&g_146da8a70))) == 0)) {
                v88 = *(uint128_t *)(((char *)((void *)v79)) + 7440);
                v70 = *(uint128_t *)(((char *)((void *)v79)) + 7392);
                v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v69 = v79->f0x1d30_64;
                v90 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89), v88));
                v91 = v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                v71 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v79)) + 7408), 4, 5, 6, 3);
                v72 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v79)) + 7424), 4, 5, 6, 3);
                a1->f0xc0_32 = v80;
                v73 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), ((uint128_t)v91 << 64) | v91, 0, 1, 2, 4);
            } else {
                a1->f0xc0_32 = 0;
                v68 = NULL;
                v69 = 0;
                v70 = 0x3f800000;
                v71 = 0x3f80000000000000;
                v72 = u128(0x3f800000, 0x0);
                v73 = 0;
            }
        }
    }
    a1->f0xc8_64 = (uint64_t)v68;
    a1->f0x110_64 = v69;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v70;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v71;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v72;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v73;
    v92 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v93 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v93)) + ((uint64_t)*(uint8_t *)(((char *)(v93)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v92);
    sub_141470760(a1, ((struct s_1414707b0_1 *)(local_3ba8)));
    v94 = (struct s_144956b60_36 *)a1->f0xb0_64;
    if (v94 != NULL) {
        sub_1408bbbd0(((struct s_1408bbbd0_0 *)(v94)));
        sub_1404a57c0(v94);
    }
    a1->f0xb0_64 = 0;
    a1->f0x1c8_8 = 0;
    *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
    sub_144e2aa90(local_3b98);
    return;
}

int32_t sub_144957a30(struct class_1466984a0 *a1, uint64_t a2)
{
    struct s_144957a30_32 *v1;
    uint128_t v2;
    struct s_144957a30_33 *v3;
    float v4;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = (struct s_144957a30_32 *)a1->f0x120_64;
    if (v1 == NULL || a1->f0x61_8 == 5 || v1->f0x33_8 == 0) {
        v2 = 0x3e800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14036eed0)(v1,   &v2);
        a2 = (uint32_t)a2;
    }
    v3 = (struct s_144957a30_33 *)a1->f0x20_64;
    if (v3->f0x70_8 != 1 || (a1->f0x1c5_8 & 8) != 0) {
        v4 = 1e-6f;
    } else {
        v4 = f32_fma(v3->f0x60_f32, -0.70000005f, 1.1f);
    }
    *(uint32_u *)local_3c = a2;
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_3c[4] = v2;
    *(float_u *)&local_3c[8] = v4;
    *(uint32_u *)&local_30[8] = 0;
    *(uint64_u *)&local_30[16] = 0xffffffff00000000;
    *(uint32_u *)&local_30[24] = 0;
    *(uint8_t *)&local_30[28] = 0;
    return sub_1418cdd00(((struct s_14036ec40_0 *)(a1)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 1);
}

uint64_t sub_144957af0(struct class_1466984a0 *a1, struct s_144957af0_1 *a2)
{
    int32_t v1, v2, v3, v4;

    sub_142131370(((struct class_1466598c0 *)(a1->f0xb8_64)));
    if (a2 == NULL) {
        return 5;
    }
    a1->f0x120_64 = (uint64_t)a2;
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   - 6;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        return 5;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        if (sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), a2->f0x14_32, a2->f0x18_32)   == 0) {
            return 5;
        }
        v2 = (uint32_t)(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   != 6) + 1;
        return v2;
    case 2:
        break;
    case 3:
        return 5;
    case 4:
        a1->f0x1c4_32 = (a1->f0x1c4_32 & 0xfffffff7) | (-a2->f0x10_8 & 8);
        a1->f0x180_32 = a2->f0xc_32;
        break;
    case 5:
        a1->f0x1b0_32 = a2->f0xc_32;
        v3 = a1->f0x1c4_32;
        a1->f0x1c4_32 = ((-(uint32_t)a2->f0x11_8 ^ v3) & 0x10000) ^ ((v3 & 0xffffdfff) | (-(uint32_t)a2->f0x10_8 & 0x2000));
        break;
    case 6:
        a1->f0x1b4_32 = a2->f0xc_32;
        a1->f0x1b8_32 = a2->f0x10_32;
        a1->f0x1bc_32 = a2->f0x14_32;
        v4 = a1->f0x1c4_32;
        if (((uint8_t)v4 & 4) == 0) {
            a1->f0x1c4_32 = v4 | 0x1000;
        }
        break;
    default:
        __unreachable();
    }
    return sub_141869060(a1, a2);
}

void sub_144957c20(struct class_1466984a0 *a1, struct s_144957c20_1 *a2)
{
    struct s_144957c20_32 *v1, *v4, *v7, *v11;
    struct s_144d9f880_0 *v2;
    void *v3, *v6, *v9, *v17;
    struct s_144d9f880_0 *v5;
    struct s_144d9f880_0 *v8;
    uint64_t v10, v13;
    uint32_t v12;
    struct s_144d9f880_0 *v14;
    struct class_14655f2f0 *v15;
    struct s_144957c20_36 *v16;
    struct s_144957c20_37 *v18;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    float v40;
    struct s_144957c20_38 *v54;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d0[72];
    uint64_t local_188;
    uint8_t local_178[24];
    uint8_t local_138[144];

    v1 = (struct s_144957c20_32 *)a1->f0xc8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 7)(v1);
    v3 = *(ptr_u *)&g_146da8a70;
    if ((uint8_t)sub_144d9f880(v2, v3) == 0) {
        return;
    }
    v4 = (struct s_144957c20_32 *)a1->f0xc8_64;
    if (v4->f0x14_32 == 0) {
        return;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(v4, 7)(v4, v3);
    v6 = *(ptr_u *)&g_146da8a70;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        return;
    }
    v7 = (struct s_144957c20_32 *)a1->f0xc8_64;
    if (v7->f0x18_32 == 0) {
        return;
    }
    v8 = (struct s_144d9f880_0 *)VCALL(v7, 7)(v7, v6);
    v9 = *(ptr_u *)&g_146da8a70;
    v10 = sub_144d9f880(v8, v9);
    v11 = (struct s_144957c20_32 *)a1->f0xc8_64;
    if ((uint8_t)v10 == 0) {
        if (v11 == NULL) {
            v12 = 0;
            v13 = 0;
            goto L_b10;
        }
        v9 = NULL;
        v12 = 0;
    } else {
        v12 = v11->f0x18_32;
    }
    v14 = (struct s_144d9f880_0 *)VCALL(v11, 7)(v11, v9);
    if ((uint8_t)sub_144d9f880(v14, ((void *)(*(uint64_u *)&g_146da8a70))) == 0) {
        v13 = 0;
    } else {
        v13 = *(uint32_u *)(a1->f0xc8_64 + 20);
    }
L_b10:
    v15 = (struct class_14655f2f0 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), v13, v12);
    if (v15 != NULL) {
        sub_144f92480(((struct s_140075a70_38 *)(local_1d0)));
        local_188 = 0;
        sub_14521d290(((struct s_140075a70_38 *)(local_1d0)), &local_188, 12);
        sub_1403706f0(((struct s_140075a70_38 *)(local_1d0)), 0xaf65ca97, 0, 0);
        sub_14521d3d0(((struct s_140034e90_1 *)(local_178)), ((struct s_140075a70_38 *)(local_1d0)), local_138, 144, 1);
        *(uint64_u *)&local_178[16] = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152) + 168);
        sub_14521d490(v15, local_178, __noarg);
        v16 = ((struct s_144957c20_36 *)(*(ptr_u *)&local_178[8]));
        v17 = *(ptr_u *)local_178;
        local_1f8 = u128(0x3f80000000000000, 0x0);
        v18 = (struct s_144957c20_37 *)v16->f0x0_64;
        if ((uint8_t)sub_1401cfec0(v17, v18, v16->f0x30_32, v18->f0x4_32, v18->f0x0_32, ((uint64_t)(&local_1f8))) != 0) {
            v19 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_1f8);
            v20 = v_fmul32x4(v19, v19);
            v21 = v_shuffle32x4(v19, v19, 3, 3, 7, 7);
            v22 = v_fmuladd32x4(v19, v21, v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 4, 4), v_shuffle32x4(v19, v19, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v23 = (uint32_t)v19;
            v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v22, v22)));
            v25 = rsqrtps(v24);
            v26 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v22, v22, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v27 = v_shuffle32x4(0, v26, 4, 1, 2, 3);
            v28 = v_select32x4(v27, v21, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v20, v_shuffle32x4(v20, v20, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24), 0, 5, 2, 3));
            v29 = v_select32x4(v27, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
            v30 = rcpps(v28);
            v31 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v30, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29);
            v33 = rcpps(v32);
            v34 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v35 = v_select32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000)), v33, v_fneg32x4(v33)), v32);
            v36 = v_fmul32x4(v35, v35);
            v37 = v_fmul32x4(v36, v36);
            v38 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v34, v35)));
            v39 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v28, v31), v_select32x4(v_fcmp_olt32x4(0, v29), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v28, v31), v_fadd32x4(v38, v_select32x4(v_fcmp_olt32x4(v29, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v38)), ~v26 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v40 = as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2));
            v41 = (uint128_t)as_u32(v40 + v40);
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = (uint128_t)as_u32(v40 * 3.1415927f);
            v44 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v45 = v_ftosi_rtz32x4(v_fadd32x4(v42, v44));
            v46 = v_sitof32x4(v45);
            v47 = v_fmuladd32x4(v46, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v43, v43, 0, 0, 0, 0)));
            v48 = v_fmul32x4(v47, v47);
            v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v50 = v45 & u128(0x100000001, 0x100000001);
            v51 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
            v52 = v_select32x4(v_eq32x4(v50, 0), v51, v49);
            v53 = v_select32x4(v_sub32x4(0, v50), v51, v49);
            local_1e8 = v_shuffle32x4(0, v_shuffle32x4(v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v45, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), 0, 1, 6, 7);
            v54 = (struct s_144957c20_38 *)a2->f0x8_64;
            sub_140473180(((void *)(a2->f0x0_64)), ((void *)(v54->f0x0_64)), v54->f0x30_32, 0xaf65ca97, 0, ((uint64_t)(&local_1e8)));
        }
        sub_144e3f350(((struct s_140034e90_1 *)(local_178)));
        sub_14521d280(((struct s_140b0ad20_0 *)(local_1d0)));
    }
    return;
}
