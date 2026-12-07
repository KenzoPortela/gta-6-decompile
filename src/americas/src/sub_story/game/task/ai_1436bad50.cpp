#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/task/ai_14143a5d0.h"
#include "americas/src/sub_story/game/task/ai_14178ecf0.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_1436946a0.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

uint64_t class_146495c20::vf84(struct s_1400016d0_33 *a2)
{
    uint8_t v1, v4, v5;
    void *v2;
    struct s_1436bad50_32 *v3;
    v256_t v6, v8;
    uint32_t v7, v12, v16, v17, v18, v19;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1436bad50_33 *v11;
    uint64_t v13, v14;
    struct s_1436bad50_34 *v15;
    uint32_t local_cc;
    uint8_t local_c8[64];
    uint8_t local_88[75];

    v1 = this->f0x988_8;
    v2 = ((char *)((void *)this)) + 2496;
    this->f0x988_8 = ((v1 << 1) & 0x80) | (v1 & 0x2f);
    sub_140a0ac80(((struct s_140a0ac80_0 *)(v2)));
    v3 = (struct s_1436bad50_32 *)this->vt->vf164(this);
    v4 = this->f0x988_8;
    v5 = v4;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v3 == 0), 0)) {
        this->f0x988_8 = v4 | 0x10;
    } else {
        if ((v4 & 8) == 0) {
            v3 = (struct s_1436bad50_32 *)this->sub_14143a5d0();
            if ((uint8_t)(uint64_t)v3 == 0) {
                return (uint64_t)v3;
            }
            v5 = this->f0x988_8;
        }
        this->f0x988_8 = v5 | 0x10;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf177)(this)   != 0) {
            *(uint128_t *)local_c8 = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint128_t *)&local_c8[32] = 0;
            *(uint64_u *)&local_c8[24] = 0x3f80000000000000;
            *(uint64_u *)&local_c8[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_c8[56] = 0x3f8000003f800000;
            *(uint128_t *)local_88 = 0;
            *(uint32_u *)&local_88[16] = 0x1ffff;
            *(uint64_u *)&local_88[20] = 0;
            *(uint16_u *)&local_88[28] = 255;
            *(uint8_t *)&local_88[30] = 0;
            *(uint64_u *)&local_88[32] = 0x1ffff00000000;
            *(uint64_u *)&local_88[40] = 0x1ffff;
            *(uint32_u *)&local_88[48] = 0;
            *(uint64_u *)&local_88[56] = 0x1ffff00000000;
            *(uint64_u *)&local_88[64] = 0;
            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_c8)));
            this->vt->vf178(this, &local_cc);
            if ((uint8_t)sub_1436a6290(((struct class_146488ca0 *)(this)), a2, ((struct s_140a0ac80_0 *)(local_c8)), local_cc) != 0) {
                if ((void *)v2 != local_c8) {
                    sub_140a410b0(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)local_c8)));
                    sub_140872980(((char *)((void *)this)) + 2504, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_c8[8])));
                }
                v6 = *(v256_u *)&local_c8[16];
                *(v256_u *)(((char *)((void *)this)) + 2528) = *(v256_u *)&local_c8[32];
                *(v256_u *)(((char *)((void *)this)) + 2512) = v6;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 2560)), ((struct s_142b7ddb0_1 *)(local_88)));
                v7 = *(uint32_u *)&local_88[27];
                this->f0xa18_32 = *(uint32_u *)&local_88[24];
                this->f0xa1b_32 = v7;
                v8 = *(v256_u *)&local_88[43];
                *(v256_u *)(((char *)((void *)this)) + 2592) = *(v256_u *)&local_88[32];
                *(v256_u *)(((char *)((void *)this)) + 2603) = v8;
                this->f0x988_8 = this->f0x988_8 | 0x40;
            }
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[8]));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, &local_c8[8]);
            }
            *(uint64_u *)&local_c8[8] = 0;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
            if (v10 != NULL) {
                sub_1450cb0e0(v10, local_c8);
            }
        }
        v3 = (struct s_1436bad50_32 *)sub_144da6540(a2->f0x9c_32);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v11 = (struct s_1436bad50_33 *)v3->f0x1098_64;
        if (v11 == NULL) {
            return (uint64_t)v3;
        }
        v12 = this->f0x58_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                v14 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
            }
        }
        sub_14223a040(((struct s_141e3cdd0_0 *)(v11)), this->f0x24_32, this->f0x980_32, ((char *)((void *)this)) + 2436, v14, 0);
        this->sub_1436bb530(local_c8, *(uint64_u *)(((char *)(sub_144da6540(a2->f0x9c_32))) + 4200) + 112);
        v18 = *(uint32_u *)local_c8;
        if (v18 != 0) {
            v3 = (struct s_1436bad50_32 *)(uint64_t)v18;
            this->f0x984_32 = (uint32_t)(uint64_t)v3;
            return (uint64_t)v3;
        }
        v3 = (struct s_1436bad50_32 *)sub_14178ecf0(v11->f0xc8_32, ((void *)(v11->f0xd0_64)), this->f0x980_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return (uint64_t)v3;
        }
        v3 = (struct s_1436bad50_32 *)sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)v3)));
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v19 = *(uint32_u *)(((char *)((void *)v3)) + 624);
        if (v19 == 0) {
            return v19;
        }
        v3 = (struct s_1436bad50_32 *)(uint64_t)v19;
        this->f0x984_32 = (uint32_t)(uint64_t)v3;
    }
    return (uint64_t)v3;
}

