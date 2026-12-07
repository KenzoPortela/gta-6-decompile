#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9cb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/system/system_140457040.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_1404864c0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/audio/audio_14087ea80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f010.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/renderer/renderer_1411798c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f50.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f90.h"
#include "americas/src/sub_story/game/audio/audio_1413a9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400f40.h"
#include "americas/src/sub_story/game/peds/peds_141b73c90.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/peds/peds_1432053c0.h"
#include "americas/src/sub_story/game/peds/peds_143c95f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/scene/scene_14542d4b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1463c6ea0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (a3 == 1) {
                sub_141177230(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_141177bb0(this);
            return 0;
        }
        if (a2 == 0) {
            if (a3 == 1) {
                return sub_141177290(this);
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141177320(this);
            return 0;
        }
        if (a2 != 2) {
            return 1;
        }
        if (a3 == 1) {
            sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
            sub_144ecf9b0();
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141177230(struct class_1463c6ea0 *a1)
{
    struct s_141177230_33 *v1;
    uint64_t v2;
    uint32_t v3, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141177230_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = a1->f0x8f0_64;
    v3 = v1->f0x16c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = v3 & 0xfffffffd;
    } else {
        v1->f0x1210_64 = v2;
        v4 = v3 | 2;
    }
    v1->f0x16c_32 = v4;
    sub_140f1d790(a1);
    sub_144ecf9b0(); return;
}

int32_t sub_141177290(struct class_1463c6ea0 *a1)
{
    struct s_141177290_32 *v1;
    void *v2;
    uint32_t v3, v5;
    bool v4;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141177290_32 *)a1->f0x10_64;
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1408d0610(v2, local_28);
    }
    v3 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    v4 = v3 == 2;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        if (v4) {
            v5 = 0;
        } else {
            v5 = 1;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v5 = 0;
    }
    sub_144ecf9b0();
    return v5;
}

void sub_141177320(struct class_1463c6ea0 *a1)
{
    uint64_t v1;
    struct s_141177320_33 *v2;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_141177320_34 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141177320_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    v3 = *(v256_u *)&v2->f0x2d00_8;
    v4 = *(v256_u *)(((char *)((void *)v2)) + 0x2d20);
    v5 = *(v256_u *)(((char *)((void *)v2)) + 0x2d58);
    *(v256_u *)(((char *)((void *)a1)) + 2000) = *(v256_u *)(((char *)((void *)v2)) + 0x2d40);
    *(v256_u *)(((char *)((void *)a1)) + 1936) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 1968) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 2024) = v5;
    a1->f0x808_32 = v2->f0x2d78_32;
    a1->f0x810_64 = v2->f0x2d80_64;
    v6 = *(v256_u *)&v2->f0x2d90_8;
    v7 = *(v256_u *)(((char *)((void *)v2)) + 0x2db0);
    v8 = *(v256_u *)(((char *)((void *)v2)) + 0x2dd0);
    *(v256_u *)(((char *)((void *)a1)) + 2168) = *(v256_u *)(((char *)((void *)v2)) + 0x2de8);
    *(v256_u *)(((char *)((void *)a1)) + 2144) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 2112) = v7;
    *(v256_u *)(((char *)((void *)a1)) + 2080) = v6;
    a1->f0x898_32 = v2->f0x2e08_32;
    a1->f0x8a0_64 = v2->f0x2e10_64;
    sub_1411776c0(a1);
    v2->f0x2d00_8 = 0;
    v2->f0x2d90_8 = 0;
    sub_141177460(a1);
    sub_141177610(a1);
    if (__builtin_expect(!!((uint8_t)sub_140c15130(v2->f0x402_16) != 0), 0)) {
        v9 = (struct s_141177320_34 *)sub_144e63d10(*(uint32_u *)v1);
        if (v9 != NULL) {
            v9->f0x8c0_32 = 0x43c80000;
            a1->f0x905_8 = 1;
        }
    }
    sub_144ecf9b0(); return;
}

void sub_141177460(struct class_1463c6ea0 *a1)
{
    uint8_t local_18[6];

    sub_1411774c0(local_18, ((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))));
    if ((uint8_t)sub_1411774d0(*(uint32_u *)local_18, *(uint16_u *)&local_18[4]) == 0) {
        sub_141177540(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1952)), ((struct s_140233cc0_35 *)(local_18)));
        sub_141177540(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2096)), ((struct s_140233cc0_35 *)(local_18)));
    }
    return;
}

void sub_1411774c0(void *a1, struct s_144ecd4e0_1 *a2)
{
    sub_144ecd4e0(a1, a2); return;
}

int8_t sub_1411774d0(uint32_t a1, uint16_t a2)
{
    uint64_t v1, v5;
    struct s_1411774d0_33 *v2;
    struct s_1411774d0_35 *v3;
    int16_t v4;

    if (a2 == 0xfffe) {
        return 0;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v2 = ((struct s_1411774d0_33 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((struct s_1411774d0_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v3 != NULL) {
        if (v3->f0x10_8 == 6) {
            v4 = (uint16_t)sub_1403dc2f0(v2, a2);
            if (v4 != 0xffff) {
                v5 = (uint32_t)v4 << 6;
                return *(uint32_u *)(v3->f0x78_64 + v5 + 60) == 1;
            }
        }
    }
    return 0;
}

void sub_141177540(struct s_141177540_0 *a1, struct s_1432053c0_2 *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    struct s_141177540_33 *v3;
    struct s_141177540_35 *v4;
    int16_t v6, v7;
    uint128_t local_28;

    if (a1->f0x25_8 == 1) {
        v1 = a1->f0x28_32;
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
            v3 = ((struct s_141177540_33 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                v4 = ((struct s_140039400_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                if (v4 != NULL) {
                    if (v4->f0x10_8 != 6) {
                        v5 = v1;
                    } else {
                        v6 = a1->f0x2c_16;
                        if (v6 == 0xfffe) {
                            v5 = v1;
                        } else {
                            v7 = (uint16_t)sub_1403dc2f0(v3, v6);
                            if (v7 == 0xffff || v7 >= v4->f0x9a_16 || *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v7 << 3)) == 0) goto L_b11;
                            v5 = a1->f0x28_32;
                        }
                    }
                    if ((uint8_t)sub_1411774d0(v5, a1->f0x2c_16) != 0) goto L_1411775df;
                }
            }
        }
    }
L_b11:
    sub_140066dc0(a1);
L_1411775df:
    local_28 = *(uint128_t *)a1;
    sub_1432053c0(a1, &local_28, a2, a1->f0x24_8);
    return;
}

uint64_t sub_141177610(struct class_1463c6ea0 *a1)
{
    struct s_141177610_32 *v1;
    struct s_141177610_33 *v2;

    v1 = (struct s_141177610_32 *)a1->f0x10_64;
    v2 = (struct s_141177610_33 *)sub_141177670(v1, ((struct s_14026bba0_0 *)(a1->f0x290_64)));
    if (__builtin_expect(!!(((v1 != NULL) & (uint8_t)(uint64_t)v2) == 1), 0)) {
        v2 = (struct s_141177610_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141178cd0(v2);
            v2 = (struct s_141177610_33 *)v2->f0xa30_64;
            a1->f0x8b0_64 = (uint64_t)v2;
        }
    }
    return (uint64_t)v2;
}

int32_t sub_141177670(struct s_141177670_0 *a1, struct s_141177670_1 *a2)
{
    uint32_t v1;
    struct s_141177670_32 *v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = a2->f0x1ec_32;
    if (v1 == 2) {
        v2 = (struct s_141177670_32 *)sub_144d9f7c0(a1->f0x9c_32);
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2->f0x62be_8 < 2);
    }
    if (v1 == 1) {
        return sub_144da28f0(a1->f0x9c_32);
    }
    return 0;
}

void sub_1411776c0(struct class_1463c6ea0 *a1)
{
    struct s_1411776c0_32 *v1;
    struct s_1411776c0_33 *v2;
    void *v3, *v31, *v40, *v41, *v47;
    struct s_144eadd50_3 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v32, v35, v36, v37, v43, v45;
    int32_t v29, v30, v33;
    float v34, v38;
    int32_t v39;
    struct s_144fb8210_0 *v42, *v44;
    struct s_144eadd50_3 *v46;
    uint8_t local_3f8[32];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_1e8[336];

    v1 = (struct s_1411776c0_32 *)a1->f0x10_64;
    local_3d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_3d8, local_3f8);
    v2 = (struct s_1411776c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 1952;
    sub_140066dc0(((struct s_140066dc0_0 *)(v3)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        v4 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)));
        sub_144eadd50(((struct s_140066dc0_0 *)(v3)), local_3f8, 0, v4);
        v5 = *(uint128_t *)&v1->f0x40_32;
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v8 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v1->f0x68_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v23 = (uint32_t)v18;
        v24 = v1->f0x40_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v1->f0x54_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
        local_3a8 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v20) & v_fcmp_olt32x4(v25, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
        sub_1451282b0(((struct s_1406046d0_16 *)(((char *)((void *)a1)) + 2000)), &local_3a8, v4);
    }
    v29 = v2->f0x269c_32;
    v30 = v2->f0x26c0_32;
    v31 = ((char *)((void *)a1)) + 2096;
    sub_140066dc0(((struct s_140066dc0_0 *)(v31)));
    v32 = *(uint128_t *)v31;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v33 = *(uint32_u *)(((char *)(sub_14512fe80(((struct s_14026bba0_0 *)(v2->f0x2688_64)), v29, v30))) + 52);
        v34 = f32_max_x86(10.0f, as_f32((uint32_t)sub_141177b40(v33, *(uint32_u *)(v1->f0x20_64 + 612), v1->f0x5c_32)));
        v35 = v_fsub32x4(v32, *(uint128_u *)local_3f8);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_u32(v38) & 0x7fffffff;
        if (v34 * v34 >= v38 && v39 <= 2139095039) {
            return;
        }
    }
    v40 = ((char *)((void *)a1)) + 1936;
    v41 = ((char *)((void *)a1)) + 2080;
    *(ptr_u *)&local_3f8[24] = ((char *)((void *)v2)) + 8144;
    v42 = (struct s_144fb8210_0 *)sub_144ecfea0(v2);
    ((uint64_t (*)(FD_ANYARGS))sub_145128080)(v2, ((char *)((void *)v2)) + 5264, v2->f0x2a2c_32, 0,   &v43);
    if ((uint8_t)sub_141400f40(v1->f0x9c_32) == 0) {
        v44 = v42;
    } else {
        v44 = (struct s_144fb8210_0 *)sub_144edcb10(v2);
    }
    sub_144fb81a0(v44, &local_3b8, 1);
    v45 = (uint32_t)v43;
    local_3c8 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), local_3b8, *(uint128_u *)local_3f8);
    v46 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(v1->f0x38_64)));
    sub_144eadd50(((struct s_140066dc0_0 *)(v31)), &local_3c8, 0, v46);
    v47 = ((char *)((void *)a1)) + 2144;
    sub_144fb8210(v42, &local_3a8, 1);
    sub_1451282b0(((struct s_1406046d0_16 *)(v47)), &local_3a8, v46);
    a1->f0x8a0_64 = (uint64_t)a1;
    sub_140457040(((struct s_140457040_0 *)(&local_3a8)));
    sub_140b3f3d0(((struct s_14026bba0_0 *)(a1->f0x290_64)), &local_3a8, ((struct s_140b3ec00_2 *)(*(uint64_u *)&local_3f8[24])), v2->f0x2698_32, v2->f0x26c0_32, ((uint64_t)(v40)), ((uint64_t)(v41)), 0);
    sub_140b3f0a0(&local_3a8, 0x9db3c0cb, 0.0f);
    sub_140b3f0a0(&local_3a8, 0xfac02689, 0.0f);
    sub_1431fd2b0(((void *)(v2->f0x2f00_64)), ((struct s_1403de2c0_0 *)(local_1e8)));
    sub_140997e00(((struct class_146209118 *)(&local_3a8)));
    return;
}