int8_t class_1464a24f0::vf165(struct s_1436bb0b0_1 *a2)
{
    uint64_t v1;
    struct s_1436bb0b0_32 *v2;
    struct s_1436bb0b0_33 *v3;
    uint128_t v4, v5, v6;
    float v7;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a2->f0x38_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1436bb0b0_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(((void *)(a2->f0x0_64)), ((void *)(v1)), this->f0x980_32, ((uint64_t)(local_5c)), 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x12_8 & 0x20) == 0) {
        return 0;
    }
    local_48 = *(uint128_t *)(a2->f0x38_64 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(a2->f0x0_64 + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = (struct s_1436bb0b0_33 *)a2->f0x18_64;
    v4 = v_fsub32x4(local_28, local_38);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v3->f0x442_8 != 0) {
        v7 = 9.0f;
    } else {
        v7 = 4.0f;
    }
    return v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
}

void class_1464a24f0::vf166(struct s_1436bb190_1 *a2)
{
    struct s_140a51600_1 *v1;
    struct s_140088980_1 *v2;
    struct s_140d2e600_1 *v3;
    uint64_t v4, v5, v6, v9, v11;
    struct s_1452e2b10_0 *v7;
    struct s_1436bb190_32 *v8;
    uint8_t v10;
    struct s_1452e2b10_0 *v12;
    uint8_t local_2b8[9];
    uint8_t local_2a8[305];
    uint8_t local_158[269];

    v1 = (struct s_140a51600_1 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140088980_1 *)a2->f0x0_64;
    v3 = (struct s_140d2e600_1 *)a2->f0x38_64;
    v4 = sub_140d2e5b0(v2, v3);
    v5 = sub_1428407d0(v2, v3);
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v1);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_2a8)), ((void *)(a2->f0x0_64)), ((struct s_1400028d0_0 *)(local_158)));
    v6 = *(uint64_u *)&local_158[256];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
    if (v7 != NULL) {
        sub_1452e2b10(v7, *(uint16_u *)&local_158[232]);
    }
    *(uint8_t *)&local_2a8[304] = *(uint8_t *)&local_2a8[304] | 1;
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)this + 2448)))->vf3(local_2a8, 0xd6cff588);
    v8 = ((struct s_1436bb190_32 *)(*(ptr_u *)&g_14a9b3e18));
    v9 = a2->f0x0_64;
    if ((uint8_t)sub_1436bb470(((void *)(v8->f0x10f0_64)), v8->f0x10f8_32, this->f0x24_32) == 0) {
        v10 = *(uint8_t *)(a2->f0x18_64 + 1092);
    } else {
        this->f0x988_8 = this->f0x988_8 | 4;
        v10 = 1;
        if (((uint8_t)v4 | (uint8_t)v5) == 0) {
            this->f0x984_32 = 0x29e5add6;
            *(ptr_u *)local_158 = local_2b8;
            *(uint64_u *)local_2b8 = v9;
            *(ptr_u *)&local_158[8] = (void *)sub_1436bb4c0;
            *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_158[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
        }
    }
    *(ptr_u *)local_158 = local_2b8;
    *(ptr_u *)&local_158[8] = (void *)sub_1436bb4f0;
    *(uint64_u *)local_2b8 = v9;
    *(uint8_t *)&local_2b8[8] = v10;
    *(ptr_u *)&local_158[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_158)));
    *(ptr_u *)&local_2a8[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_2a8[268] = 0;
    v11 = *(uint64_u *)&local_2a8[272];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_2a8[264] = 0;
    *(uint64_u *)&local_2a8[272] = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2a8[256]));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)&local_2a8[248]);
    }
    return;
}

int8_t class_146495c20__vf179(void)
{
    struct s_1436bb430_32 *v1;
    struct s_1436bb430_33 *v2;
    struct s_14014e780_0 *v3;
    uint64_t v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1436bb430_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14014e780_0 *)v2->f0x10e8_64;
            if (v3 != NULL) {
                v4 = sub_14014e780(v3);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1436bb470(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_1436bb470_32 *v2;
    struct s_1436bb470_33 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((char *)(a1)) + ((uint64_t)(a3 % a2) << 3);
    v2 = ((struct s_1436bb470_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a3) {
        v2 = (struct s_1436bb470_32 *)v2->f0x18_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    do {
        v3 = ((struct s_14011cb40_33 *)(*(ptr_u *)v1));
        v1 = ((char *)((void *)v3)) + 24;
    } while (v3->f0x0_32 != a3);
    if (v3->f0x10_64 != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_1436bb4c0(void *a1)
{
    struct s_1436bb4c0_33 *v1;

    v1 = (struct s_1436bb4c0_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436bb4c0_33 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 1089) = 1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1436bb4f0(struct s_1436bb4f0_0 *a1)
{
    struct s_1436bb4f0_33 *v1;

    v1 = (struct s_1436bb4f0_33 *)sub_144da6540(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436bb4f0_33 *)v1->f0x1098_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 1091) = a1->f0x8_8;
        }
    }
    return (uint64_t)v1;
}

void class_146495c20::sub_1436bb530(void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint32_t local_14;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x980_32;
    if (v1 < 41) {
        if (__builtin_expect(!!(v1 == 27), 1)) {
            v2 = 20;
        } else {
            if (v1 != 29) goto L_1436bb58e;
            v2 = 16;
        }
    } else if (v1 == 41) {
        v2 = 24;
    } else if (v1 == 53) {
        v2 = 28;
    } else {
        if (v1 != 54) goto L_1436bb58e;
        v2 = 32;
    }
    v3 = *(uint32_u *)(a3 + v2);
    *(uint32_u *)a2 = v3;
    if (v3 != 0) {
        return;
    }
L_1436bb58e:
    this->vt->vf167(this, &local_14);
    v4 = local_14;
    if (v4 == 0) {
        return;
    }
    *(uint32_u *)a2 = v4;
    return;
}