float sub_141177b40(float a1, uint32_t a2, uint128_t a3)
{
    float v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(a2) == 0), 0)) {
        v1 = as_f32((uint32_t)a3) + 1.0f;
        v2 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v1 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v1)), 0, 32)));
    } else {
        v2 = 1.0f;
    }
    return v2 * a1;
}

void sub_141177bb0(struct class_1463c6ea0 *a1)
{
    struct s_141177bb0_32 *v1;
    struct s_141177bb0_33 *v2;
    void *v3, *v8, *v38, *v41;
    uint32_t v4, v5, v43, v45;
    uint64_t v6, v7;
    uint128_t v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v39, v44;
    float v13, v14, v15, v35;
    struct s_140bda820_0 *v36;
    struct s_140bda820_2 *v37;
    struct s_141177bb0_35 *v40;
    struct s_141177bb0_36 *v42;
    struct s_14542d4b0_0 *v46;
    struct s_140066b50_0 *v47;
    uint8_t v48;
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1411781a0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_140438b20_0 *)(a1->f0x290_64)));
    a1->f0x8ec_32 = *(uint32_u *)&g_14abbef44;
    v1 = (struct s_141177bb0_32 *)a1->f0x10_64;
    v2 = (struct s_141177bb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 8144;
    sub_141178240(((struct s_140030170_0 *)(v3)));
    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2096)));
    local_e8 = *(uint128_t *)&a1->f0x830_32;
    sub_141178370(v2, ((struct s_1400044d0_16 *)(&local_e8)));
    v4 = ((uint64_t)a1->f0x3d8_32 & 0xffffffffffffff00) | v2->f0x2b98_8;
    a1->f0x3d8_32 = v4;
    v5 = (v4 & 0xffff00ff) | (uint16_t)(v2->f0x2ba8_32 << 8);
    a1->f0x3d8_32 = v5;
    a1->f0x3d8_32 = (v5 & 0xff00ffff) | ((uint32_t)(uint8_t)v2->f0x2bb8_32 << 16);
    if (__builtin_expect(!!((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0 && (v2->f0x1708_8 & 1) != 0), 0)) {
        v6 = sub_144e63d10(v1->f0x9c_32) + 569;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
    }
    v7 = a1->f0x8a0_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = ((char *)((void *)v2)) + 5296;
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(v8))) == 0 || (v2->f0x170_32 & 0x800) != 0) {
            if ((uint8_t)sub_145128170(((struct s_140030d60_0 *)(v8))) == 0) {
                v7 = 0;
            } else if ((v2->f0x170_32 & 0x800) != 0) {
                v7 = 0;
            } else {
                v7 = v2->f0x1610_64;
            }
        } else {
            v7 = v2->f0x1610_64;
        }
    }
    a1->f0x8f0_64 = v7;
    sub_1411782b0(a1, ((struct s_1411782b0_1 *)(v3)));
    if (v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1) {
        sub_14002fc40(v2);
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 1168);
    *(uint32_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0x500000000;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32)));
    sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), 1.0f);
    *(uint32_u *)&local_d8[4] = 0x3f000000;
    v15 = f32_max_x86(v14, as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(local_d8)), v1, local_fc, 2, 0)));
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v17 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v18 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v19 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v20 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17);
    v23 = v_shuffle32x4(v16, v19, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v_shuffle32x4(v16, v19, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v25 = v_shuffle32x4(v23, v20, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v23, v20, 2, 6, 3, 7);
    v27 = (uint32_t)v22;
    sub_140066dc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2096)));
    v28 = a1->f0x830_32;
    v29 = a1->f0x834_32;
    v30 = a1->f0x838_32;
    v31 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v26), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0)))))))), 0, 0, 1, 6, 3);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32(rsqrtss((uint32_t)v34));
    a1->f0x8e4_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32))) / v15;
    v36 = (struct s_140bda820_0 *)v2->f0x2f00_64;
    if (v36 != NULL) {
        v37 = ((struct s_1400065c0_32 *)(*(ptr_u *)(a1->f0x18_64 + 664)));
        sub_140bda820(v36, class_1462e6510__vf22((struct class_1462e6510 *)v1), v37);
        sub_141178130(((struct s_14004cd90_0 *)(((char *)((void *)v2)) + 4944)), __noarg, __noarg);
    }
    v38 = ((char *)((void *)a1)) + 1264;
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v38)), 0x8ed4df1d, v2->f0x2a14_32, 0);
    ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v39);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v38)), 0x1e2277f5, v39, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v38)), 0x95e21490, sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32), 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v38)), 0xe8a6fff9, v2->f0x29cc_32, 0);
    a1->f0x8e8_8 = v2->f0x4598_8;
    v40 = (struct s_141177bb0_35 *)sub_144da6540(v1->f0x9c_32);
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = (void *)v40->f0x10b8_64;
        if (v41 != NULL) {
            *(v256_u *)(((char *)(v41)) + 3088) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v41)) + 3056) = v256(0, 0, 0, 0);
        }
    }
    v42 = (struct s_141177bb0_36 *)sub_145033e90(v2);
    local_f8 = *(uint128_t *)v42;
    v43 = v42->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v43, 1, 0,   &v44);
    a1->f0x900_32 = v44;
    a1->f0x8f8_8 = (uint8_t)sub_141178140(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_141178140_1 *)(a1->f0x290_64)));
    v45 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v45) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    v46 = (struct s_14542d4b0_0 *)sub_144e6ea40(v45);
    if (__builtin_expect(!!(v46 == NULL), 0)) {
        v47 = NULL;
    } else {
        v47 = (struct s_140066b50_0 *)sub_144e6e9f0(v46);
    }
    v48 = (uint8_t)sub_141178cb0(v47);
    a1->f0x906_8 = v48;
    if (v48 != 0) {
        sub_14542d4b0(v46, 0xe7f88fa7);
    }
    sub_144ecf9b0(); return;
}

void sub_141178130(struct s_1450bd4a0_0 *a1, uint8_t a2, uint128_t a3)
{
    sub_1450bd4a0(a1, a2, a3); return;
}

int8_t sub_141178140(uint32_t a1, struct s_141178140_1 *a2)
{
    struct s_141178140_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1) == 0), 1)) {
        return 0;
    }
    if (a2 != NULL && a2->f0x30_32 == 0x4000 && a2->f0x8_32 == 0xbaf67d2d) {
        v1 = (struct s_141178140_32 *)sub_144da10f0(a1);
        if (v1 != NULL) {
            v2 = sub_141178da0(((struct class_146628a10 *)(v1->f0x660_64)));
            return v2 != 0;
        }
    }
    return 0;
}

void sub_1411781a0(uint32_t a1, struct s_1411781a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1404b8950_0 *v4;
    uint32_t local_14;

    v1 = sub_144e6ea40(a1);
    v2 = (uint32_t)sub_141178210(a2->f0x80_32, a2->f0x84_32, 2);
    if (v2 == 3) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_1463cb9d8 + ((uint64_t)v2 << 2));
    }
    v4 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
    local_14 = v3;
    sub_1404b8950(v4, 0xa1b29381, &local_14, 0x8000);
    return;
}

int32_t sub_141178210(int32_t a1, int32_t a2, int32_t a3)
{
    uint32_t v1;

    if ((a1 | a2) == 0) {
        return 3;
    }
    v1 = (a2 >= a3) | (a2 == 0);
    return a1 == 0 ? v1 : (a1 <= a3 ? v1 : 2);
}

void sub_141178240(struct s_141178240_0 *a1)
{
    struct s_141178240_32 *v1;
    struct s_141178240_33 *v2;
    uint32_t v3, v4;

    sub_140998010(((struct s_14046d2f0_1 *)(((char *)((void *)a1)) + 9288)));
    v1 = (struct s_141178240_32 *)a1->f0x2560_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_141178240_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x2560_64 = 0;
    return;
}

void sub_1411782b0(struct class_1463c6ea0 *a1, struct s_1411782b0_1 *a2)
{
    struct s_1411782b0_32 *v1;
    float v2, v3, v5, v7;
    struct s_1411782b0_33 *v4;
    uint128_t v6;
    void *v8;
    uint32_t local_5c;

    v1 = (struct s_1411782b0_32 *)a1->f0x290_64;
    v2 = v1->f0x1fc_f32;
    if (!(0.0f > v2)) {
        v3 = v2;
    } else {
        v4 = (struct s_1411782b0_33 *)a2->f0x908_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v3 = 0.28f;
        } else {
            v3 = as_f32(v4->f0xb20_32);
        }
    }
    v5 = v1->f0x200_f32;
    v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v5), u128(0x3df5c28f3df5c28f, 0x3df5c28f3df5c28f), (uint128_t)as_u32(v5));
    sub_1413a9fd0(((struct s_140030170_0 *)(a2)), ((struct s_140214d10_1 *)(&local_5c)));
    v7 = as_f32(local_5c);
    v8 = ((char *)((void *)a1)) + 800;
    sub_1413a9f50(((struct s_140b18000_0 *)(v8)), f32_min_x86(v3, v7));
    sub_1413a9f90(((struct s_140b18000_0 *)(v8)), f32_min_x86(as_f32((uint32_t)v6), v7)); return;
}

void sub_141178370(struct s_141178370_0 *a1, struct s_141178370_1 *a2)
{
    void *v1, *v19, *v27, *v29;
    uint64_t v2, v7, v14, v20, v21, v22, v23, v25, v30, v35;
    float v3, v33;
    uint128_t v4, v5, v15, v17, v32;
    uint32_t v6, v18;
    v256_t v8, v9, v10, v11, v12, v13;
    bool v16;
    uint16_t v24;
    struct s_141178370_38 *v26, *v28;
    struct s_141178370_34 *v31;
    struct s_141178370_35 *v34;
    uint128_t local_1698;
    uint64_t local_1670;
    uint32_t local_1664;
    uint64_t local_1660;
    uint128_t local_1658;
    uint128_t local_1648;
    uint128_t local_1638;
    uint8_t local_1628[16];
    uint8_t local_1618[40];
    uint8_t local_15f0[1224];
    uint8_t local_1128[40];
    uint8_t local_1100[1133];
    uint8_t local_c88[400];
    uint8_t local_af8[572];
    uint8_t local_8b8[37];
    uint8_t local_888[2032];

    __chkstk();
    a1->f0x1688_8 = a1->f0x1688_8 & 0xbf;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144eada10(((struct s_1400016d0_33 *)(v1))) == 0) {
        return;
    }
    v2 = sub_144e63d10(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = a2->f0x8_f32;
    v4 = *(uint128_t *)a2;
    local_1670 = v2;
    *(ptr_u *)local_8b8 = local_888;
    *(uint128_u *)&local_8b8[8] = 0;
    *(uint64_u *)&local_8b8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8b8[32] = 0;
    *(uint8_t *)&local_8b8[36] = 0;
    *(v256_u *)&local_888[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_888 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[32] = 0xffffffff00000000;
    *(uint16_u *)&local_888[40] = 0xffff;
    *(v256_u *)&local_888[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[96] = 0xffffffff00000000;
    *(uint16_u *)&local_888[104] = 0xffff;
    *(v256_u *)&local_888[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[160] = 0xffffffff00000000;
    *(uint16_u *)&local_888[168] = 0xffff;
    *(v256_u *)&local_888[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[224] = 0xffffffff00000000;
    *(uint16_u *)&local_888[232] = 0xffff;
    *(v256_u *)&local_888[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[288] = 0xffffffff00000000;
    *(uint16_u *)&local_888[296] = 0xffff;
    *(v256_u *)&local_888[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[352] = 0xffffffff00000000;
    *(uint16_u *)&local_888[360] = 0xffff;
    *(v256_u *)&local_888[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[416] = 0xffffffff00000000;
    *(uint16_u *)&local_888[424] = 0xffff;
    *(v256_u *)&local_888[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[480] = 0xffffffff00000000;
    *(uint16_u *)&local_888[488] = 0xffff;
    *(v256_u *)&local_888[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[544] = 0xffffffff00000000;
    *(uint16_u *)&local_888[552] = 0xffff;
    *(v256_u *)&local_888[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[608] = 0xffffffff00000000;
    *(uint16_u *)&local_888[616] = 0xffff;
    *(v256_u *)&local_888[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[672] = 0xffffffff00000000;
    *(uint16_u *)&local_888[680] = 0xffff;
    *(v256_u *)&local_888[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[736] = 0xffffffff00000000;
    *(uint16_u *)&local_888[744] = 0xffff;
    *(v256_u *)&local_888[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[800] = 0xffffffff00000000;
    *(uint16_u *)&local_888[808] = 0xffff;
    *(v256_u *)&local_888[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[864] = 0xffffffff00000000;
    *(uint16_u *)&local_888[872] = 0xffff;
    *(v256_u *)&local_888[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[928] = 0xffffffff00000000;
    *(uint16_u *)&local_888[936] = 0xffff;
    *(v256_u *)&local_888[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[992] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1000] = 0xffff;
    *(v256_u *)&local_888[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1064] = 0xffff;
    *(v256_u *)&local_888[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1128] = 0xffff;
    *(v256_u *)&local_888[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1192] = 0xffff;
    *(v256_u *)&local_888[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1256] = 0xffff;
    *(v256_u *)&local_888[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1320] = 0xffff;
    *(v256_u *)&local_888[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1384] = 0xffff;
    *(v256_u *)&local_888[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1448] = 0xffff;
    *(v256_u *)&local_888[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1512] = 0xffff;
    *(v256_u *)&local_888[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1576] = 0xffff;
    *(v256_u *)&local_888[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1640] = 0xffff;
    *(v256_u *)&local_888[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1704] = 0xffff;
    *(v256_u *)&local_888[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1768] = 0xffff;
    *(v256_u *)&local_888[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1832] = 0xffff;
    *(v256_u *)&local_888[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1896] = 0xffff;
    *(v256_u *)&local_888[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_888[1960] = 0xffff;
    *(v256_u *)&local_888[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_888[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_888[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_888[2024] = 0xffff;
    *(uint32_u *)&local_c88[368] = 0;
    *(uint128_u *)&local_c88[376] = 0;
    *(ptr_u *)&local_c88[392] = local_af8;
    *(uint32_u *)&local_c88[384] = 6;
    *(uint64_u *)&local_af8[48] = 128;
    *(uint32_u *)&local_af8[568] = 0;
    v5 = v_shuffle32x4(v4, (uint128_t)as_u32(v3 + 2.0f), 0, 1, 4, 3);
    ((struct s_1451ae520_0 * (*)(FD_ANYARGS))sub_1451ae520)(local_1618, 255);
    if (*(uint8_t *)(*(uint64_u *)local_1618 + 30) != 3) {
        memcpy(local_1128, local_1618, 1264);
    } else {
        v6 = *(uint32_u *)&local_1618[36];
        *(v256_u *)local_1128 = *(v256_u *)local_1618;
        *(uint64_u *)&local_1128[32] = 256;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 2;
            if (v6 >= 257) {
                *(uint32_u *)&local_1128[32] = v6;
            }
            memcpy(local_1100, local_15f0, v7);
            *(uint32_u *)&local_1128[36] = v6;
        }
        v8 = *(v256_u *)&local_15f0[1024];
        v9 = *(v256_u *)&local_15f0[1101];
        v10 = *(v256_u *)&local_15f0[1088];
        *(v256_u *)&local_1100[1056] = *(v256_u *)&local_15f0[1056];
        v11 = *(v256_u *)&local_15f0[1144];
        *(v256_u *)&local_1100[1101] = v9;
        *(v256_u *)&local_1100[1088] = v10;
        *(v256_u *)&local_1100[1024] = v8;
        v12 = *(v256_u *)&local_15f0[1176];
        *(v256_u *)local_c88 = v11;
        v13 = *(v256_u *)&local_15f0[1192];
        *(v256_u *)&local_c88[32] = v12;
        *(v256_u *)&local_c88[48] = v13;
    }
    *(ptr_u *)local_1128 = local_c88;
    local_1664 = 0;
    sub_145362750(local_1618);
    local_1638 = v5;
    local_1698 = 0;
    v14 = sub_144f413e0(&local_1638, &local_1664, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_1618)), 0);
    v15 = v_shuffle32x4(v4, (uint128_t)local_1664, 0, 1, 4, 3);
    v16 = (uint32_t)v14 == 0;
    if (v16) {
        v17 = v_shuffle32x4(v4, (uint128_t)as_u32(v3 + -3.0f), 0, 1, 4, 3);
    } else {
        v17 = v15;
    }
    *(uint64_u *)&local_1100[1096] = 0x20021c4;
    *(uint64_u *)&local_1100[1112] = 0x40000;
    *(ptr_u *)&local_c88[376] = local_8b8;
    v18 = *(uint32_u *)&local_8b8[32];
    if (__builtin_expect(!!(v18 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_8b8[24]);
        *(uint16_u *)&local_8b8[30] = 0;
        *(uint32_u *)&local_8b8[32] = 0;
        v19 = *(ptr_u *)local_8b8;
        if (v19 == NULL) goto L_b30;
        memset(v19, 0, (uint32_t)*(uint16_u *)&local_8b8[28] << 6);
        if (*(uint16_u *)&local_8b8[28] != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = *(uint64_u *)local_8b8 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < *(uint16_u *)&local_8b8[28]);
        }
    }
    v23 = *(uint64_u *)local_8b8;
    if (__builtin_expect(!!(v23 == 0), 0)) {
    L_b30:
        sub_144ec6720();
        v24 = *(uint16_u *)&local_8b8[28];
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_141178370_38 *)sub_144f97130(v25);
        if (__builtin_expect(!!(v24 != 0 && v26 != NULL), 1)) {
            v27 = ((char *)((void *)v26)) + v25;
            v28 = v26;
            do {
                *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = ((struct s_1400dd220_37 *)(((char *)((void *)v28)) + 64));
            } while (v28 != v27);
        }
        *(ptr_u *)local_8b8 = v26;
        sub_144ec6670();
        *(uint8_t *)&local_8b8[36] = 1;
        v23 = *(uint64_u *)local_8b8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1128)), ((void *)(v23)), *(uint16_u *)&local_8b8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1128 + 16) = local_8b8;
    v29 = (void *)sub_144febb80(local_1128);
    local_1658 = v17;
    local_1648 = v5;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v29, &local_1648, &local_1658, 0);
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_1128)), 0) == 0) {
        if (v16) goto L_b20;
        a1->f0x1708_8 = a1->f0x1708_8 | 1;
        v30 = 0xffffffff00000000;
    } else {
        v31 = ((struct s_1404771d0_35 *)(*(ptr_u *)local_8b8));
        v32 = *(uint128_t *)v31;
        v33 = v31->f0x8_f32;
        v34 = (struct s_141178370_35 *)sub_14540d1f0(v31->f0x20_32);
        if (v34 == NULL || v34->f0x30_8 != 2) goto L_b20;
        v15 = v_shuffle32x4(v32, (uint128_t)as_u32(v33 + *(float_u *)(*(uint64_u *)(local_1670 + 2344) + 40)), 0, 1, 4, 3);
        sub_1451986d0(((struct s_14002cd70_0 *)(v34->f0x38_64)), ((struct s_1402c5990_0 *)(&local_1660)));
        v30 = local_1660;
        *(ptr_u *)local_1618 = local_1628;
        *(ptr_u *)&local_1618[8] = (void *)sub_143c95f70;
        *(ptr_u *)&local_1618[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1618[24] = (void *)sub_140004380;
        *(uint64_u *)local_1628 = v30;
        *(ptr_u *)&local_1628[8] = v1;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1618)));
    }
    *(uint128_t *)a2 = v15;
    a1->f0x2e20_64 = v30;
L_b20:
    *(uint64_u *)&local_af8[48] = 128;
    *(uint32_u *)&local_c88[388] = 0;
    v35 = *(uint64_u *)&local_c88[392];
    if (__builtin_expect(!!((uint64_t)local_af8 != v35 && v35 != 0), 1)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_c88[384] = 6;
    *(uint64_u *)&local_c88[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1128)));
    sub_144e510e0(((struct class_1463708a0 *)(local_8b8)));
    return;
}

int32_t sub_141178cb0(struct s_140066b50_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_140066b50(a1, 0xe7f88fa7);
}

void sub_141178cd0(struct s_141178cd0_0 *a1)
{
    struct class_1463376b8 *v1;
    struct s_141178cd0_32 *v2, *v4;
    uint32_t v3, v5;
    uint64_t local_20;

    if (a1->f0xa30_64 != 0) {
        return;
    }
    v1 = (struct class_1463376b8 *)sub_144f97130(3232);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_140433170(&local_20);
        a1->f0xa30_64 = local_20;
    } else {
        ((struct class_1463376b8 *)(v1))->ctor();
        sub_1400f2130(&local_20, v1);
        v2 = (struct s_141178cd0_32 *)a1->f0xa30_64;
        a1->f0xa30_64 = local_20;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141178db0(((struct s_141178db0_0 *)(a1->f0xa30_64)), ((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0), 1)) {
        return;
    }
    v4 = (struct s_141178cd0_32 *)a1->f0xa30_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        a1->f0xa30_64 = 0;
    }
    return;
}

uint64_t sub_141178da0(struct s_144f3ea40_0 *a1)
{
    return sub_144f3ea40(a1, 22);
}

int32_t sub_141178db0(struct s_141178db0_0 *a1, struct class_1462e6510 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2;
    struct s_1400746e0_0 *v3;
    uint64_t v4;
    uint8_t v5;
    struct s_14025ef10_0 *v6;
    uint8_t local_88[30];
    uint128_t local_68;

    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x18_64 = (uint64_t)a2;
        v2 = (void *)a1->f0x948_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 2;
        a1->f0xb20_64 = 0;
        v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21(a2);
        if (v3 == NULL) {
            return 0;
        }
        *(ptr_u *)local_88 = &local_68;
        *(uint32_u *)&local_88[8] = 4;
        local_68 = u128(0xe3e181a8801c767, 0x234df6f434ef1e62);
        if ((uint8_t)sub_1411798c0(((char *)((void *)a1)) + 104, ((char *)((void *)a1)) + 32, v3, ((struct s_140004ce0_1 *)(local_88)), ((uint64_t)(&g_14ab6cf90)), 0x3ec3bb37, 0xafce3373) == 0) {
            return 0;
        }
        v4 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64)));
        if (v4 != 0) {
            v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v5 != 255) {
                v6 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
                if (v6 != NULL) {
                    *(uint64_u *)local_88 = 0x200000002;
                    *(uint64_u *)&local_88[8] = 0x3ec3bb3756352445;
                    *(uint16_u *)&local_88[16] = 7940;
                    *(uint64_u *)&local_88[20] = 0xafce337356352445;
                    *(uint16_u *)&local_88[28] = 7940;
                    ((struct class_146727740 *)((struct class_146727740 *)&local_68))->ctor_2(2, &local_88[8], 0);
                    v1 = (rdi & 0xffffffffffffff00) | 1;
                    sub_14025ef10(v6, ((struct class_14667a880 *)(&local_68)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 168)), 1);
                    return v1;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

struct class_1463376b8 *class_1463376b8::ctor()
{
    struct class_1463376b8 *self = this;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 1;
    self->vt = ((struct class_1463376b8_vtbl *)((void *)&g_1463376b8));
    self->f0x18_64 = 0;
    sub_144f92480(((struct s_140075a70_38 *)(((char *)((void *)self)) + 32)));
    sub_144e3f570(((struct s_140034e90_1 *)(((char *)((void *)self)) + 104)));
    *(uint128_u *)(((char *)((void *)self)) + 168) = 0;
    ((struct class_146680760 *)((struct class_146680760 *)((uint64_t)self + 192)))->ctor_2();
    self->f0xaa0_64 = 0;
    self->f0xaa8_8 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)self + 2736)))->ctor();
    self->f0xaf0_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2808) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2816) = 0x3e99999a;
    self->f0xb50_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 2832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 2864) = v256(0, 0, 0, 0);
    self->f0xb70_64 = 0x3ca3d70a3dcccccd;
    self->f0xb78_8 = 0;
    self->f0xb7c_32 = 0;
    self->f0xb80_16 = 257;
    self->f0xb84_64 = 0x100000141a00000;
    self->f0xb8c_8 = 0;
    self->f0xb90_64 = 0x427000003f800000;
    self->f0xb98_32 = 0x41700000;
    self->f0xb9c_16 = 0;
    self->f0xba0_64 = 0x3dcccccd3f800000;
    self->f0xba8_32 = 0x3e4ccccd;
    self->f0xbac_8 = 0;
    self->f0xbb0_32 = 0x3e4ccccd;
    self->f0xbb4_8 = 1;
    *(uint64_u *)(((char *)((void *)self)) + 3008) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3016) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3024) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 3032) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3040) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3048) = 0x3f800000;
    self->f0xc00_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 3056) = 0;
    self->f0xb60_64 = (uint64_t)&g_1466e1668;
    sub_141b73c90(((struct s_141b73c90_0 *)(((char *)((void *)self)) + 2928)));
    VCALL(&self->f0xb60_64, 1)(((char *)((void *)self)) + 2912, &g_1466e1668, 1099511887872.0);
    self->f0xc10_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3104) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3112) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3120) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 3128) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3136) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3144) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 3152) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3168) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 3176) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 3192) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3200) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3208) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 3216) = 0;
    return self;
}

struct class_146680760 *class_146680760::ctor_2()
{
    struct class_146680760 *self = this;
    v256_t v1;
    uint64_t v2;

    ((struct class_146680790 *)((struct class_146680790 *)self))->ctor();
    v1 = *(v256_t *)&g_1461810a0;
    self->vt = ((struct class_146680760_vtbl *)((void *)&g_146680760));
    self->f0x8_64 = (uint64_t)&g_146680788;
    self->f0x38_8 = 1;
    self->f0x3c_64 = 0x3f80000042480000;
    self->f0x44_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 80) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)self)) + 92) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    self->f0x80_64 = 0x3e4ccccd3dcccccd;
    self->f0x88_32 = 0xbf800000;
    self->f0x8c_8 = 1;
    self->f0x90_8 = 1;
    self->f0x94_64 = 0x3dcccccd3f99999a;
    self->f0x9c_32 = 0x3e4ccccd;
    *(uint64_u *)(((char *)((void *)self)) + 164) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 172) = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)self)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    self->f0xe4_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 232) = 0;
    self->f0xf8_64 = 0x3f8000003f800000;
    self->f0x100_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 260) = 0;
    self->f0x114_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_64 = 0x3f8000003f800000;
    self->f0x130_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 308) = 0;
    self->f0x144_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    *(v256_u *)(((char *)((void *)self)) + 344) = v1;
    self->f0x178_64 = 0xffffffff00000001;
    self->f0x190_64 = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 384) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 408) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 424) = trunc128_256(v1);
    self->f0x1bc_64 = 0xbf800000;
    self->f0x1b8_32 = 0;
    self->f0x1c4_32 = 0x10100;
    *(uint64_u *)(((char *)((void *)self)) + 460) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 468) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 476) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 492) = trunc128_256(v1);
    self->f0x1fc_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 520) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 528) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 544) = trunc128_256(v1);
    self->f0x230_32 = 0x3dcccccd;
    self->f0x234_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 568) = 0;
    self->f0x248_64 = 0;
    self->f0x250_64 = 0x3f800000;
    self->f0x258_8 = 0;
    self->f0x25c_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 616) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 624) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 632) = 0;
    self->f0x288_64 = 0x3f8000003f800000;
    self->f0x290_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 660) = 0;
    self->f0x2a4_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 680) = 0;
    self->f0x2b8_64 = 0x3f8000003f800000;
    self->f0x2c0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 708) = 0;
    self->f0x2d4_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 728) = 0;
    self->f0x2e8_64 = 0x3f8000003f800000;
    self->f0x2f0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 756) = 0;
    self->f0x304_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 776) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 792) = trunc128_256(v1);
    self->f0x328_64 = 0x3e4ccccd3dcccccd;
    self->f0x330_32 = 0xbf800000;
    self->f0x334_8 = 1;
    self->f0x338_8 = 1;
    self->f0x33c_64 = 0x3dcccccd3f99999a;
    self->f0x344_32 = 0x3e4ccccd;
    *(uint64_u *)(((char *)((void *)self)) + 844) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)self)) + 852) = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)self)) + 876) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 864) = v256(0, 0, 0, 0);
    self->f0x38c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 912) = 0;
    self->f0x3a0_64 = 0x3f8000003f800000;
    self->f0x3a8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 940) = 0;
    self->f0x3bc_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 960) = 0;
    self->f0x3d0_64 = 0x3f8000003f800000;
    self->f0x3d8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 988) = 0;
    self->f0x3ec_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1008) = 0;
    *(v256_u *)(((char *)((void *)self)) + 1024) = v1;
    self->f0x420_64 = 0xffffffff00000001;
    *(uint128_u *)(((char *)((void *)self)) + 1064) = 0;
    self->f0x43c_32 = 0x3f800000;
    self->f0x438_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1088) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1104) = trunc128_256(v1);
    self->f0x464_64 = 0xbf800000;
    self->f0x460_32 = 0;
    self->f0x46c_32 = 0x10100;
    *(uint64_u *)(((char *)((void *)self)) + 1140) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1148) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 1156) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1172) = trunc128_256(v1);
    self->f0x4a4_8 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1192) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1200) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 1208) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1224) = trunc128_256(v1);
    self->f0x4d8_32 = 0x3dcccccd;
    self->f0x4dc_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1248) = 0;
    self->f0x4f0_64 = 0;
    self->f0x4f8_64 = 0x3f800000;
    self->f0x500_8 = 0;
    self->f0x504_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1296) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1304) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x530_64 = 0x3f8000003f800000;
    self->f0x538_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1340) = 0;
    self->f0x54c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1360) = 0;
    self->f0x560_64 = 0x3f8000003f800000;
    self->f0x568_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1388) = 0;
    self->f0x57c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1408) = 0;
    self->f0x598_32 = 0x3f800000;
    self->f0x590_64 = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1436) = 0;
    self->f0x5ac_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1456) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1472) = trunc128_256(v1);
    *(uint128_t *)(((char *)((void *)self)) + 1488) = 0;
    self->f0x5e0_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)self)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1512) = v256(0, 0, 0, 0);
    self->f0x620_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1572) = 0;
    self->f0x634_64 = 0x3f8000003f800000;
    self->f0x63c_32 = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 1600) = 0;
    self->f0x650_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1620) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1636) = trunc128_256(v1);
    *(v256_u *)(((char *)((void *)self)) + 1656) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1675) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 1708) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1716) = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 1724) = 0;
    self->f0x6cc_64 = 0x3f8000003f800000;
    self->f0x6d4_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1752) = 0;
    self->f0x6e8_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1772) = 0;
    self->f0x6fc_64 = 0x3f8000003f800000;
    self->f0x704_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1800) = 0;
    self->f0x718_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1820) = 0;
    self->f0x72c_64 = 0x3f8000003f800000;
    self->f0x734_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1848) = 0;
    self->f0x748_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)self)) + 1868) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1884) = trunc128_256(v1);
    self->f0x76c_32 = 0;
    self->f0x790_32 = 2;
    self->f0x888_64 = 0;
    self->f0x892_16 = 0;
    self->f0x890_16 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2208) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2216) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2224) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2232) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2240) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2248) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 2256) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2272) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2280) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2296) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2304) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2312) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 2320) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x920_64 = v256(0, 0, 0, 0);
    self->f0x940_64 = 0x3ca3d70a3dcccccd;
    self->f0x948_8 = 0;
    self->f0x94c_32 = 0;
    self->f0x950_16 = 257;
    self->f0x954_64 = 0x100000141a00000;
    self->f0x95c_8 = 0;
    self->f0x960_64 = 0x427000003f800000;
    self->f0x968_32 = 0x41700000;
    self->f0x96c_16 = 0;
    self->f0x970_64 = 0x3dcccccd3f800000;
    self->f0x978_32 = 0x3e4ccccd;
    self->f0x97c_8 = 0;
    self->f0x980_32 = 0x3e4ccccd;
    self->f0x984_8 = 1;
    *(uint64_u *)(((char *)((void *)self)) + 2448) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2456) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2464) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 2472) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2480) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2488) = 0x3f800000;
    self->f0x9d0_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    self->f0x34_32 = 0x4368c6f6;
    self->f0x920_64 = 0x5d1db80eccc7df58;
    self->f0x7a0_64 = (uint64_t)&g_146680948;
    self->f0x7b0_64 = 0;
    self->f0x7d0_8 = 0;
    self->f0x7d4_8 = 0;
    self->f0x804_32 = 0x3f7ae148;
    self->f0x810_64 = (uint64_t)&g_146680948;
    self->f0x820_64 = 0;
    self->f0x840_8 = 0;
    self->f0x844_8 = 0;
    self->f0x874_32 = 0x3f7ae148;
    self->f0x794_32 = 2;
    self->f0x890_32 = 0x30001;
    v2 = sub_144f97130(4);
    self->f0x888_64 = v2;
    *(uint32_u *)v2 = 0;
    return self;
}

struct class_146680790 *class_146680790::ctor()
{
    struct class_146680790 *self = this;
    self->vt = ((struct class_146680790_vtbl *)((void *)&g_146680910));
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0x8_64))->ctor_14();
    self->f0x18_32 = 1;
    self->vt = ((struct class_146680790_vtbl *)((void *)&g_146680790));
    self->f0x8_64 = (uint64_t)&g_146680758;
    self->f0x20_64 = 0;
    self->f0x28_64 = 0x3e4ccccd;
    self->f0x30_64 = 0;
    return self;
}
