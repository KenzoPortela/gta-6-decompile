#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9900.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/scene/scene_141580f60.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/control/control_1417f48d0.h"
#include "americas/src/sub_story/game/stats/stats_1418be9f0.h"
#include "americas/src/sub_story/game/system/system_141a0d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a50.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/audio/audio_141ccd670.h"
#include "americas/src/sub_story/game/audio/audio_141cd1910.h"
#include "americas/src/sub_story/game/scene/scene_141fe12c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9540.h"
#include "americas/src/sub_story/game/text/text_141fe96f0.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/scene/scene_142e49280.h"
#include "americas/src/sub_story/game/system/system_142f21820.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_142f332b0.h"
#include "americas/src/sub_story/game/network/network_142f33360.h"
#include "americas/src/sub_story/game/network/network_142f345b0.h"
#include "americas/src/sub_story/game/network/network_142f34720.h"
#include "americas/src/sub_story/game/network/network_142f34800.h"
#include "americas/src/sub_story/game/network/network_142f34860.h"
#include "americas/src/sub_story/game/network/network_142f348c0.h"
#include "americas/src/sub_story/game/network/network_142f348e0.h"
#include "americas/src/sub_story/game/network/network_142f35320.h"
#include "americas/src/sub_story/game/network/network_142f353c0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/camera/camera_143e58230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f93fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/frontend/frontend_145438060.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3040.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3290.h"
#include "americas/src/sub_story/game/audio/audio_145d21b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0340.h"

int32_t class_1463988d0::vf10(struct s_1409a4d50_1 *a2, struct s_1409a4d50_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1409a4d50_32 *v1;
    void *v2, *v4, *v10, *v11;
    uint32_t v3, v8, v12, v13, v14, v15, v16, v20, v21, v22, v28, v30;
    struct s_1409a5640_0 *v5;
    uint32_t v6;
    int64_t v7;
    uint64_t v9, v17, v19, v23, v24, v29;
    struct s_1409a4d50_33 *v18;
    struct s_1409a7130_1 *v25;
    struct s_1409a4d50_34 *v26;
    struct s_1409a4d50_35 *v27;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint8_t local_108[40];
    uint8_t local_d8[16];
    uint8_t local_c8[97];

    this->f0x1b8_16 = 0;
    v1 = (struct s_1409a4d50_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a3->f0x20_64)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    local_120 = a4;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VTCALL(v2, 2))(v1)   != 7), 0)) {
        return 0;
    }
    v3 = this->f0x19c_32;
    v4 = (void *)a6;
    v5 = (struct s_1409a5640_0 *)a5;
    v6 = v3 - 1;
    if (__builtin_expect(!!(v6 >= 0), 0)) {
        v8 = v3;
        v7 = (uint32_t)v6;
        for (;;) {
            v9 = sub_144fd53c0();
            v10 = ((char *)((void *)this)) + (v7 << 2);
            v11 = ((char *)(v10)) + 416;
            if ((uint32_t)v9 - *(uint32_u *)v11 <= 4000) goto continue_b5;
            v12 = this->f0x19c_32;
            v13 = v12 - 1;
            if (__builtin_expect(!!(v8 != v12), 1)) {
                *(uint32_u *)v11 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v13 << 2) + 416);
            }
            this->f0x19c_32 = v13;
            v14 = this->f0x184_32;
            v15 = v14 - 1;
            if (v8 != v14) {
                *(uint32_u *)(((char *)(v10)) + 392) = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v15 << 2) + 392);
            }
            this->f0x184_32 = v15;
        continue_b5:
            if (v7 > 0) {
                v7 = v7 - 1;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    ((struct class_146398cb0 *)((struct class_146398cb0 *)local_108))->ctor();
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, v5, *(uint32_u *)v4, local_108, a3)   != 0), 0)) {
        v16 = a2->f0x2a78_32;
        v17 = (uint64_t)v16 & 0x1ffff;
        if (__builtin_expect(!!(v17 != 0x1ffff), 1)) {
            v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                v19 = 0;
            } else {
                v20 = v18->f0x30_32;
                v21 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                v19 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0;
            }
        } else {
            v19 = 0;
        }
        sub_1409a7200(a2->f0x2aa0_64, a2->f0x2b50_32, &local_11c, this->f0x8_32);
        if ((uint8_t)sub_1409a7260(((struct s_1409a7260_0 *)(v1)), local_11c, v19) == 0) {
            v22 = 0;
        } else {
            v23 = ((uint64_t)(sub_1451ad2b0(a2->f0x2a78_32)));
            v24 = *(uint64_u *)&local_108[32];
            *(uint64_u *)local_c8 = v23;
            *(uint64_u *)&local_c8[16] = v24;
            *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_c8[96] = 0;
            *(ptr_u *)&local_c8[88] = a2;
            sub_14034fa30(((struct s_14034fa30_0 *)(a3->f0x20_64)), &local_c8[72]);
            *(ptr_u *)&local_c8[8] = a3;
            *(ptr_u *)&local_c8[80] = v1;
            sub_1409a7200(a2->f0x2aa0_64, a2->f0x2b50_32, &local_c8[76], this->f0x8_32);
            if (v1->f0x42_8 == 1) {
                *(uint8_t *)&local_c8[96] = 1;
                if ((uint8_t)sub_1409a6040(((struct class_146398cb0 *)(local_108)), &local_118) != 0) {
                    *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 0x2ad0), local_118), 0, 0, 1, 6, 3);
                }
            }
            if (__builtin_expect(!!(this->f0x1b8_8 == 1), 0)) {
                v25 = (struct s_1409a7130_1 *)sub_1409ab230(v5, ((struct class_146398cb0 *)(local_108)), a3);
                if (v25 == NULL) {
                    v22 = 0;
                    goto L_b8;
                }
                this->f0x1b9_8 = 1;
                sub_1409a7130(((struct class_146398cb0 *)(((char *)((void *)this)) + 256)), v25);
                sub_1409a7130(((struct class_146398cb0 *)(((char *)((void *)this)) + 320)), ((struct class_146398cb0 *)(local_108)));
                v26 = (struct s_1409a4d50_34 *)sub_1456e3040(((struct s_1409a7360_0 *)(local_c8)));
                if (v26 == NULL) {
                    v22 = 0;
                    goto L_b8;
                }
                if ((uint8_t)((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf10(((struct class_146399310 *)(a2)), ((struct s_1400ca9a0_35 *)(a3)), local_120, ((uint64_t)(v5)), ((uint64_t)(v4))) == 0) {
                    sub_140f63100(((struct s_140f63100_0 *)(v26)));
                    v22 = 0;
                    goto L_b8;
                }
                v27 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1492defb0));
                this->f0x1b0_32 = ((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32;
                v26->f0x8a6_8 = v26->f0x8a6_8 | 4;
            } else if (sub_1409a7360(((struct s_1409a7360_0 *)(local_c8))) == 0) {
                v28 = this->f0x19c_32;
                if (v28 == this->f0x198_32) {
                    v22 = 0;
                    goto L_b8;
                }
                v29 = sub_144fd53c0();
                this->f0x19c_32 = v28 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v28 << 2) + 416) = v29;
                v30 = this->f0x184_32;
                this->f0x184_32 = v30 + 1;
                *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v30 << 2) + 392) = v24;
                v22 = 0;
                goto L_b8;
            }
            this->f0x1b4_32 = (uint32_t)sub_144fd53c0();
            v22 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    } else {
        v22 = 0;
    }
L_b8:
    *(ptr_u *)local_108 = (void *)&g_146398cb0;
    sub_1409a5150(local_d8);
    return v22;
}

void sub_1409a5150(void *a1)
{
    sub_140f385a0(a1); return;
}

struct class_146398cb0 *class_146398cb0::ctor()
{
    this->vt = ((struct class_146398cb0_vtbl *)((void *)&g_146398cb0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x1ffff;
    sub_1406d56a0(((char *)((void *)this)) + 48);
    this->f0x32_32 = 0;
    return this;
}

int8_t class_1463988d0::vf5(struct s_1409a5220_0 *a2, uint64_t a3, struct class_146398cb0 *a4, uint64_t a5)
{
    struct s_1409a5220_1 *v1;
    struct s_1409a6040_0 *v2;

    v1 = (struct s_1409a5220_1 *)a5;
    if (__builtin_expect(!!(this->f0x1b9_8 == 1), 0)) {
        v2 = ((struct class_146398cb0 *)(((char *)((void *)this)) + 256));
        if ((uint8_t)sub_1409a6020(v2) != 0) {
            sub_1409a7130(a4, v2);
            return 1;
        }
    } else {
        v2 = (struct s_1409a6040_0 *)sub_1409a5220(a2, v1, ((char *)((void *)this)) + 440, ((struct s_140001550_33 *)(((char *)((void *)this)) + 384)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409a7130(a4, v2);
            return 1;
        }
    }
    return 0;
}

void *sub_1409a5220(struct s_1409a5220_0 *a1, struct s_1409a5220_1 *a2, void *a3, struct s_1409a5220_3 *a4)
{
    uint64_t r15;
    uint64_t rbp;
    struct s_1407f5bc0_0 *v1;
    uint32_t v2, v4, v6, v12, v13, v16, v20;
    float v3, v11;
    uint8_t v5, v9, v21;
    struct s_1409a5220_32 *v7;
    uint64_t v8, v14, v15, v17, v26;
    struct s_1409a5220_33 *v10;
    struct s_1409a5220_34 *v18;
    uint16_t v19;
    bool v22;
    void *v23, *v24;
    uint128_t v25, v27, v28, v29;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[39];

    local_e0 = (uint64_t)a3;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        *(uint64_u *)local_f0 = 0;
        v1 = NULL;
        local_e8 = 0;
        v2 = 0;
        v3 = -1.0f;
        v4 = 0;
        v5 = ((uint8_t)v2 | *(uint8_t *)local_f0) ^ 1;
    } else {
        v1 = (struct s_1407f5bc0_0 *)a2->f0x20_64;
        v6 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2));
        *(uint64_u *)local_f0 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) != 0);
        v7 = (struct s_1409a5220_32 *)sub_1407f5bc0(v1);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            local_e8 = 0;
            v2 = 0;
            v3 = -1.0f;
            v4 = 0;
            v5 = ((uint8_t)v2 | *(uint8_t *)local_f0) ^ 1;
        } else {
            v8 = VCALL(v7, 2)(v7);
            if ((uint32_t)v8 != 7) {
                return NULL;
            }
            v3 = v7->f0x3c_f32;
            v9 = v7->f0x42_8;
            v2 = (r15 & 0xffffffffffffff00) | v7->f0x41_8;
            local_e8 = (v8 & 0xffffffffffffff00) | v7->f0x43_8;
            if (v9 != 0) {
                v4 = (rbp & 0xffffffffffffff00) | 1;
                v5 = 0;
            } else {
                v4 = 0;
                v5 = ((uint8_t)v2 | *(uint8_t *)local_f0) ^ 1;
            }
        }
    }
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint32_u *)&local_c8[24] = 0xbf800000;
    *(uint16_u *)&local_c8[28] = 257;
    *(uint8_t *)&local_c8[30] = 1;
    *(uint64_u *)&local_c8[31] = 0;
    sub_1409a55f0(((struct class_146398cd8 *)(a1)), ((struct s_1409a55f0_1 *)(local_c8)), v1);
    if ((uint8_t)v2 == 0) {
        *(uint8_t *)&local_c8[32] = 1;
    }
    if (*(uint8_t *)local_f0 != 0) {
        *(uint16_u *)&local_c8[35] = 257;
        *(uint8_t *)&local_c8[29] = 1;
        v10 = (struct s_1409a5220_33 *)sub_142f353c0(a1, a2);
        if (v10 == NULL) {
            return NULL;
        }
    } else {
        if ((uint8_t)sub_1409a55c0(a1->f0x4010_32, (uint8_t)v2, (uint8_t)v4) == 0) {
            return NULL;
        }
        v10 = (struct s_1409a5220_33 *)sub_1409a5af0(((struct s_1409a5af0_0 *)(a1)), (uint8_t)v2, v4);
    }
    if (a2->f0x48_8 != 0) {
        return (void *)v10;
    }
    if (v10 == NULL) {
        return NULL;
    }
    v11 = v3 * v3;
    for (;;) {
        if (a4 != NULL) {
            v12 = a4->f0x4_32;
            if (v12 != 0) {
                v13 = v10->f0x20_32;
                v14 = (uint64_t)v12 << 2;
                v15 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a4)) + v15 + 8) == v13) goto L_b29;
                    v15 = v15 + 4;
                } while (v14 != v15);
            }
        }
        if (v10->f0x34_8 == (uint8_t)local_e8) {
            v16 = v10->f0x20_32;
            v17 = (uint64_t)v16 & 0xffff;
            if (v17 != 0xffff && (uint32_t)v17 <= 4799) {
                v18 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v17 << 3) + 3120)));
                if (v18 != NULL) {
                    v19 = v18->f0x8_16;
                    v20 = v16 >> 16;
                    v21 = v19 != 0;
                    v22 = v18->f0x48_16 != 0;
                    if (v20 < v19) {
                        if ((v21 | v22) != 0) {
                            v23 = (void *)v18->f0x0_64;
                            if (v23 != NULL) {
                                v24 = ((char *)(v23)) + (uint64_t)v20 * 52;
                                if ((*(uint8_t *)(((char *)(v24)) + 49) & 8) == 0) {
                                    if (__builtin_expect(!!((uint8_t)sub_1409a5d10(v16, 0) == 0), 1)) {
                                        if ((v5 & 1) != 0) {
                                            if ((uint8_t)sub_142f35420(v10->f0x20_32) != 0) goto L_b29;
                                        }
                                        if (__builtin_expect(!!((uint8_t)sub_1409a68d0(((struct class_146398cd8 *)(a1)), v10, ((struct s_1409a68d0_2 *)(local_c8)), a2, local_e0) != 0), 0)) {
                                            if (!(v3 > 0.0f)) break;
                                            v25 = *(uint128_u *)v24;
                                            local_d8 = v25;
                                            v26 = ((uint64_t)(sub_14163ad30(&local_d8)));
                                            if (v26 == 0) break;
                                            v27 = v_fsub32x4(v25, *(uint128_u *)(v26 + 2032));
                                            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                                            if (__builtin_expect(!!(!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))), 1)) {
                                                return (void *)v10;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b29:
        if (__builtin_expect(!!(*(uint8_t *)local_f0 != 0), 1)) {
            return NULL;
        }
        v10 = (struct s_1409a5220_33 *)sub_1409a5590(a1, (uint8_t)v2, (uint8_t)v4);
        if (v10 == NULL) {
            return NULL;
        }
    }
    return (void *)v10;
}

uint64_t sub_1409a5590(void *a1, uint8_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_1409a61c0(((struct s_1409a61c0_0 *)(((char *)(a1)) + 5040)));
    }
    if (a3 == 0) {
        return ((uint64_t)(sub_1409a5fb0(((char *)(a1)) + 3120)));
    }
    return sub_1409a57f0(((struct s_1409a57f0_0 *)(((char *)(a1)) + 5360)));
}

uint64_t sub_1409a55c0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a2 == 0 ? (a3 != 0 ? (uint32_t)8192 : 64) : 256;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v1 & a1) != 0);
}

void sub_1409a55f0(struct s_1409a5640_0 *a1, struct s_1409a55f0_1 *a2, struct s_1409a55f0_2 *a3)
{
    struct s_1409a55f0_32 *v1;
    uint8_t v2;

    sub_1409a5640(a1, a2, a3);
    if (a3 != NULL) {
        if ((uint32_t)sub_1409a5630(((void *)(a3->f0x68_64))) == 7) {
            v1 = (struct s_1409a55f0_32 *)a3->f0x68_64;
            if (v1 != NULL) {
                v2 = v1->f0x42_8;
                a2->f0x1c_8 = v2;
                a2->f0x1e_8 = v2;
                a2->f0x22_8 = v2;
            }
        }
    }
    return;
}

uint64_t sub_1409a5630(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 2)(a1);
}

void sub_1409a5640(struct s_1409a5640_0 *a1, struct s_1409a5640_1 *a2, struct s_1409a5640_2 *a3)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint128_t local_38;

    if (a3 == NULL) {
        v1 = 0;
    } else {
        v2 = a3->f0x2c_64;
        a2->f0x10_64 = v_shuffle32x4(v2, v2, 1, 0, 6, 7);
        a2->f0x1f_8 = a3->f0x40_32 == 1;
        a2->f0x21_8 = a3->f0x44_32 == 1;
        v3 = (void *)a3->f0x68_64;
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3);
        }
    }
    sub_1409a59a0(a1->f0x3fac_32, &local_38);
    *(uint128_t *)a2 = local_38;
    a2->f0x1d_8 = (uint8_t)sub_1409a56d0(a1, v1);
    a2->f0x1c_8 = 1;
    a2->f0x1e_8 = 1;
    return;
}

int32_t sub_1409a56d0(struct s_1409a56d0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x4017_8 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_1409a5730(a1->f0x3fac_32);
        v1 = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v3 = a1->f0x3fac_32;
            if ((uint8_t)sub_142f2e0c0(v3) == 0) {
                return sub_142f2e0e0(v3, a2);
            }
        }
    }
    return v1;
}

int8_t sub_1409a5730(uint32_t a1)
{
    return sub_1409a5740(a1);
}

int8_t sub_1409a5740(uint32_t a1)
{
    bool v1;

    v1 = sub_1409a5760(a1) != 0;
    return v1;
}

void *sub_1409a5760(uint32_t a1)
{
    void *v1;
    struct s_1451ae730_0 *v2;
    struct s_1451ae730_16 *v3;
    uint128_t v4, v6, v7, v8;
    float v5;
    uint128_t local_28;

    v1 = (void *)sub_140f371e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1451ae730_0 *)sub_140f37130(a1);
        if (v2 != NULL) {
            v3 = (struct s_1451ae730_16 *)sub_1451ae730(v2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
            if (v3 != NULL) {
                VCALL(v1, 21)(v1, &local_28);
                v5 = *(float_u *)&g_147ed60d0;
                v4 = local_28;
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = (uint128_t)as_u32(v5 * v5);
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? NULL : (void *)v3;
            }
        }
    }
    return NULL;
}

uint64_t sub_1409a57f0(struct s_1409a57f0_0 *a1)
{
    struct s_1409a57f0_0 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    if (a1->f0x48_8 != 0) {
        v1 = NULL;
    } else {
        v1 = (uint8_t)sub_1409a6020(((struct class_146398cb0 *)(a1))) != 0 ? a1 : NULL;
    }
    if (a1->f0x98_8 == 0) {
        v2 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 80));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v2))) != 0) {
            if (v1 == NULL) {
                v1 = v2;
            } else if (!(v1->f0x40_f32 >= a1->f0x90_f32)) {
                v1 = v2;
            }
        }
    }
    if (a1->f0xe8_8 == 0) {
        v3 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 160));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) != 0) {
            if (v1 == NULL) {
                v1 = v3;
            } else if (!(v1->f0x40_f32 >= a1->f0xe0_f32)) {
                v1 = v3;
            }
        }
    }
    if (a1->f0x138_8 == 0) {
        v4 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 240));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v4))) != 0) {
            if (v1 == NULL) {
                v1 = v4;
            } else if (!(v1->f0x40_f32 >= a1->f0x130_f32)) {
                v1 = v4;
            }
        }
    }
    if (a1->f0x188_8 == 0) {
        v5 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 320));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v5))) != 0) {
            if (v1 == NULL) {
                v1 = v5;
            } else if (!(v1->f0x40_f32 >= a1->f0x180_f32)) {
                v1 = v5;
            }
        }
    }
    if (a1->f0x1d8_8 == 0) {
        v6 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 400));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v6))) != 0) {
            if (v1 == NULL) {
                v1 = v6;
            } else if (!(v1->f0x40_f32 >= a1->f0x1d0_f32)) {
                v1 = v6;
            }
        }
    }
    if (a1->f0x228_8 == 0) {
        v7 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 480));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v7))) != 0) {
            if (v1 == NULL) {
                v1 = v7;
            } else if (!(v1->f0x40_f32 >= a1->f0x220_f32)) {
                v1 = v7;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x278_8 == 0), 1)) {
        v8 = ((struct s_1409a57f0_0 *)(((char *)((void *)a1)) + 560));
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v8))) != 0) {
            if (v1 != NULL) {
                if (__builtin_expect(!!(v1->f0x40_f32 >= a1->f0x270_f32), 0)) {
                    v1->f0x48_8 = 1;
                    return (uint64_t)v1;
                }
            }
            v1 = v8;
            v1->f0x48_8 = 1;
            return (uint64_t)v1;
        }
    }
    if (v1 == NULL) {
        return 0;
    }
    v1->f0x48_8 = 1;
    return (uint64_t)v1;
}

void sub_1409a59a0(uint32_t a1, void *a2)
{
    struct s_1409a59a0_32 *v1;
    struct s_1409a59a0_33 *v2, *v4, *v5;
    uint128_t v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint8_t v6;
    uint32_t local_1c;

    v1 = (struct s_1409a59a0_32 *)sub_140f371e0(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        VCALL(v1, 20)(v1, a2); return;
    }
    v2 = ((struct s_140051d40_34 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1409a59a0_33 *)sub_144e58980(v2->f0x9c_32);
        v5 = v4 == NULL ? v2 : v4;
        v6 = v5->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v6, v5->f0x9c_32, &local_1c) == 0) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v6 << 3)) + 8) + ((uint64_t)local_1c << 4));
        }
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v10) > 1e-6f), 0)) {
            v11 = rsqrtps(v10);
            *(uint128_t *)a2 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            return;
        }
        v12 = *(uint128_t *)(((char *)((void *)v5)) + 80);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    }
    *(uint128_t *)a2 = v3;
    return;
}

void *class_146399310::vf20(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 0x3040);
    return a2;
}

uint64_t sub_1409a5af0(struct s_1409a5af0_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1, *v2, *v3;
    uint8_t local_a8[24];
    uint8_t local_88[106];

    *(v256_u *)&local_88[52] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[84] = 0x3f800000bf800000;
    *(uint64_u *)&local_88[92] = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)&local_88[98] = 0;
    *(uint64_u *)&local_a8[8] = 0x40a0000000000000;
    *(uint64_u *)&local_a8[16] = 0x40a000003f800000;
    sub_1409a5c50(((struct class_146398cd8 *)(a1)), ((struct s_1409a5c50_1 *)(local_a8)), ((struct s_1409a5c50_2 *)(local_88)), a3);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((char *)((void *)a1)) + 5040;
        sub_1409a5df0(((struct class_146398cd8 *)(a1)), ((struct class_14650ef70 *)(v1)), ((struct s_1409a64b0_3 *)(local_88)), ((struct s_140040580_32 *)(local_a8)));
        a1->f0x13f8_8 = 0;
        a1->f0x1448_8 = 0;
        a1->f0x1498_8 = 0;
        a1->f0x14e8_8 = 0;
        return sub_1409a61c0(((struct s_1409a61c0_0 *)(v1)));
    }
    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 5360;
        sub_1409a6100(((struct class_146398cd8 *)(a1)), ((struct class_14650ef70 *)(v2)), ((struct s_1409a64b0_3 *)(local_88)), ((struct s_140040580_32 *)(local_a8)));
        return sub_1409a5c10(((struct s_1409a57f0_0 *)(v2)));
    }
    v3 = ((char *)((void *)a1)) + 3120;
    sub_1409a62a0(((struct class_146398cd8 *)(a1)), ((struct class_14650ef70 *)(v3)), ((struct s_1409a64b0_3 *)(local_88)), ((struct s_140040580_32 *)(local_a8)));
    return sub_1409a5f10(v3);
}

uint64_t sub_1409a5c10(struct s_1409a5c10_0 *a1)
{
    a1->f0x48_8 = 0;
    a1->f0x98_8 = 0;
    a1->f0xe8_8 = 0;
    a1->f0x138_8 = 0;
    a1->f0x188_8 = 0;
    a1->f0x1d8_8 = 0;
    a1->f0x228_8 = 0;
    a1->f0x278_8 = 0;
    return sub_1409a57f0(a1);
}

void sub_1409a5c50(struct s_1409a5c50_0 *a1, struct s_1409a5c50_1 *a2, struct s_1409a5c50_2 *a3, uint8_t a4)
{
    float v1;
    uint64_t v2;
    uint128_t local_38;

    sub_140f37030(a1->f0x3fac_32, &local_38);
    *(uint128_t *)a3 = local_38;
    sub_1409a59a0(a1->f0x3fac_32, &local_38);
    *(uint128_t *)(((char *)((void *)a3)) + 32) = local_38;
    a3->f0x65_8 = a4 ^ 1;
    a3->f0x54_64 = 0x3f800000bf800000;
    a3->f0x64_8 = a4;
    if (__builtin_expect(!!(a4 == 1), 0)) {
        v1 = as_f32((uint32_t)sub_1409a5e60(a1, 3));
        a3->f0x50_f32 = v1 + v1;
        *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)(((char *)((void *)a1)) + 3072);
        a3->f0x69_8 = 1;
        a2->f0xc_32 = 0x3f800000;
        v2 = 0x3f80000000000000;
    } else {
        v2 = 0x3f800000;
    }
    a2->f0x0_64 = v2;
    a2->f0x10_64 = 0;
    return;
}

int32_t sub_1409a5d10(uint32_t a1, uint8_t a2)
{
    uint64_t rdi;
    struct s_1409a5d10_32 *v1;
    int32_t v2, v10, v14;
    uint64_t v3;
    void *v4, *v5, *v13;
    uint32_t v6, v7, v8, v9, v11, v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492defb0));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = v1->f0x8_32;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v8 = 0;
        do {
            v9 = v8 & 0x1ffff;
            if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) == 0 && *(uint32_u *)(((char *)(v4)) + v9 * v7 + 2176) == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v10 = v8 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v10 < v2);
            v8 = v10;
        } while (v8 != (uint32_t)v2);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = 0;
    do {
        v12 = v11 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v12 << 2)) & v6) != 0) goto continue_1409a5dd3;
        v13 = ((char *)(v4)) + v12 * v7;
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v13)) + 2214) & 1) == 0 && *(uint32_u *)(((char *)(v13)) + 2176) == a1), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    continue_1409a5dd3:
        v14 = v11 + 1;
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v14 < v2);
        v11 = v14;
    } while (v11 != (uint32_t)v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1409a5df0(struct s_1409a64b0_0 *a1, struct class_14650ef70 *a2, struct s_1409a64b0_3 *a3, struct s_1409a64b0_2 *a4)
{
    sub_1409a64b0(a1, a2, a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 80)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 160)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 240)), a4, a3); return;
}

float sub_1409a5e60(struct s_1409a5e60_0 *a1, uint8_t a2)
{
    float v1, v2, v3;

    v1 = a1->f0x3fb4_f32;
    if (v1 >= 0.0f) {
        return v1;
    }
    if (a2 != 3) {
        if (__builtin_expect(!!(a2 == 5), 0)) {
            return *(float_u *)&g_147ed6078;
        }
        if (__builtin_expect(!!(a2 == 4), 0)) {
            return *(float_u *)&g_147ed608c;
        }
        v2 = *(float_u *)(((char *)(sub_140b2fa30(((struct s_1400016d0_33 *)(sub_140f37130(a1->f0x3fac_32)))))) + 64);
        if (__builtin_expect(!!(v2 >= 0.0f), 0)) {
            return v2;
        }
        if (a1->f0x4019_8 != 1) {
            return *(float_u *)&g_147ed607c;
        }
        return *(float_u *)&g_147ed6080;
    }
    v3 = a1->f0x3fb0_f32;
    if (v3 >= 0.0f) {
        return v3;
    }
    if (a1->f0x4015_8 == 3) {
        return 10.0f;
    }
    return *(float_u *)&g_147ed608c;
}

uint64_t sub_1409a5f10(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 72) = 0;
    *(uint8_t *)(((char *)(a1)) + 152) = 0;
    *(uint8_t *)(((char *)(a1)) + 232) = 0;
    *(uint8_t *)(((char *)(a1)) + 312) = 0;
    *(uint8_t *)(((char *)(a1)) + 392) = 0;
    *(uint8_t *)(((char *)(a1)) + 472) = 0;
    *(uint8_t *)(((char *)(a1)) + 552) = 0;
    *(uint8_t *)(((char *)(a1)) + 632) = 0;
    *(uint8_t *)(((char *)(a1)) + 712) = 0;
    *(uint8_t *)(((char *)(a1)) + 792) = 0;
    *(uint8_t *)(((char *)(a1)) + 872) = 0;
    *(uint8_t *)(((char *)(a1)) + 952) = 0;
    *(uint8_t *)(((char *)(a1)) + 1032) = 0;
    *(uint8_t *)(((char *)(a1)) + 1112) = 0;
    *(uint8_t *)(((char *)(a1)) + 1192) = 0;
    *(uint8_t *)(((char *)(a1)) + 1272) = 0;
    *(uint8_t *)(((char *)(a1)) + 1352) = 0;
    *(uint8_t *)(((char *)(a1)) + 1432) = 0;
    *(uint8_t *)(((char *)(a1)) + 1512) = 0;
    *(uint8_t *)(((char *)(a1)) + 1592) = 0;
    *(uint8_t *)(((char *)(a1)) + 1672) = 0;
    *(uint8_t *)(((char *)(a1)) + 1752) = 0;
    *(uint8_t *)(((char *)(a1)) + 1832) = 0;
    *(uint8_t *)(((char *)(a1)) + 1912) = 0;
    return ((uint64_t)(sub_1409a5fb0(a1)));
}

struct s_1409a5fb0_16 *sub_1409a5fb0(void *a1)
{
    uint64_t v1;
    struct s_1409a5fb0_16 *v2, *v3;

    v1 = 0;
    v2 = NULL;
    do {
        v3 = ((struct s_1409a5fb0_16 *)(((char *)(a1)) + v1));
        if (v3->f0x48_8 != 0) goto continue_b3;
        if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) == 0) goto continue_b3;
        if (v2 != NULL) {
            if (v2->f0x40_f32 >= v3->f0x40_f32) goto continue_b3;
        }
        v2 = v3;
    continue_b3:
        v1 = v1 + 80;
    } while (v1 != 1920);
    if (v2 != NULL) {
        v2->f0x48_8 = 1;
    }
    return v2;
}

int8_t sub_1409a6020(struct s_1409a6040_0 *a1)
{
    uint8_t local_18[24];

    return sub_1409a6040(a1, local_18);
}

int8_t sub_1409a6040(struct s_1409a6040_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v6, v10;
    uint8_t v4;
    uint64_t v5, v7;
    struct s_1409a6040_32 *v8;
    uint16_t v9;
    bool v11, v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = *(uint128_t *)v1;
    v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    v4 = ~(uint8_t)v3;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!((v4 & 7) == 0), 0)) {
        v6 = a1->f0x20_32;
        v7 = (uint64_t)v6 & 0xffff;
        if (__builtin_expect(!!(v7 == 0xffff || (uint32_t)v7 > 4799), 1)) {
            return 0;
        }
        v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x8_16;
        v10 = v6 >> 16;
        v11 = v9 != 0;
        v12 = v8->f0x48_16 != 0;
        if (v10 >= v9 || (v11 | v12) == 0) {
            return 0;
        }
        v5 = v8->f0x0_64;
        if (v5 != 0) {
            *(uint128_t *)a2 = *(uint128_u *)(v5 + (uint64_t)v10 * 52);
            return 1;
        }
        return 0;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return 1;
}

void sub_1409a6100(struct s_1409a64b0_0 *a1, struct class_14650ef70 *a2, struct s_1409a64b0_3 *a3, struct s_1409a64b0_2 *a4)
{
    sub_1409a64b0(a1, a2, a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 80)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 160)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 240)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 320)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 400)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 480)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 560)), a4, a3); return;
}

uint64_t sub_1409a61c0(struct s_1409a61c0_0 *a1)
{
    struct s_1409a61c0_0 *v1, *v2, *v3, *v4;

    if (__builtin_expect(!!(a1->f0x48_8 != 0), 0)) {
        v1 = NULL;
    } else if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(a1))) != 0) {
        v1 = a1;
    } else {
        v1 = NULL;
    }
    if (a1->f0x98_8 == 0) {
        v2 = ((struct s_1409a61c0_0 *)(((char *)((void *)a1)) + 80));
        if (__builtin_expect(!!((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v2))) != 0), 0)) {
            if (v1 == NULL) {
                v1 = v2;
            } else if (!(v1->f0x40_f32 >= a1->f0x90_f32)) {
                v1 = v2;
            }
        }
    }
    if (a1->f0xe8_8 == 0) {
        v3 = ((struct s_1409a61c0_0 *)(((char *)((void *)a1)) + 160));
        if (__builtin_expect(!!((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v3))) != 0), 0)) {
            if (v1 == NULL) {
                v1 = v3;
            } else if (!(v1->f0x40_f32 >= a1->f0xe0_f32)) {
                v1 = v3;
            }
        }
    }
    if (a1->f0x138_8 == 0) {
        v4 = ((struct s_1409a61c0_0 *)(((char *)((void *)a1)) + 240));
        if (__builtin_expect(!!((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v4))) != 0), 0)) {
            if (v1 != NULL) {
                if (v1->f0x40_f32 >= a1->f0x130_f32) {
                    v1->f0x48_8 = 1;
                    return (uint64_t)v1;
                }
            }
            v1 = v4;
            v1->f0x48_8 = 1;
            return (uint64_t)v1;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x48_8 = 1;
        return (uint64_t)v1;
    }
    return 0;
}

void sub_1409a62a0(struct s_1409a64b0_0 *a1, struct class_14650ef70 *a2, struct s_1409a64b0_3 *a3, struct s_1409a64b0_2 *a4)
{
    sub_1409a64b0(a1, a2, a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 80)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 160)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 240)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 320)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 400)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 480)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 560)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 640)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 720)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 800)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 880)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 960)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1040)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1120)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1200)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1280)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1360)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1440)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1520)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1600)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1680)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1760)), a4, a3);
    sub_1409a64b0(a1, ((struct class_14650ef70 *)(((char *)((void *)a2)) + 1840)), a4, a3); return;
}

void sub_1409a64b0(struct s_1409a64b0_0 *a1, struct class_14650ef70 *a2, struct s_1409a64b0_2 *a3, struct s_1409a64b0_3 *a4)
{
    uint128_t v1, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v23, v24, v25, v26, v27, v33,
        v34, v35, v36, v38, v40, v41, v43, v44, v46, v47;
    uint32_t v2;
    float v3, v8, v9, v18, v20, v28, v29, v30, v31, v32, v37, v39, v42, v45;
    uint64_t v19, v21;
    int32_t v22;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    ((struct class_14650ef70 *)(a2))->vf3();
    if (__builtin_expect(!!((uint8_t)sub_1409a6040(((struct class_146398cb0 *)(a2)), &local_f8) == 0), 1)) {
        return;
    }
    if (a4->f0x64_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x3fac_32;
        local_b8 = local_f8;
        sub_145438060(v2, &local_e8, &local_b8, 0, 0);
        v3 = a4->f0x50_f32;
        v4 = (uint128_t)as_u32(v3 * v3);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        v7 = v_fmuladd32x4(v5, v6, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v1 = insert128(v7, as_u32(f32_fma(-as_f32((uint32_t)v7), as_f32((uint32_t)v6), as_f32((uint32_t)v6)) * f32_min_x86(f32_max_x86(as_f32(local_e8), 0.0f), as_f32((uint32_t)v5))), 0, 32);
    }
    if (__builtin_expect(!!(a4->f0x65_8 == 1), 0)) {
        v8 = a4->f0x54_f32;
        v9 = a4->f0x58_f32;
        if (__builtin_expect(!!(!(v9 > v8)), 0)) {
            v10 = 0x3f800000;
        } else {
            v11 = v_fsub32x4(local_f8, *(uint128_u *)a4);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11), *(uint128_u *)(((char *)((void *)a4)) + 32)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = (as_f32((uint32_t)v17) - v8) / (v9 - v8);
            v10 = ~insert128(v17, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
        }
    } else {
        v10 = 0;
    }
    v19 = *(uint64_u *)&g_146df5b88;
    v20 = a3->f0x10_f32;
    v21 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_146df5b88 = v21;
    v22 = (uint32_t)v21 & 0x7fff;
    v23 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v23, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        v24 = 0;
    } else if (a4->f0x69_8 != 1) {
        local_98 = local_f8;
        local_a8 = *(uint128_t *)a4;
        local_c8 = v23;
        v24 = sub_142f2e000(&local_c8, &local_a8, &local_98);
    } else {
        v25 = v_fsub32x4(v23, local_f8);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v24 = insert128(0xbc23d70a, as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28)), -0.01f, 1.0f)), 0, 32);
    }
    v30 = v20 * 3.051851e-5f;
    v31 = (float)v22;
    if (__builtin_expect(!!(a4->f0x66_8 == 1), 0)) {
        local_d8 = local_f8;
        sub_1409a7160(((struct s_1409a7160_0 *)(a1)), &local_e8, &local_d8);
        v32 = a4->f0x5c_f32;
        v33 = (uint128_t)as_u32(v32 * v32);
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rcpps(v34);
        v36 = v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v37 = f32_fma(-as_f32((uint32_t)v36), as_f32((uint32_t)v35), as_f32((uint32_t)v35)) * as_f32(local_e8);
        v38 = ~insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
    } else {
        v38 = 0;
    }
    v39 = v30 * v31;
    if (__builtin_expect(!!(a4->f0x68_8 == 1), 0)) {
        v40 = v_fsub32x4(local_f8, *(uint128_u *)(((char *)((void *)a4)) + 48));
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = a4->f0x60_f32;
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = (uint128_t)as_u32(v42 * v42);
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v45 = 1.0f;
        } else {
            v45 = 0.0f;
        }
    } else {
        v45 = 0.0f;
    }
    v46 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v1, 0, 4, 2, 3), v38, 0, 1, 4, 3), v24, 0, 1, 2, 4), *(uint128_u *)a3);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    a2->f0x40_f32 = f32_fma(v45, a3->f0x14_f32, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)))) + (v39 + a2->f0x44_f32);
    return;
}

void class_14650ef70::vf3()
{
    this->f0x40_32 = 0;
    return;
}

void *sub_1409a68c0(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return NULL;
    }
    return *(ptr_u *)(((char *)(a2)) + ((uint64_t)a3 << 3));
}

int8_t sub_1409a68d0(struct s_1409a68d0_0 *a1, struct s_1409a68d0_1 *a2, struct s_1409a68d0_2 *a3, struct s_1409a68d0_3 *a4, uint64_t a5)
{
    void *v1, *v21, *v22, *v61;
    bool v2, v6;
    struct s_1409a68d0_33 *v3;
    struct s_1409a68d0_34 *v4;
    uint64_t v5, v24, v25, v26, v27, v30, v56, v62, v65;
    uint128_t v7, v8, v9, v10, v12, v14, v15, v23, v29, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v64;
    float v11, v13, v43;
    uint32_t v16, v18, v19, v20, v33, v57;
    struct s_1409a68d0_42 *v17;
    struct s_1409a68d0_38 *v28;
    struct s_1409a68d0_40 *v31;
    struct s_1409a68d0_41 *v32;
    uint8_t v45;
    struct s_1407e7cc0_0 *v60;
    struct s_1409a68d0_45 *v63;
    uint128_t local_21d8;
    uint32_t local_21c0;
    uint32_t local_21bc;
    uint128_t local_21b8;
    uint128_t local_21a8;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint8_t local_2168[17];
    uint8_t local_2141[89];
    uint8_t local_20d9[89];
    uint8_t local_2078[104];

    __chkstk();
    v1 = (void *)a5;
    v2 = v1 == NULL;
    if (!v2) {
        *(uint8_t *)v1 = 0;
    }
    if ((uint8_t)sub_1409a6040(a2, &local_21d8) == 0) {
        return 0;
    }
    v3 = (struct s_1409a68d0_33 *)sub_142f2db50(a2->f0x20_32);
    v4 = (struct s_1409a68d0_34 *)sub_140f371e0(a1->f0x3fac_32);
    if (a3->f0x24_8 == 0) {
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_142f2dbb0(((struct s_140e572a0_1 *)(v4->f0x2aa8_64)));
        }
        if (__builtin_expect(!!(v3 != NULL && (uint8_t)v5 == 0 && (v3->f0x31_8 & 0x10) != 0), 1)) {
            return 0;
        }
    }
    v6 = v4 == NULL;
    if (__builtin_expect(!!(!v6 && a3->f0x21_8 != 0 && v4->f0x2b58_32 == 1), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v4,   &v7);
        v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x2ad0), local_21d8);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > as_f32((uint32_t)v7) * as_f32((uint32_t)v7)) {
            return 0;
        }
    }
    if (!v6 && a3->f0x1f_8 != 0) {
        v11 = a3->f0x18_f32;
        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 0x2ad0), local_21d8);
        v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), (uint128_t)as_u32(v11), (uint128_t)*(uint32_u *)&g_147ed60d8));
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))))) {
            return 0;
        }
    }
    v16 = a2->f0x28_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((v16 ^ v19) <= 0x1ffff) {
            v20 = v17->f0x30_32;
            if ((v19 & v20) == v20) {
                v21 = (void *)v17->f0x0_64;
                if (v21 != NULL) {
                    v22 = ((char *)(v21)) + v18 * v17->f0x8_32;
                    if ((*(uint8_t *)(((char *)(v22)) + 112) & 4) != 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_143b6c4a0(((struct s_140090fb0_0 *)(v22))) == 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_145488a10(((struct s_14007c4d0_32 *)(&g_14ab5cdd0)), v22, *(uint16_u *)(((char *)(v22)) + 76)) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (a3->f0x26_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)local_2078 = 0;
        }
        sub_1413ccdf0(local_2078, &local_21d8);
        if (__builtin_expect(!!(a3->f0x26_8 == 1 && (*(uint8_t *)local_2078 & 1) == 0), 0)) {
            return 0;
        }
    }
    if (a3->f0x20_8 == 1) {
        v23 = local_21d8;
        *(v256_u *)local_2078 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_2078[32] = v23;
        *(uint64_u *)&local_2078[48] = 0x142480000;
        *(uint8_t *)&local_2078[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_2078[88] = 0x20000006d;
        v24 = *(uint64_u *)&g_14ab76ea8;
        *(uint128_t *)&local_2078[64] = 0;
        *(uint64_u *)&local_2078[80] = 0;
        *(uint32_u *)&local_2078[60] = 0x40000000;
        *(uint64_u *)&local_2168[8] = 0;
        *(uint8_t *)&local_2168[16] = 1;
        *(ptr_u *)local_2168 = (void *)&g_1466d3e00;
        *(ptr_u *)&local_2141[65] = (void *)sub_142f2dbd0;
        *(ptr_u *)&local_2141[73] = (void *)sub_140004380;
        *(ptr_u *)&local_2141[81] = (void *)sub_140004380;
        *(uint128_u *)&local_20d9[65] = 0;
        *(uint64_u *)&local_20d9[81] = 0;
        *(uint64_u *)&local_2078[96] = v24;
        sub_145024b40(((struct s_140004850_16 *)(local_2078)), local_2168);
        v25 = *(uint64_u *)&local_2168[8];
        v26 = *(uint64_u *)&local_20d9[81];
        *(ptr_u *)local_2168 = (void *)&g_1466d3e00;
        if (v26 != 0) {
            ((fn_t)v26)((uint64_t)local_20d9 & 0xfffffffffffffff0);
        }
        v27 = *(uint64_u *)&local_2141[81];
        if (v27 != 0) {
            ((fn_t)v27)((uint64_t)local_2141 & 0xfffffffffffffff0);
        }
        if (v25 != 0) {
            return 0;
        }
    }
    if (a4 == NULL) {
        v28 = NULL;
    } else {
        v28 = (struct s_1409a68d0_38 *)a4->f0x20_64;
        if (v28 != NULL) {
            v29 = local_21d8;
            *(v256_u *)local_2078 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_2078[32] = v29;
            *(uint64_u *)&local_2078[48] = 0;
            *(uint8_t *)&local_2078[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)&g_14ab7701c;
            *(uint32_u *)&local_2078[88] = 109;
            *(uint128_u *)&local_2078[72] = 0;
            *(uint128_u *)&local_2078[60] = 0;
            *(uint32_u *)&local_2078[64] = 0x20000000;
            *(uint32_u *)&local_2078[92] = 2;
            *(uint64_u *)&local_2078[96] = v30;
            v31 = (struct s_1409a68d0_40 *)sub_140ba5010(((struct s_140004850_16 *)(local_2078)));
            if (v31 != NULL) {
                v32 = (struct s_1409a68d0_41 *)sub_144f93d60(v31->f0x24_32, ((void *)(v31->f0x28_64)), 61);
                if (v32 != NULL && (v32->f0xc_8 != 1 || a4->f0x34_8 <= 3)) {
                    v33 = (uint32_t)sub_1409a5630(((void *)(v28->f0x68_64)));
                    if ((*(uint32_u *)(((char *)((void *)v32)) + ((uint64_t)(v33 >> 5) << 2) + 8) >> (v33 & 0x1f)) & 1) {
                        return 0;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a3->f0x23_8 == 0), 1)) {
        local_2178 = local_21d8;
        if ((uint8_t)sub_142f2dc00(&local_2178) != 0) {
            return 0;
        }
    }
    local_2188 = local_21d8;
    if ((uint8_t)sub_142f21820(&local_2188) != 0) {
        return 0;
    }
    local_2198 = local_21d8;
    if ((uint8_t)sub_14176f930(&local_2198) != 0) {
        return 0;
    }
    sub_144f2b0e0(local_2078);
    v34 = local_21d8;
    v35 = v_fsub32x4(v34, *(uint128_u *)local_2078);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_140f3a6c0)(a1, a2->f0x32_8, v28,   &v39);
    v40 = (uint128_t)as_u32(as_f32((uint32_t)v39) * as_f32((uint32_t)v39));
    if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140f3a6d0)(a1->f0x3fac_32, a2->f0x32_8, v28,   &v41);
    v42 = (uint128_t)as_u32(as_f32((uint32_t)v41) * as_f32((uint32_t)v41));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v43 = *(float_u *)&g_147ed6060;
    v44 = (uint128_t)as_u32(v43 * v43);
    if ((v_fcmp_uge32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        if ((uint8_t)sub_141a0d950(a2->f0x32_8, a2->f0x35_8) == 0) goto L_1409a6eac;
    }
    if ((uint8_t)sub_141a0d860(a2) != 0) {
        if (!v2) {
            *(uint8_t *)v1 = 1;
        }
        if (a3->f0x22_8 != 1) {
            return 0;
        }
    }
L_1409a6eac:
    v45 = a3->f0x1d_8;
    sub_140f37030(a1->f0x3fac_32, local_2168);
    v46 = v_fsub32x4(v34, *(uint128_u *)local_2168);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = a3->f0x14_32;
    v52 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v45 == 0) {
            return 0;
        }
    } else {
        v55 = a3->f0x10_32;
        v56 = a3->f0x18_64;
        if ((v_fcmp_uge32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v57 = v56 >> 32;
        } else {
            v57 = v56 >> 48;
        }
        if ((uint8_t)(v57 & 1) == 0) {
            return 0;
        }
    }
    if (a3->f0x25_8 == 1) {
        v58 = *(uint32_u *)&g_147ed60f8;
        v59 = local_21d8;
        v60 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_21bc = 0x20090;
        local_21c0 = 0x20090;
        local_21a8 = v59;
        if ((int32_t)sub_1453e2820(v60, &local_21a8, v58, ((uint64_t)(local_2078)), 1, ((uint64_t)(&local_21bc)), ((uint64_t)(&local_21c0)), 0) >= 1) {
            return 0;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(uint64_u *)v61 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)local_2078 = 0;
            *(uint32_u *)&local_2078[8] = 0;
            *(uint128_t *)&local_2078[16] = 0;
            *(uint128_u *)&local_2078[28] = 0;
            if (v63->f0x8_8 != 0) goto L_b78;
            sub_1455db994();
            goto L_b78;
        }
    } else {
        v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    *(uint64_u *)local_2078 = 0;
    *(uint32_u *)&local_2078[8] = 0;
    *(uint128_t *)&local_2078[16] = 0;
    *(uint128_u *)&local_2078[28] = 0;
L_b78:
    if (*(uint64_u *)v62 == 0) {
        *(uint32_u *)&local_2078[44] = 0;
    }
    v64 = local_21d8;
    *(uint32_u *)&local_2078[68] = 0;
    *(uint128_t *)&local_2078[48] = 0;
    *(uint8_t *)&local_2078[64] = 0;
    *(uint32_u *)&local_2078[24] = 4096;
    local_21b8 = v64;
    v65 = sub_144f93fb0(&local_21b8, ((struct s_1400f8c10_1 *)(local_2078)), 0);
    return (uint8_t)v65 ^ 1;
}

void sub_1409a7130(struct s_1409a7130_0 *a1, struct s_1409a7130_1 *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x32_32 = a2->f0x32_32;
    return;
}

void sub_1409a7160(struct s_1409a7160_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    uint128_t v2, v5, v7, v8, v9, v10;
    void *v3;
    uint32_t v6;

    v1 = a1->f0x3d78_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = *(uint128_t *)a3;
        v3 = ((char *)((void *)a1)) + 0x3d40;
        v4 = a1->f0x3d74_32 + 1;
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v6 = v1;
        for (;;) {
            v7 = v_fsub32x4(v2, *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v4 - (mulhi_s32((uint32_t)v4, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v4 * 1431655766) >> 63)) * 3) << 4)));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v5, v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v5 = v10;
            }
            if (v6 == 1) {
                *(uint128_t *)a2 = v5;
                return;
            }
            v4 = v4 + 1;
            v6 = v6 - 1;
        }
    }
    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint128_t *)a2 = v5;
    return;
}

void sub_1409a7200(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2;

    v1 = a2;
    if (a2 != 0x11ca4541 && a2 != 0) {
        *(uint32_u *)a3 = v1;
        return;
    }
    if (((a1 != 0) & (uint8_t)sub_142f23ca0(a4)) == 1) {
        v2 = a4 - 1;
        if (v2 <= 11) {
            if (((uint32_t)3709 >> (v2 & 0x1f)) & 1) {
                v1 = *(uint32_u *)(a1 + *(uint64_u *)(g_1463ae918 + ((uint64_t)v2 << 3)));
            }
        }
    }
    *(uint32_u *)a3 = v1;
    return;
}

int32_t sub_1409a7260(struct s_1409a7260_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v4;
    void *v2, *v5, *v6, *v7;
    int64_t v3;
    uint64_t v8, v9, v10, v12, v13, v14;
    uint32_t v11;
    uint8_t local_54[12];
    uint32_t local_44;

    sub_1418be9f0(&local_44, a2, a1->f0x8_32);
    if ((uint8_t)sub_142f35320(0, local_44) == 0) {
        return 0;
    }
    v1 = a1->f0xa8_32;
    if (v1 < 1) {
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 72;
    *(ptr_u *)&local_54[4] = v2;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((char *)(v2)) + (v3 << 5);
        v6 = ((char *)(v5)) + 24;
        if (*(uint16_u *)v6 == 0) goto continue_b12;
        v7 = ((char *)(v5)) + 16;
        v8 = 8;
        v9 = 0;
        do {
            v10 = *(uint64_u *)v7 + v8;
            v11 = *(uint32_u *)v10;
            if (v11 == 0) {
                v12 = 1;
                v13 = *(uint32_u *)(v10 - 8);
            } else {
                v14 = sub_141fe9540(v11, a3);
                if (__builtin_expect(!!(v14 == 0), 1)) {
                    return 0;
                }
                sub_1418be9f0(local_54, a2, *(uint32_u *)v14);
                v12 = 2;
                v13 = *(uint32_u *)local_54;
            }
            if ((uint8_t)sub_142f35320(v12, v13) == 0) {
                return 0;
            }
            v9 = v9 + 1;
            v8 = v8 + 52;
        } while (v9 < *(uint16_u *)v6);
        v4 = a1->f0xa8_32;
        v2 = *(ptr_u *)&local_54[4];
    continue_b12:
        v3 = v3 + 1;
    } while (v3 < v4);
    return 1;
}

uint64_t sub_1409a7360(struct s_1409a7360_0 *a1)
{
    void *v1, *v12;
    uint128_t v2, v3, v15, v16, v17, v18;
    struct s_1409a7360_32 *v4;
    uint64_t v5, v6, v7, v8, v11, v14;
    bool v9;
    uint32_t v10, v21, v23;
    uint8_t v13;
    float v19, v20, v24;
    struct s_1409a7360_34 *v22;
    struct s_1409a7360_33 *v25, *v27;
    struct class_146600350 *v26;
    uint8_t local_1b8[32];
    uint128_t local_158;
    uint8_t local_140[258];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if ((uint8_t)sub_1409a8f20(a1, local_1b8) == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (uint64_t)v1;
    }
    v2 = *(uint128_t *)local_1b8;
    v3 = *(uint128_t *)&local_1b8[16];
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defb0));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v1 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v1);
            }
            v13 = *(uint8_t *)(a1->f0x50_64 + 64);
            local_158 = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            ((struct class_146399a48 *)((struct class_146399a48 *)v1))->ctor(a1->f0x0_64, &local_158, v13);
            v14 = a1->f0x58_64;
            v15 = v_fsub32x4(*(uint128_t *)local_1b8, *(uint128_u *)&local_1b8[16]);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32)));
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v21 = 0x1ffff;
            } else {
                v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
                v23 = (uint32_t)((v14 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
            *(uint32_u *)(((char *)(v1)) + 2056) = v21;
            v24 = v20 * 0.5f;
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x50_64 + 32) != 0), 0)) {
                *(uint16_u *)local_140 = 0;
                *(uint8_t *)&local_140[2] = 1;
                *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_140[72] = 0;
                *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_140[112] = 0;
                *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_140, 0, ((void *)(a1->f0x0_64)));
                v25 = (struct s_1409a7360_33 *)a1->f0x50_64;
                v26 = (struct class_146600350 *)v25->f0x28_64;
                if (v26 == NULL) {
                    *(uint32_u *)(((char *)(v1)) + 2000) = v25->f0x20_32;
                } else if ((uint8_t)sub_14519fae0(v26, ((struct s_1400704c0_1 *)(local_140))) != 0) {
                    v27 = (struct s_1409a7360_33 *)a1->f0x50_64;
                    *(uint32_u *)(((char *)(v1)) + 2000) = v27->f0x20_32;
                }
            }
            *(uint64_u *)(((char *)(v1)) + 2176) = a1->f0x10_64;
            *(float_u *)(((char *)(v1)) + 2196) = v24;
            if ((uint8_t)((struct class_146399a48 *)(v1))->sub_1409a7800(a1, local_1b8) != 0) {
                sub_1409a77b0(((struct class_146399a48 *)(v1)), local_1b8);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
                return (uint64_t)v1;
            }
            sub_140f624a0(((struct s_140f622e0_0 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_140f63100(((struct s_140f63100_0 *)(v1)));
            v1 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return (uint64_t)v1;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

struct class_146399a48 *class_146399a48::ctor(uint64_t a2, void *a3, uint8_t a4)
{
    struct s_1409a7620_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146399a48_vtbl *)((void *)&g_146399a48));
    this->f0x8_64 = (uint64_t)&g_146399a60;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_32 = 4;
    this->f0xa8_64 = 6;
    this->f0x140_64 = 15;
    this->f0x328_64 = 160;
    this->f0x5b0_64 = 4;
    this->f0x5f8_64 = 6;
    this->f0x6f0_64 = 15;
    this->f0x770_32 = 0;
    sub_1409b31f0(((char *)((void *)this)) + 1904);
    sub_140c50080(((struct s_1409ab5e0_0 *)(((char *)((void *)this)) + 1912)));
    sub_140f631e0(((struct s_140f631e0_0 *)(((char *)((void *)this)) + 1456)));
    *(uint128_t *)(((char *)((void *)this)) + 2016) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    this->f0x7d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2032) = *(uint128_t *)a3;
    this->f0x800_64 = 0;
    this->f0x808_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 2064) = 0;
    this->f0x820_64 = 0x1ffff;
    if (a2 != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        this->f0x820_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    *(v256_u *)(((char *)((void *)this)) + 2144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2088) = v256(0, 0, 0, 0);
    this->f0x880_64 = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 2184) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2198) = 0;
    this->f0x8a6_8 = a4 << 4;
    return this;
}

void sub_1409a77b0(struct s_1409a77b0_0 *a1, void *a2)
{
    a1->f0x8a4_8 = a1->f0x8a4_8 | 1;
    if ((a1->f0x8a6_8 & 1) != 0) {
        sub_145d21b90(((struct s_145d21b90_0 *)(a1)));
    }
    sub_142f332b0(((struct s_142f332b0_0 *)(a1)), a2);
    sub_145ed0340(((struct s_145ed0340_0 *)(a1)));
    sub_1409aa410(((struct s_1409aa410_0 *)(a1)));
    sub_140f62400(((struct s_140f622e0_0 *)(a1))); return;
}

int32_t class_146399a48::sub_1409a7800(struct s_1409a7360_0 *a2, void *a3)
{
    struct s_1409a7800_32 *v1;
    struct s_1409a7800_33 *v2;
    uint32_t v3, v17, v20, v21, v31, v32;
    struct s_1409a7800_34 *v4;
    uint8_t v5;
    bool v6, v15;
    uint128_t v7, v8, v9, v10, v12, v25, v26, v27;
    float v11, v13, v14, v28, v29;
    uint64_t v16, v18, v24, v35, v36, v38;
    struct s_1409a7800_35 *v19;
    uint16_t v22, v33;
    struct s_1409a7de0_0 *v23;
    struct s_1409a7800_36 *v30;
    void *v34, *v37;
    uint8_t local_f0[12];
    uint8_t local_e0[16];
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = (struct s_1409a7800_32 *)a2->f0x8_64;
    v2 = (struct s_1409a7800_33 *)sub_1409a7cb0(this);
    sub_141ae3840(((struct s_1409ab5e0_0 *)(local_e0)), 0);
    if ((uint8_t)sub_1453df180(*(uint16_u *)local_e0, ((void *)(*(uint64_u *)&local_e0[8]))) == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    v4 = (struct s_1409a7800_34 *)a2->f0x50_64;
    if (v4 == NULL) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    v5 = (this->f0x8a6_8 & 0xfe) | v4->f0x42_8;
    this->f0x8a6_8 = v5;
    this->f0x8a6_8 = (v5 & 0xfd) | (v4->f0x43_8 << 1);
    *(uint128_u *)(((char *)((void *)this)) + 1912) = *(uint128_u *)local_e0;
    v6 = v1 == NULL;
    if (__builtin_expect(!!(!v6), 1)) {
        this->f0x770_32 = v1->f0x28_32;
    }
    v7 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(a3)) + 16));
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32(rsqrtss((uint32_t)v10));
    v12 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32);
    v13 = v4->f0x30_f32;
    if (v13 > 0.0f && as_f32((uint32_t)v12) > v13) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    v14 = v4->f0x34_f32;
    if (v14 > 0.0f && v14 > as_f32((uint32_t)v12)) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    *(uint64_u *)local_f0 = 0;
    *(uint32_u *)&local_f0[8] = 0;
    v15 = v2 == NULL;
    if (v15) {
        v16 = 0;
    } else {
        v17 = v2->f0x2a78_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v16 = 0;
            } else {
                v20 = v19->f0x30_32;
                v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                v16 = (((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
            }
        } else {
            v16 = 0;
        }
    }
    if ((uint8_t)sub_1409aa980(((struct s_140123730_33 *)(local_f0)), ((struct s_14006e770_32 *)(v4)), ((char *)((void *)a2)) + 76, v16) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_1409a81a0(((struct s_140040120_33 *)(local_f0)), v12) == 0) {
        v3 = 0;
    } else {
        v22 = *(uint16_u *)&local_f0[8];
        v23 = ((struct s_1409a7de0_0 *)(*(ptr_u *)local_f0));
        sub_1409a7de0(v23, v22, a3, ((char *)((void *)this)) + 1936, ((uint64_t)(((char *)((void *)this)) + 2016)));
        if (__builtin_expect(!!((uint8_t)sub_1409a7d30(v23, v22, (uint8_t)(this->f0x40_32 - this->f0x44_32), (uint8_t)(this->f0xa8_32 - this->f0xac_32), (uint8_t)(this->f0x140_32 - this->f0x144_32)) == 0), 1)) {
            v3 = 0;
        } else if ((uint8_t)sub_1409a9630(this, ((struct s_140040120_33 *)(local_f0)), a3, a2) != 0) {
            if (__builtin_expect(!!((this->f0x8a6_8 & 1) == 0), 0)) {
                if ((uint8_t)this->sub_142f33360(a2) == 0) {
                    if (v6) {
                        v3 = 0;
                        goto L_b16;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) == 0) {
                        v3 = 0;
                        goto L_b16;
                    }
                }
            }
            v24 = ((uint64_t)(sub_144f3a220(this->f0x820_32)));
            if (v24 != 0) {
                local_b8 = *(uint128_t *)(v24 + 112);
                sub_144dc3790(&local_b8, local_c8);
                v25 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)this)) + 2032));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                v29 = as_f32(rsqrtss(as_u32(v28)));
                this->f0x88c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32);
            }
            v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1492defb0));
            v31 = (uint32_t)(((uint64_t)this - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
            *(uint32_u *)local_c8 = v32;
            local_cc = v32;
            *(ptr_u *)local_88 = local_c8;
            *(ptr_u *)&local_88[8] = (void *)sub_142f341a0;
            *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_141ae4270(((struct s_1409ab5e0_0 *)(local_e0)), ((struct s_140007b80_0 *)(local_88)));
            *(ptr_u *)local_a8 = &local_cc;
            *(ptr_u *)&local_a8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a8[8] = (void *)sub_142f341f0;
            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
            sub_141ae4350(((struct s_1409ab5e0_0 *)(local_e0)), ((struct s_140007b80_0 *)(local_a8)), 240);
            if (!v15) {
                sub_141ae3a50(((struct class_146399310 *)(v2)), 7, this->f0x770_32, this->f0x5fc_32);
                *(uint128_u *)(((char *)((void *)v2)) + 0x2918) = *(uint128_u *)local_e0;
                v2->f0x2910_32 = this->f0x770_32;
            }
            v3 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        } else {
            v3 = 0;
        }
    }
L_b16:
    v33 = *(uint16_u *)&local_f0[10];
    if (v33 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    v34 = *(ptr_u *)local_f0;
    v35 = (uint64_t)((uint32_t)v33 << 3) * 5;
    v36 = 0;
    do {
        v37 = ((char *)(v34)) + v36;
        if (*(uint16_u *)(((char *)(v37)) + 10) == 0) goto continue_b19;
        v38 = *(uint64_u *)v37;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            sub_144d9c130(v38);
        }
    continue_b19:
        v36 = v36 + 40;
    } while (v35 != v36);
    if (v34 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v3;
    }
    sub_144d9c130(((uint64_t)(v34)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v3;
}

void *sub_1409a7cb0(struct s_1409a7cb0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    struct s_1409a7cb0_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = a1->f0x808_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14a02ceb8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff) {
            v2 = NULL;
        } else {
            v6 = v3->f0x30_32;
            if ((v5 & v6) != v6) {
                v2 = NULL;
            } else {
                v2 = (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v2;
}

int32_t sub_1409a7d30(void *a1, uint16_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v4;
    uint64_t v5, v8, v10;
    void *v6, *v9, *v11;
    uint16_t v7;
    uint32_t v12;
    bool v13;

    v1 = a5;
    if (a2 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v3 = 0;
        v2 = 0;
        do {
            v6 = ((char *)(a1)) + v5 * 40;
            v7 = *(uint16_u *)(((char *)(v6)) + 8);
            if (v7 == 0) goto continue_b5;
            v8 = (uint32_t)v7 << 6;
            v9 = *(ptr_u *)v6;
            v10 = 0;
            do {
                v11 = ((char *)(v9)) + v10;
                v12 = *(uint32_u *)(((char *)(v11)) + 24);
                v13 = v12 == 0;
                v10 = v10 + 64;
                v4 = v4 + (v12 != 0);
                v3 = v3 + v13;
                v2 = v2 + (uint8_t)(v13 ? v12 : (uint32_t)*(uint8_t *)(((char *)(v11)) + 49));
            } while (v8 != v10);
        continue_b5:
            v5 = v5 + 1;
        } while (v5 != a2);
    }
    if (v2 <= a4 && v3 <= v1) {
        if (v4 <= a3) {
            return sub_1408ac830(v4, 0, 1, 1);
        }
    }
    return 0;
}

void sub_1409a7de0(struct s_1409a7de0_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v13, *v24, *v27;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v25, v29, v31, v32, v33, v34, v35, v37, v38;
    float v19, v28, v30, v36;
    int16_t v26;

    v1 = (void *)a5;
    v2 = ((char *)(a3)) + 80;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v4, 0x3f800000));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v5));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v13 = ((char *)(a3)) + 32;
        v14 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)v13, v_fadd32x4(*(uint128_t *)a3, u128(0x3f000000, 0x0)));
        *(uint128_t *)a4 = v11;
        *(uint128_t *)(((char *)(a4)) + 16) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(a4)) + 32) = v12;
        *(uint128_t *)(((char *)(a4)) + 48) = v14;
        v15 = *(uint128_t *)v13;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(v19 * v19 * as_f32((uint32_t)v18), -0.5f, 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
        v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * 0.5f), 0, 32);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v21, 0x3fc00000, 0, 4, 2, 3), 0x3f000000, 0, 1, 4, 3), v21, 0, 1, 2, 4);
    } else {
        v22 = sub_1409a80a0(((void *)(a1->f0x0_64)), a1->f0x8_16);
        v23 = *(uint128_t *)a3;
        v24 = ((char *)((void *)a1)) + (uint64_t)a2 * 40;
        v25 = 0;
        for (;;) {
            v27 = (void *)a1->f0x0_64;
            v26 = a1->f0x8_16;
            v28 = as_f32((uint32_t)v25) + as_f32((uint32_t)sub_1409a80a0(v27, v26));
            v29 = sub_1409a8120(v27, v26);
            v30 = v28 + as_f32((uint32_t)v29) + a1->f0x10_f32;
            a1 = ((struct s_1409a7de0_0 *)(((char *)((void *)a1)) + 40));
            if (a1 != v24) {
                v25 = insert128(v25, as_u32(v30), 0, 32);
            } else {
                break;
            }
        }
        v31 = *(uint128_t *)(((char *)(a3)) + 32);
        v32 = (uint32_t)v22;
        v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32(rsqrtss((uint32_t)v35));
        v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32) & insert128(v35, as_u32(f32_fma(f32_fma(v36 * v36 * as_f32((uint32_t)v35), -0.5f, 0.5f), v36, v36) * as_f32((uint32_t)v35)), 0, 32);
        v38 = insert128(v37, as_u32(as_f32((uint32_t)v37) * 0.5f), 0, 32);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, insert128(v25, as_u32(v30 * 0.5f), 0, 32), 0, 4, 2, 3), 0x3f000000, 0, 1, 4, 3), v38, 0, 1, 2, 4);
        *(uint128_t *)a4 = v11;
        *(uint128_t *)(((char *)(a4)) + 16) = *(uint128_t *)v2;
        *(uint128_t *)(((char *)(a4)) + 32) = v12;
        *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v_fmuladd32x4(v3, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v31), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmuladd32x4(v3, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fadd32x4(v23, u128(0x3f000000, 0x0))))));
    }
    return;
}

float sub_1409a80a0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    float v3;
    void *v4;
    uint128_t v5;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (uint32_t)a2 << 6;
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = ((char *)(a1)) + v2;
            v5 = sub_1409a8100(*(uint32_u *)(((char *)(v4)) + 4), *(uint32_u *)(((char *)(v4)) + 36));
            v3 = f32_max_x86(as_f32((uint32_t)v5), v3);
            v2 = v2 + 64;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0.0f;
}

float sub_1409a8100(uint128_t a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1) * 0.5f;
    return as_f64(v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), insert128(a1, as_u32(v1 - as_f32((uint32_t)a2)), 0, 32), insert128(a1, as_u32(v1), 0, 32)));
}

float sub_1409a8120(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    float v3;
    void *v4;
    uint128_t v5;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (uint32_t)a2 << 6;
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = ((char *)(a1)) + v2;
            v5 = sub_1409a8180(*(uint32_u *)(((char *)(v4)) + 4), *(uint32_u *)(((char *)(v4)) + 36));
            v3 = f32_max_x86(as_f32((uint32_t)v5), v3);
            v2 = v2 + 64;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0.0f;
}

float sub_1409a8180(uint128_t a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)a1) * 0.5f;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(a1, as_u32(v1 + a2), 0, 32), insert128(a1, as_u32(v1), 0, 32)));
}

int32_t sub_1409a81a0(struct s_1409a81a0_0 *a1, uint128_t a2)
{
    uint64_t rsi;
    uint32_t v1, v7, v13, v17, v36, v59;
    uint64_t v2, v10, v12, v14, v16, v18, v19, v20, v27, v28, v29, v42, v45, v48, v50, v51, v55, v60,
        v61, v64;
    void *v3, *v4, *v11, *v15, *v22, *v31, *v46, *v52, *v62, *v63, *v66, *v68;
    uint16_t v5, v38, v53, v57, v58;
    float v6, v9, v25, v26, v34, v35, v40, v43, v44, v47, v49, v56;
    uint128_t v8, v23, v24, v32, v33;
    int32_t v21, v30, v41, v67;
    uint8_t v37;
    struct s_1409a81a0_33 *v39;
    struct s_1409a81a0_32 *v54;
    v256_t v65;
    uint8_t local_c0[8];
    uint8_t local_b8[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x8_16 == 0), 1)) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x0_64 + v2 * 40);
        v4 = ((char *)(v3)) + 8;
        v5 = *(uint16_u *)v4;
        v6 = as_f32((uint32_t)a2) + *(float_u *)(((char *)(v3)) + 24);
        v7 = as_u32(v6);
        v8 = sub_1409a8760(((struct s_1409a8720_0 *)(*(uint64_u *)v3)), v5);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v8) > v6)), 1)) {
            v9 = as_f32((uint32_t)v8);
            goto continue_b25;
        }
        *(uint64_u *)local_b8 = 0;
        *(uint32_u *)&local_b8[8] = 0;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v10 = v5;
            v11 = NULL;
        } else {
            v12 = 53;
            v13 = 0;
            v14 = 0;
            v15 = NULL;
            v10 = v5;
            do {
                if (*(uint8_t *)(*(uint64_u *)v3 + v12) != 0) goto continue_b6;
                if ((uint16_t)v13 == *(uint16_u *)&local_b8[10]) {
                    v16 = (uint16_t)v13;
                    sub_1411a1610(((struct s_140145b90_0 *)(local_b8)), v16 + 16, v16);
                    v13 = *(uint16_u *)&local_b8[8];
                    v15 = *(ptr_u *)local_b8;
                    v10 = *(uint16_u *)v4;
                }
                v17 = v13 + 1;
                *(uint16_u *)&local_b8[8] = v17;
                *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v13 << 2)) = v14;
                v13 = v17;
            continue_b6:
                v14 = v14 + 1;
                v12 = v12 + 64;
            } while (v14 < (uint16_t)v10);
            v11 = *(ptr_u *)local_b8;
            if ((uint16_t)v13 != 0) {
                v18 = (uint16_t)v13;
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                v21 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)v13 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
                v22 = (void *)(((uint64_t)*(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v21 << 2)) << 6) + *(uint64_u *)v3);
                v23 = sub_1409a8720(((struct s_1409a8720_0 *)(v22)));
                if ((uint8_t)sub_142f34800(((struct s_1409a88d0_0 *)(v22))) != 0) {
                    v24 = sub_1409a8720(((struct s_1409a8720_0 *)(v22)));
                    v25 = as_f32((uint32_t)v24) - as_f32((uint32_t)v23) + as_f32((uint32_t)v8);
                    if (v6 >= v25) {
                        v8 = insert128(v24, as_u32(v25), 0, 32);
                        v10 = (uint32_t)v21;
                        goto L_b8;
                    }
                }
                v26 = as_f32((uint32_t)v8) - as_f32((uint32_t)v23);
                v8 = insert128(v8, as_u32(v26), 0, 32);
                *(uint8_t *)(((char *)(v22)) + 52) = 1;
                v10 = (uint32_t)v21 & 0xffff;
                *(uint32_u *)(((char *)(v11)) + (v10 << 2)) = *(uint32_u *)(((char *)(v11)) + ((uint64_t)((uint32_t)(v18 - 1) & 0xffff) << 2));
                if (__builtin_expect(!!(v26 > v6), 0)) {
                    v27 = v18 - 2;
                    while (v27 != -1) {
                        v28 = *(uint64_u *)&g_146df5b88;
                        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                        *(uint64_u *)&g_146df5b88 = v29;
                        v30 = f32_to_i32_trunc((float)(int32_t)(uint32_t)(uint16_t)(v27 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff));
                        v31 = (void *)(((uint64_t)*(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v30 << 2)) << 6) + *(uint64_u *)v3);
                        v32 = sub_1409a8720(((struct s_1409a8720_0 *)(v31)));
                        if ((uint8_t)sub_142f34800(((struct s_1409a88d0_0 *)(v31))) == 0) goto continue_b61;
                        v33 = sub_1409a8720(((struct s_1409a8720_0 *)(v31)));
                        v34 = as_f32((uint32_t)v33) - as_f32((uint32_t)v32) + as_f32((uint32_t)v8);
                        if (v6 >= v34) {
                            v8 = insert128(v33, as_u32(v34), 0, 32);
                            v10 = (uint32_t)v30;
                            break;
                        }
                    continue_b61:
                        v35 = as_f32((uint32_t)v8) - as_f32((uint32_t)v32);
                        v8 = insert128(v8, as_u32(v35), 0, 32);
                        *(uint8_t *)(((char *)(v31)) + 52) = 1;
                        v10 = (uint32_t)v30 & 0xffff;
                        *(uint32_u *)(((char *)(v11)) + (v10 << 2)) = *(uint32_u *)(((char *)(v11)) + ((uint64_t)((uint32_t)v27 & 0xffff) << 2));
                        if (!(v35 > v6)) break;
                        v27 = v27 - 1;
                    }
                }
            }
        }
    L_b8:
        if (as_f32((uint32_t)v8) > v6) {
            v36 = *(uint32_u *)(((char *)(v3)) + 32);
            if (__builtin_expect(!!(v36 != 1), 1)) {
                if (v36 != 2) {
                    v37 = 0;
                    v9 = as_f32((uint32_t)v8);
                    goto L_b23;
                }
                v38 = *(uint16_u *)v4;
                *(uint64_u *)local_c0 = v38;
                if (v38 == 0) {
                    v37 = 0;
                    v9 = as_f32((uint32_t)v8);
                    goto L_b23;
                }
                v39 = ((struct s_1409a81a0_32 *)(*(ptr_u *)v3));
                v40 = 0.0f;
                v41 = 0;
                v42 = *(uint64_u *)local_c0;
                do {
                    if (v39->f0x35_8 == 1 && v39->f0x18_32 != 0) {
                        v40 = v40 + as_f32((uint32_t)sub_1409a8720(((struct s_1409a8720_0 *)(v39))));
                        v41 = v41 + 1;
                    }
                    v39 = ((struct s_1409a81a0_32 *)(((char *)((void *)v39)) + 64));
                    v42 = v42 - 1;
                } while (v42 != 0);
                if (v41 == 0) {
                    v37 = 0;
                    v9 = as_f32((uint32_t)v8);
                    goto L_b23;
                }
                v43 = (float)v41;
                v44 = (as_f32((uint32_t)v8) - v6) / v43;
                v10 = 0;
                v45 = 0;
                do {
                    v46 = (void *)(*(uint64_u *)v3 + v10);
                    if (*(uint8_t *)(((char *)(v46)) + 53) != 1 || *(uint32_u *)(((char *)(v46)) + 24) == 0) goto continue_b48;
                    v47 = as_f32((uint32_t)sub_1409a8720(((struct s_1409a8720_0 *)(v46)))) - v44;
                    v48 = sub_1409a88d0(((struct s_1409a88d0_0 *)(v46)), v47);
                    *(uint64_u *)local_c0 = *(uint16_u *)v4;
                    if ((uint8_t)v48 != 0) goto continue_b48;
                    if (*(uint16_u *)local_c0 == 0) {
                        v8 = v7;
                        goto L_b16;
                    }
                    v49 = (v40 + (v6 - as_f32((uint32_t)v8))) / v43;
                    v50 = 0;
                    v51 = 0;
                    do {
                        v52 = (void *)(*(uint64_u *)v3 + v50);
                        if (*(uint8_t *)(((char *)(v52)) + 53) != 1 || *(uint32_u *)(((char *)(v52)) + 24) == 0) goto continue_b70;
                        if ((uint8_t)sub_1409a88d0(((struct s_1409a88d0_0 *)(v52)), v49) == 0) {
                            v37 = 0;
                            v9 = as_f32((uint32_t)v8);
                            goto L_b23;
                        }
                        *(uint64_u *)local_c0 = *(uint16_u *)v4;
                    continue_b70:
                        v51 = v51 + 1;
                        v50 = v50 + 64;
                    } while (v51 < *(uint16_u *)local_c0);
                    v8 = v7;
                    goto L_b16;
                continue_b48:
                    v45 = v45 + 1;
                    v10 = v10 + 64;
                } while (v45 < *(uint16_u *)local_c0);
                v8 = v7;
            } else {
                v53 = *(uint16_u *)v4;
                if (v53 == 0) {
                    v37 = 0;
                    v9 = as_f32((uint32_t)v8);
                    goto L_b23;
                }
                v54 = ((struct s_1409a81a0_32 *)(*(ptr_u *)v3));
                v55 = v53;
                while (v54->f0x35_8 != 1 || v54->f0x18_32 == 0) {
                    if (v55 == 1) {
                        v37 = 0;
                        v9 = as_f32((uint32_t)v8);
                        goto L_b23;
                    }
                    v54 = ((struct s_1409a81a0_32 *)(((char *)((void *)v54)) + 64));
                    v10 = 0;
                    v55 = v55 - 1;
                }
                v56 = as_f32((uint32_t)v8) - as_f32((uint32_t)sub_1409a8720(((struct s_1409a8720_0 *)(v54))));
                if ((uint8_t)sub_1409a88d0(((struct s_1409a88d0_0 *)(v54)), v6 - v56) == 0) {
                    v37 = 0;
                    v9 = as_f32((uint32_t)v8);
                    goto L_b23;
                }
                v8 = insert128(v8, as_u32(v56 + as_f32((uint32_t)sub_1409a8720(((struct s_1409a8720_0 *)(v54))))), 0, 32);
            }
        }
    L_b16:
        v57 = *(uint16_u *)v4;
        if (v57 == 0) {
            v58 = 0;
            v59 = 0;
        } else {
            v60 = 0;
            v59 = 0;
            v61 = 0;
            v58 = v57;
            do {
                v62 = *(ptr_u *)v3;
                v63 = ((char *)(v62)) + v60;
                if (*(uint8_t *)(((char *)(v63)) + 52) != 0) goto continue_b20;
                v64 = v59;
                v59 = v59 + 1;
                if (v61 != v64) {
                    v65 = *(v256_u *)v63;
                    v66 = ((char *)(v62)) + (v64 << 6);
                    *(v256_u *)(((char *)(v66)) + 32) = *(v256_u *)(((char *)(v63)) + 32);
                    *(v256_u *)v66 = v65;
                    v58 = *(uint16_u *)v4;
                }
            continue_b20:
                v61 = v61 + 1;
                v60 = v60 + 64;
            } while (v61 < v58);
        }
        v67 = v58;
        v37 = 1;
        if ((int32_t)v59 < v67) {
            v68 = *(ptr_u *)v3;
            sub_142f34860(((struct s_140040120_33 *)(v3)), ((char *)(v68)) + ((uint64_t)v59 << 6), ((char *)(v68)) + (uint32_t)(v67 << 6));
            v9 = as_f32((uint32_t)v8);
        } else {
            v9 = as_f32((uint32_t)v8);
        }
    L_b23:
        if (__builtin_expect(!!(*(uint16_u *)&local_b8[10] != 0 && v11 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        if (__builtin_expect(!!(v37 == 0), 1)) {
            v1 = 0;
            break;
        }
    continue_b25:
        sub_1409a87b0(((struct s_1409a87b0_0 *)(v3)), insert128(a2, as_u32(v6 - v9), 0, 32));
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return v1;
}

float sub_1409a8720(struct s_1409a8720_0 *a1)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = a1->f0x20_f32;
    v2 = a1->f0x28_f32;
    v3 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = f32_max_x86(as_f32((uint32_t)v3), v1) + a1->f0x0_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), insert128(0x40000000, as_u32(f32_fma(v2, 2.0f, v4)), 0, 32), insert128(v3, as_u32(v4), 0, 32)));
}

float sub_1409a8760(struct s_1409a8720_0 *a1, uint16_t a2)
{
    float v1;
    uint64_t v2;
    uint128_t v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = 0.0f;
        v2 = a2;
        for (;;) {
            v3 = sub_1409a8720(a1);
            v1 = as_f32((uint32_t)v3) + v1;
            if (v2 == 1) {
                return v1;
            }
            a1 = ((struct s_1409a8720_0 *)(((char *)((void *)a1)) + 64));
            v2 = v2 - 1;
        }
    }
    return 0.0f;
}

void sub_1409a87b0(struct s_1409a87b0_0 *a1, uint128_t a2)
{
    int32_t v1, v3, v5, v9;
    uint16_t v2;
    bool v4, v8;
    struct s_1409a87b0_32 *v6, *v20;
    uint64_t v7, v11, v12, v14, v15, v16, v17, v21, v22, v23;
    float v10, v18, v19;
    void *v13;

    v1 = a1->f0x1c_32;
    v2 = a1->f0x8_16;
    v3 = v1 == 2 ? (uint32_t)v1 : (uint32_t)(v1 == 1);
    v4 = v2 == 0;
    if (__builtin_expect(!!(v4), 1)) {
        v5 = v3;
    } else {
        v6 = (struct s_1409a87b0_32 *)a1->f0x0_64;
        if (!(v1 == 3)) {
            v15 = (uint32_t)v2 << 6;
            v16 = 0;
            v5 = v3;
            if (__builtin_expect(!!(!v8), 0)) {
                v17 = v16 + 64;
                v5 = v5 + (uint32_t)(0.0f > *(float_u *)(((char *)((void *)v6)) + v16 + 40));
                v16 = v17;
            } while (v15 != v16);
        } else {
            v7 = (uint32_t)v2 - 1;
            v8 = v2 != 1;
            v9 = 0.0f > v6->f0x28_f32 ? (uint32_t)v8 : (uint32_t)v3;
            if (__builtin_expect(!!(!v8), 1)) {
                if (v9 == 0) {
                    return;
                }
                v10 = as_f32((uint32_t)a2) / (float)v9;
                a1->f0x14_32 = as_u32(v10);
                return;
            }
            v11 = (uint64_t)v2 - 1;
            v12 = v7 - 1;
            v13 = ((char *)((void *)v6)) + 104;
            v14 = 0;
            v5 = v9;
            do {
                if (0.0f > *(float_u *)v13) {
                    v5 = v5 - (uint32_t)(0.0f > *(float_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v14 << 6) + 40)) - (v12 == v14) + 2;
                }
                v14 = v14 + 1;
                v13 = ((char *)(v13)) + 64;
            } while (v11 != v14);
        }
    }
    if (v5 < 1) {
        return;
    }
    v18 = as_f32((uint32_t)a2) / (float)v5;
    if (v1 == 3) {
        v10 = v18;
        a1->f0x14_32 = as_u32(v10);
        return;
    }
    v19 = v18 * 0.5f;
    v10 = v19;
    if (!v4) {
        v20 = (struct s_1409a87b0_32 *)a1->f0x0_64;
        v21 = (uint32_t)v2 << 6;
        v22 = 0;
        do {
            v23 = (uint64_t)v20 + v22 + 40;
            if (0.0f > *(float_u *)v23) {
                *(float_u *)v23 = v19;
            }
            v22 = v22 + 64;
        } while (v21 != v22);
    }
    if ((uint32_t)(v1 - 1) > 1) {
        return;
    }
    a1->f0x14_32 = as_u32(v10);
    return;
}

int8_t sub_1409a88d0(struct s_1409a88d0_0 *a1, float a2)
{
    float v1, v2, v4, v5, v7, v8, v10, v11, v14, v15, v26, v27, v29, v30, v32, v42, v44, v45, v46, v48,
        v49, v50, v54, v55;
    uint128_t v3, v6, v9, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v31, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v43, v47, v51, v52, v53;
    uint8_t v25;
    uint8_t local_e8[64];

    if (__builtin_expect(!!(0.0f >= a2), 0)) {
        return 0;
    }
    *(uint128_t *)local_e8 = 0;
    if ((uint8_t)sub_1409a8cc0(a1->f0x1c_32, local_e8) == 0) {
        return 0;
    }
    v1 = a1->f0x20_f32;
    v2 = a1->f0x28_f32;
    v3 = *(uint128_t *)local_e8;
    v4 = *(float_u *)&local_e8[4];
    v5 = as_f32((uint32_t)-(int32_t)(0.0f < v2) & as_u32(v2 + v2)) + f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    if (v5 + f32_min_x86(as_f32((uint32_t)v3), v4) > a2) {
        return 0;
    }
    v6 = *(uint128_u *)&a1->f0x2c_32;
    v7 = f32_fma(v4, v4, as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v4), 0, 32) & 0x3fc90fdb;
    v10 = a2 + -0.001f - v5;
    v11 = v8 * -0.5f * f32_fma(v8, v7 * v8, -3.0f);
    v12 = acosf(v11 * f32_max_x86(v4, as_f32((uint32_t)v3)));
    v13 = acosf(f32_min_x86(v10 * v11, 1.0f));
    v14 = as_f32((uint32_t)v13) + as_f32((uint32_t)v12);
    v15 = v14 + as_f32((uint32_t)v9);
    v16 = insert128(v13, as_u32(v15), 0, 32);
    v17 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v14), 0, 32);
    v18 = v_shuffle32x4(v17, v16, 0, 4, 2, 3);
    v19 = v_select32x4(v_fcmp_ole32x4(0, v18), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v20 = v_fadd32x4(v19, v18);
    v21 = fmodf(v20, 6.2831855f);
    v22 = v_fsub32x4(v_shuffle32x4(v21, as_u128(fmodf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v19);
    v23 = v_select32x4(v_fcmp_ole32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v22);
    v24 = v_fcmp_ole32x4(0, v23);
    v25 = movemask64x2(v_shuffle32x4(v24, v24, 0, 0, 5, 5));
    v26 = as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    if (__builtin_expect(!!((v25 & 2) == 0), 1)) {
        v26 = v26 + 6.2831855f;
    }
    *(uint128_t *)&local_e8[48] = v16;
    v27 = v15 + 3.1415927f;
    v28 = insert128(v13, as_u32(v27), 0, 32);
    if ((v25 & 1) != 0) {
        v29 = as_f32((uint32_t)v23);
    } else {
        v29 = as_f32((uint32_t)v23) + 6.2831855f;
    }
    v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v31 = fmodf(v30 + v27, 6.2831855f);
    v32 = as_f32((uint32_t)v31) - v30;
    *(uint128_t *)&local_e8[16] = v17;
    v33 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32));
    *(uint128_t *)&local_e8[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v33)), v33, insert128(v33, as_u32(as_f32((uint32_t)v33) + 6.2831855f), 0, 32));
    v34 = v_fadd32x4(v_shuffle32x4(v6, v17, 0, 4, 2, 3), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
    v35 = v_shuffle32x4(v_fmul32x4(v6, 0x3c8efa35), v34, 0, 5, 2, 3);
    v36 = v_select32x4(v_fcmp_ole32x4(0, v35), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v37 = v_fadd32x4(v36, v35);
    v38 = fmodf(v37, 6.2831855f);
    v39 = v_fsub32x4(v_shuffle32x4(v38, as_u128(fmodf(v_shuffle32x4(v37, v37, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v36);
    v40 = v_select32x4(v_fcmp_ole32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v39);
    v41 = v_select32x4(v_fcmp_ole32x4(0, v40), v40, v_fadd32x4(v40, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    v42 = as_f32((uint32_t)v41) - v26;
    v43 = insert128(v41, as_u32(v42), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v44 = f32_max_x86(as_f32((uint32_t)v43), v42);
    v45 = f32_min_x86(v44, 3.4028235e38f);
    v46 = as_f32((uint32_t)v41) - v29;
    v47 = insert128(v41, as_u32(v46), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = f32_max_x86(as_f32((uint32_t)v47), v46);
    v49 = f32_min_x86(v48, v45);
    v50 = as_f32((uint32_t)v41) - *(float_u *)&local_e8[32];
    v51 = v_fsub32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v52 = insert128(v41, as_u32(v50), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v54 = f32_max_x86(as_f32((uint32_t)v52), v50);
    v55 = as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v53), as_f32((uint32_t)v51)) < f32_min_x86(v54, v49)), 0, 32), v_shuffle32x4(v34, v34, 1, 1, 3, 3), v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v54 < v49), 0, 32), v28, v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 < v45), 0, 32), *(uint128_u *)&local_e8[16], insert128(v43, (uint32_t)-(int32_t)(v44 < 3.4028235e38f), 0, 32) & *(uint128_u *)&local_e8[48])))) * 57.295776f;
    *(uint128_t *)a1 = *(uint128_t *)local_e8;
    a1->f0x2c_f32 = v55;
    sub_1409a8d00(a1);
    return 1;
}

int8_t sub_1409a8cc0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = ((uint64_t)(sub_144e929d0(a1)));
        if (v1 != 0) {
            *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)(v1 + 64), *(uint128_u *)(v1 + 48));
            return 1;
        }
    }
    return 0;
}

void sub_1409a8d00(struct s_1409a8d00_0 *a1)
{
    float v1, v6;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = a1->f0x4_f32;
    v2 = *(uint128_t *)a1;
    v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.5f), 0, 32);
    v4 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)as_u32(v1 * 0.5f), 0, 4, -1, -1), v3, 0, 1, 2, 4);
    v5 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)as_u32(v1 * -0.5f), 0, 4, -1, -1), v3, 0, 1, 2, 4);
    v6 = a1->f0x2c_f32;
    v7 = (uint128_t)as_u32(v6 * 0.017453292f);
    v8 = (uint128_t)as_u32(v6 * 0.01111111f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_fmul32x4(v21, v4);
    v23 = v_fmul32x4(v21, v5);
    v24 = v_fmul32x4(v20, v4);
    v25 = v_fmul32x4(v20, v5);
    v26 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v27 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v28 = v_shuffle32x4(v_fadd32x4(v24, v27), v_fsub32x4(v27, v24), 0, 5, 2, 3);
    v29 = v_shuffle32x4(v_fadd32x4(v25, v26), v_fsub32x4(v26, v25), 0, 5, 2, 3);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 6, 7);
    v31 = v_shuffle32x4(v28, v28, 1, 0, 6, 7);
    v32 = v_fmax_x86_32x4(v_fmax_x86_32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31), v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30));
    *(uint128_t *)a1 = v_shuffle32x4(v2, v_fadd32x4(v32, v32), 4, 5, 2, 3);
    return;
}

int32_t sub_1409a8f20(struct s_1409a8f20_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v10, v11, v14, v23, v26, v44, v46, v50, v51;
    struct s_1409a8f20_32 *v2;
    void *v4, *v6, *v17, *v18, *v20, *v27, *v30, *v45;
    float v7, v9, v52, v53, v57, v58, v73;
    bool v8;
    struct s_1409a8f20_33 *v12;
    uint16_t v13, v25;
    uint8_t v15, v16, v19, v54, v55;
    uint64_t v21, v22, v48, v62;
    struct s_1409a8f20_35 *v24;
    uint128_t v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v49, v59, v60,
        v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v75, v76;
    v256_t v43;
    int32_t v56;
    uint16_t local_25a;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[116];
    uint8_t local_1b8[20];
    uint8_t local_198[100];
    uint8_t local_128[76];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492defb0));
    if (v2->f0xc_32 == v2->f0x10_32) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    if (a1->f0x10_16 != 0xffff) {
        if (a1->f0x14_16 != 0xffff) {
            v3 = a1->f0x10_32;
            v4 = *(ptr_u *)&g_14a9e88c0;
            v5 = a1->f0x14_32;
            goto L_b5;
        }
    }
    v6 = ((char *)((void *)a1)) + 32;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0), 1)) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v7 = a1->f0x40_f32;
    v8 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v7, 0.0f) && !v8), 1)) {
        v9 = a1->f0x44_f32;
        if (v9 == 0.0f) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return v1;
        }
    }
    local_248 = *(uint128_t *)v6;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_238)), &local_248, 50.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_238))) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v10 = *(uint32_u *)&local_238[112];
    sub_14104f830(((struct s_14104f830_0 *)(local_198)));
    *(uint32_u *)local_198 = v10;
    v4 = *(ptr_u *)&g_14a9e88c0;
    *(uint128_t *)&local_198[16] = v_shuffle32x4(*(uint128_t *)&a1->f0x40_32, (uint128_t)a1->f0x40_32, 0, 1, 5, 4);
    *(uint8_t *)&local_198[68] = *(uint8_t *)&local_198[68] | 0x48;
    *(uint8_t *)&local_198[80] = *(uint8_t *)&local_198[80] | 4;
    if ((uint8_t)sub_14104fc30(v4, ((struct s_14104fc30_1 *)(local_198))) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v3 = v10;
    v5 = *(uint32_u *)&local_198[96];
L_b5:
    v11 = v3 & 0xffff;
    if (v11 == 0xffff) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    if (v11 > 4799) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v11 << 3) + 3120)));
    if (v12 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v13 = v12->f0x8_16;
    v14 = v3 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    if ((v15 | v16) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v18 = ((char *)(v17)) + (uint64_t)v14 * 52;
    v19 = *(uint8_t *)(((char *)(v18)) + 44);
    if (v19 != 0) {
        v20 = *(ptr_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint16_u *)(((char *)(v18)) + 20) << 3) + 3120) + 16);
        v21 = *(int16_u *)(((char *)(v18)) + 38);
        v22 = v19;
        do {
            if ((*(uint8_t *)(((char *)(v20)) + ((uint64_t)(uint32_t)v21 << 5) + 20) & 4) != 0) {
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
                return v1;
            }
            v21 = v21 + 1;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    v23 = v5 & 0xffff;
    if (v23 == 0xffff || v23 > 4799) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v24 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v23 << 3) + 3120)));
    if (v24 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v25 = v24->f0x8_16;
    if (((v24->f0x48_16 != 0) | (v25 != 0)) != 1) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v26 = v5 >> 16;
    if (v26 >= v25) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v27 = (void *)v24->f0x0_64;
    if (v27 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v28 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v29 = *(uint128_u *)v18;
    v30 = ((char *)(v27)) + (uint64_t)v26 * 52;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v28, 0)) & 7) == 0) {
        v31 = *(uint128_u *)v30;
        if (((uint8_t)(v31 >> 96) & 0x10) != 0) {
            sub_144eb5a10(v4, local_238, ((struct s_14006a390_1 *)(v18)), ((struct s_14006a390_1 *)(v30)));
            v28 = *(uint128_t *)local_238;
        } else {
            v28 = v_fsub32x4(v31, v29);
        }
    }
    v32 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v34);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v35) & 7) != 0), 1)) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v36 = rsqrtps(v34);
    v37 = v_select32x4(v35, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v28), 0x3f80000000000000);
    v38 = v_shuffle32x4(v_shuffle32x4(v37, v37, 1, 1, 3, 3), v37 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v41);
    if ((~(uint8_t)movemask32x4(v42) & 7) != 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v43 = v_eq32x8(zext256_128(v40), zext256_128(v40));
    *(v256_u *)&local_198[48] = v43;
    *(uint128_t *)local_1b8 = v29;
    *(v256_u *)&local_198[32] = v43;
    *(v256_u *)local_198 = v43;
    *(uint32_u *)&local_1b8[16] = 0x3f800000;
    sub_140378510(((struct s_140378510_0 *)(local_128)));
    v44 = *(uint32_u *)&g_149090098;
    *(uint128_t *)local_128 = v29;
    *(uint32_u *)&local_128[16] = 20;
    *(uint32_u *)&local_128[20] = v44;
    *(uint8_t *)&local_128[44] = *(uint8_t *)&local_128[44] | 8;
    *(ptr_u *)&local_128[24] = (void *)sub_141fe9870;
    *(ptr_u *)&local_128[32] = local_1b8;
    *(ptr_u *)&local_128[56] = local_198;
    if ((uint8_t)sub_140ec5cd0(((struct s_140ec5d00_0 *)(local_128))) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v45 = *(ptr_u *)&g_14a9e88c0;
    local_25a = 0xffff;
    v46 = *(uint32_u *)(((char *)(v18)) + 20);
    if ((uint8_t)sub_140c46310(v45, v46, *(uint32_u *)(((char *)(v30)) + 20), &local_25a) == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return v1;
    }
    v47 = rsqrtps(v41);
    v48 = ((uint64_t)(uint32_t)(*(int16_u *)(((char *)(v18)) + 38) + (int32_t)(int16_t)local_25a) << 5) + *(uint64_u *)(*(uint64_u *)(((char *)(v45)) + ((uint64_t)(uint16_t)v46 << 3) + 3120) + 16);
    v49 = v_select32x4(v42, v_fmul32x4(v38, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v41, v_fmul32x4(v47, v47)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47)), 0x3f80000000000000);
    sub_1403781b0(((struct s_1403781b0_0 *)(local_238)));
    v50 = *(uint32_u *)&g_149090098;
    *(uint128_t *)local_238 = v29;
    *(uint128_t *)&local_238[16] = v49;
    *(uint32_u *)&local_238[32] = v50;
    v51 = *(uint32_u *)&local_128[72];
    *(uint8_t *)&local_238[44] = 1;
    *(uint16_u *)&local_238[46] = 0;
    *(uint8_t *)&local_238[40] = *(uint8_t *)&local_238[40] | 8;
    *(ptr_u *)&local_238[56] = local_198;
    *(uint32_u *)&local_238[64] = v51;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_238))) == 0) {
        if ((*(uint8_t *)(v48 + 20) & 0x20) != 0) {
            v52 = *(float_u *)(v48 + 8) * 0.5f;
        } else {
            v53 = *(float_u *)(v48 + 8);
            v54 = *(uint8_t *)(v48 + 27);
            v55 = *(uint8_t *)(v48 + 26);
            if (v54 == 0) {
                v56 = v55;
            } else {
                if (v55 != 0) {
                    v57 = *(float_u *)(v48 + 12) * 0.5f;
                    v52 = f32_fma(v53, (float)(int32_t)(uint32_t)v55, v57);
                    v58 = f32_fma(v53, (float)(int32_t)(uint32_t)v54, v57);
                    goto L_b47;
                }
                v56 = v54;
            }
            v52 = (float)v56 * 0.5f * v53;
        }
        v58 = v52;
    L_b47:
        v59 = v_fmuladd32x4(v49, v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), v29);
        v60 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v29);
    } else {
        v59 = *(uint128_t *)&local_238[80];
        v60 = *(uint128_t *)&local_238[96];
    }
    v61 = v_fsub32x4(v59, v60);
    v62 = sub_142f34720();
    v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    if ((uint8_t)v62 != 0) {
        v66 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65);
        if ((~(uint8_t)movemask32x4(v66) & 7) != 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
            return v1;
        }
        v67 = rsqrtps(v65);
        v49 = v_select32x4(v66, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v61), 0x3f80000000000000);
    }
    v68 = v_shuffle32x4(v_fmul32x4(v61, v_fsub32x4(v29, v60)), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fdiv32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), v65);
    v71 = (uint32_t)v70;
    v72 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v61), v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fneg32x4(v60)));
    v73 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32((uint32_t)v70)), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v70)), 0, 32), v70));
    if (v73 > 0.0f) {
        v74 = (uint128_t)as_u32(0.5f / v73);
        v72 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72);
    }
    if (a1->f0x60_8 == 1) {
        sub_141cd1910(&local_258, ((struct s_140581910_39 *)(v18)));
        v75 = *(uint32_u *)(v48 + 8);
        v76 = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), local_258);
        v60 = v_fadd32x4(v60, v76);
        v59 = v_fadd32x4(v59, v76);
    }
    *(uint128_t *)a2 = v60;
    *(uint128_t *)(((char *)(a2)) + 16) = v59;
    *(uint128_t *)(((char *)(a2)) + 32) = v61;
    *(uint128_t *)(((char *)(a2)) + 48) = v72;
    *(uint128_t *)(((char *)(a2)) + 64) = v49;
    *(uint128_t *)(((char *)(a2)) + 80) = v37;
    v1 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return v1;
}

int32_t sub_1409a9630(struct s_1409a9fb0_0 *a1, struct s_1409a9630_1 *a2, void *a3, struct s_1409a9630_3 *a4)
{
    uint64_t rbp;
    uint32_t v1, v6, v11, v27, v64, v68, v101;
    uint64_t v2, v15, v18, v33, v67, v70, v100;
    uint8_t v3;
    struct s_1409a9630_32 *v4;
    uint16_t v5, v10, v17, v20, v65;
    bool v7, v8;
    void *v9, *v21, *v23, *v26, *v31, *v71, *v72, *v80;
    uint128_t v12, v13, v14, v16, v22, v24, v25, v28, v30, v36, v39, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v66, v69, v74, v78, v79, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v102, v103;
    float v19, v29, v34, v35, v37, v38, v44, v61, v62, v73, v75, v76, v77, v81, v98, v99;
    struct s_1409a9630_33 *v32;
    struct s_1409a9fb0_0 *v63;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a4->f0x10_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff) {
        v3 = 0;
    } else if ((uint32_t)v2 > 4799) {
        v3 = 0;
    } else {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = v1 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 >= v5 || (v7 | v8) == 0) {
                v3 = 0;
            } else {
                v9 = (void *)v4->f0x0_64;
                if (v9 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (*(uint8_t *)(((char *)(v9)) + (uint64_t)v6 * 52 + 12) & 0x20) >> 5;
                }
            }
        }
    }
    v10 = a2->f0x8_16;
    v11 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return v11;
    }
    v12 = *(uint128_t *)a3;
    v13 = *(uint128_t *)(((char *)(a3)) + 64);
    local_160 = (uint64_t)a2;
    v14 = v_fadd32x4(v12, *(uint128_u *)(((char *)(a3)) + 48));
    *(uint64_u *)&local_148[16] = 0x3f0000003f000000;
    *(uint64_u *)&local_148[24] = 0x3f0000003f000000;
    *(uint128_t *)&local_128[16] = v14;
    v15 = 0;
    v16 = 0;
    v17 = v10;
    do {
        v18 = a2->f0x0_64 + v15 * 40;
        v19 = 0.5f * *(float_u *)(v18 + 24);
        if (v15 != 0) {
            v20 = *(uint16_u *)(v18 + 8);
            v21 = *(ptr_u *)v18;
            local_178 = (uint64_t)a1;
            *(uint128_t *)local_158 = v16;
            v22 = sub_1409a80a0(v21, v20);
            v16 = insert128(v22, as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)*(uint128_t *)local_158)), 0, 32);
            a1 = (struct s_1409a9fb0_0 *)local_178;
        }
        v23 = ((char *)(a3)) + 80;
        v24 = *(uint128_t *)v23;
        *(uint128_t *)local_158 = v16;
        v25 = (uint32_t)v16;
        v26 = (void *)(v18 + 28);
        v27 = *(uint32_u *)v26;
        v28 = v_fmuladd32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v_fneg32x4(v14))));
        if (v27 - 1 <= 1) {
            v29 = *(float_u *)(v18 + 20);
            v30 = (uint128_t)as_u32(v29 + v29);
            v28 = v_fmuladd32x4(v13, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28);
        }
        v31 = (void *)(v18 + 8);
        v32 = ((struct s_1409a9630_33 *)(*(ptr_u *)v18));
        if (__builtin_expect(!!(*(uint16_u *)v31 == 0), 0)) {
            local_178 = (uint64_t)a1;
            v33 = 0;
        } else {
            v34 = v32->f0x28_f32;
            if (((0.0f > v34) & (v27 != 3)) != 0) {
                return 0;
            }
            v35 = v32->f0x2c_f32;
            v36 = v32->f0x0_32;
            v37 = 0.017453292f * v35;
            v38 = 0.01111111f * v35;
            v39 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
            v40 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39);
            v41 = *(uint128_t *)&local_148[16];
            v42 = v_fmul32x4(v40, v13);
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v28);
            if (__builtin_expect(!!(v27 != 3 || !(0.0f > v34)), 0)) {
                v43 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0), v43);
            }
            v44 = v32->f0x20_f32;
            if (v44 > 0.0f) {
                v43 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0), v43);
            }
            v45 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
            v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | v41));
            v47 = v_sitof32x4(v46);
            v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0)));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
            v51 = v46 & u128(0x100000001, 0x100000001);
            v52 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v53 = v_select32x4(v_eq32x4(v51, 0), v50, v52);
            v54 = v_select32x4(v_sub32x4(0, v51), v50, v52);
            v55 = v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0);
            v56 = v_fmul32x4(v_select32x4(v55, v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
            v57 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v24);
            v58 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
            v59 = v_fadd32x4(v56, v58);
            v60 = v32->f0x24_32;
            *(uint128_t *)local_148 = v_fmuladd32x4(v24, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v43);
            *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v56), v59, 0, 4, 1, 5), v_shuffle32x4(v24, v59, 2, 1, 5, 7), 2, 1, 4, 6);
            if ((uint8_t)sub_1409a9e70(a1, v32, a4, a3, ((uint64_t)(local_148)), ((uint64_t)(local_128)), v3) == 0) {
                return 0;
            }
            v61 = v32->f0x20_f32;
            local_178 = (uint64_t)a1;
            if (__builtin_expect(!!(0.0f > v61), 0)) {
                v43 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0), v43);
            }
            v62 = v32->f0x28_f32;
            v63 = (struct s_1409a9fb0_0 *)local_178;
            v64 = *(uint32_u *)v26;
            if (v64 == 3 && 0.0f > v62) {
                v62 = *(float_u *)(v18 + 20);
            }
            v65 = *(uint16_u *)v31;
            if (v65 < 2) {
                v33 = v65;
            } else {
                v66 = v32->f0x0_32;
                local_168 = (uint64_t)a4;
                v67 = 64;
                v68 = v64;
                v69 = v_fmuladd32x4(v13, v_fmuladd32x4(v40, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)), v43);
                v70 = 1;
                do {
                    v71 = (void *)(*(uint64_u *)v18 + v67);
                    v72 = ((char *)(v71)) + 40;
                    v73 = *(float_u *)v72;
                    if (__builtin_expect(!!(((0.0f > v73) & (v68 != 3)) != 0), 0)) {
                        return 0;
                    }
                    v74 = *(uint32_u *)v71;
                    v75 = *(float_u *)(((char *)(v71)) + 44);
                    v76 = v75 * 0.017453292f;
                    v77 = v75 * 0.01111111f;
                    v78 = v_fmuladd32x4(v42, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v69);
                    if (v68 == 3 && 0.0f > v73) {
                        if (!(0.0f > *(float_u *)(((char *)(v71)) - 24))) {
                            v79 = *(uint32_u *)(v18 + 20);
                            v78 = v_fmuladd32x4(v13, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v78);
                        }
                        v63 = (struct s_1409a9fb0_0 *)local_178;
                    } else {
                        v78 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v73), (uint128_t)as_u32(v73), 0, 0, 0, 0), v78);
                    }
                    v80 = ((char *)(v71)) + 32;
                    v81 = *(float_u *)v80;
                    local_170 = v70;
                    if (v81 > 0.0f) {
                        v78 = v_fmuladd32x4(v13, v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0), v78);
                    }
                    v82 = v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0);
                    v83 = v_ftosi_rtz32x4(v_fadd32x4(v82, (v82 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_148[16]));
                    v84 = v_sitof32x4(v83);
                    v85 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v84, v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0)));
                    v86 = v_fmul32x4(v85, v85);
                    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
                    v89 = v83 & u128(0x100000001, 0x100000001);
                    v90 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
                    v91 = v_select32x4(v_sub32x4(0, v89), v88, v87);
                    v92 = *(uint128_t *)v23;
                    v93 = v_fmul32x4(v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), v92);
                    v94 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v83, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), v92);
                    v95 = v_shuffle32x4(v94, v94, 1, 0, 7, 7);
                    v96 = v_fadd32x4(v93, v95);
                    v97 = *(uint32_u *)(((char *)(v71)) + 36);
                    local_f8 = v_fmuladd32x4(v92, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v78);
                    local_108 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v95, v93), v96, 0, 4, 1, 5), v_shuffle32x4(v92, v96, 2, 1, 5, 7), 2, 1, 4, 6);
                    if ((uint8_t)sub_1409a9e70(v63, ((struct s_1409a9630_33 *)(v71)), ((struct s_1409a7360_0 *)(local_168)), a3, ((uint64_t)(&local_f8)), ((uint64_t)(&local_108)), v3) == 0) {
                        return 0;
                    }
                    v98 = *(float_u *)v80;
                    if (0.0f > v98) {
                        v78 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0), v78);
                    }
                    v99 = *(float_u *)v72;
                    v63 = (struct s_1409a9fb0_0 *)local_178;
                    v100 = local_170;
                    v101 = *(uint32_u *)v26;
                    if (v101 == 3 && 0.0f > v99) {
                        v99 = *(float_u *)(v18 + 20);
                    }
                    v102 = *(uint32_u *)v71;
                    v33 = *(uint16_u *)v31;
                    v70 = v100 + 1;
                    v67 = v67 + 64;
                    v68 = v101;
                    v69 = v_fmuladd32x4(v13, v_fmuladd32x4(v40, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v99), (uint128_t)as_u32(v99), 0, 0, 0, 0)), v78);
                } while (v70 < v33);
                a4 = (struct s_1409a9630_3 *)local_168;
            }
            v32 = ((struct s_1409a9630_33 *)(*(ptr_u *)v18));
            v17 = *(uint16_u *)(local_160 + 8);
            v14 = *(uint128_t *)&local_128[16];
        }
        v103 = sub_1409a8120(v32, v33);
        v15 = v15 + 1;
        a2 = (struct s_1409a9630_1 *)local_160;
        a1 = (struct s_1409a9fb0_0 *)local_178;
        v16 = insert128(v103, as_u32(as_f32((uint32_t)v103) + *(float_u *)local_158 + *(float_u *)(v18 + 16)), 0, 32);
    } while (v15 < v17);
    return v11;
}

int8_t sub_1409a9e70(struct s_1409a9fb0_0 *a1, struct s_1409a9e70_1 *a2, struct s_1409a9e70_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2;
    uint8_t v3, v8;
    uint32_t v4, v6;
    uint64_t v5, v7;
    uint8_t local_a8[150];

    v2 = *(uint128_t *)a5;
    v1 = *(uint128_t *)a6;
    if (__builtin_expect(!!(a2->f0x10_32 != 0), 0)) {
        v3 = a7;
        *(uint128_t *)&local_a8[32] = v2;
        v4 = a2->f0x1c_32;
        *(ptr_u *)&local_a8[16] = a4;
        *(uint128_t *)&local_a8[48] = v1;
        *(ptr_u *)local_a8 = (void *)&g_1463936e0;
        *(uint32_u *)&local_a8[64] = v4;
        *(uint8_t *)&local_a8[81] = v3;
        *(uint8_t *)&local_a8[80] = a2->f0x32_8;
        *(uint64_u *)&local_a8[24] = a3->f0x8_64;
        v5 = sub_142f345b0(a1, ((struct class_1463936e0 *)(local_a8)));
    } else {
        v6 = a2->f0x1c_32;
        *(ptr_u *)&local_a8[16] = a4;
        *(uint128_t *)&local_a8[32] = v2;
        *(uint128_t *)&local_a8[48] = v1;
        *(uint32_u *)&local_a8[64] = v6;
        *(ptr_u *)local_a8 = (void *)&g_1463936e0;
        v7 = a3->f0x10_64;
        *(uint32_u *)&local_a8[136] = (uint32_t)(v7 >> 32);
        *(uint32_u *)&local_a8[140] = v7;
        *(uint8_t *)&local_a8[148] = a2->f0x30_8;
        *(uint8_t *)&local_a8[149] = a2->f0x31_8;
        *(uint128_t *)&local_a8[80] = *(uint128_t *)(((char *)(a4)) + 80);
        *(uint128_t *)&local_a8[112] = 0;
        *(uint128_t *)&local_a8[96] = *(uint128_t *)(((char *)(a4)) + 64);
        *(float_u *)&local_a8[144] = a2->f0x2c_f32 * 0.017453292f;
        *(uint32_u *)&local_a8[116] = a3->f0x4c_32;
        *(uint32_u *)&local_a8[112] = a2->f0x18_32;
        *(uint64_u *)&local_a8[128] = a3->f0x50_64;
        *(uint64_u *)&local_a8[24] = a3->f0x8_64;
        v5 = sub_1409a9fb0(a1, ((struct class_1463936e0 *)(local_a8)));
    }
    if ((uint32_t)v5 != -1) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    return v8;
}

int32_t sub_1409a9fb0(struct s_1409a9fb0_0 *a1, struct class_1463936e0 *a2)
{
    uint64_t v1, v7, v8, v9;
    uint32_t v2, v3, v10, v11;
    uint8_t v4, v14;
    v256_t v5, v6;
    void *v12, *v13;
    uint8_t local_7d9;
    uint128_t local_7d8;
    uint8_t local_7c8[64];
    uint128_t local_788;
    uint8_t local_778[632];
    uint8_t local_4f8[1202];

    local_7d9 = 0;
    if ((uint8_t)sub_1409aa590(a2, ((struct s_1409aa590_1 *)(local_7c8)), &local_7d8) == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_1409aa2a0(a2->f0x40_32, &local_7d9) == 0) {
        return 0xffffffff;
    }
    v1 = a2->f0x10_64;
    local_788 = local_7d8;
    if (__builtin_expect(!!((uint8_t)sub_1409aa270(a1->f0x8a6_8, local_7c8, &local_788, v1) != 0), 0)) {
        v2 = a2->f0x70_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = 0xffffffff;
        } else {
            v3 = (uint32_t)sub_1452afef0(((void *)(*(uint64_u *)&g_14a9ec8e0)), 2, v2);
        }
        sub_145285ab0(((struct s_145285ab0_0 *)(local_778)));
        v4 = local_7d9;
        v5 = *(v256_u *)local_7c8;
        v6 = *(v256_u *)&local_7c8[32];
        *(uint16_u *)&local_4f8[1200] = 16;
        *(uint8_t *)&local_4f8[1045] = v4;
        *(uint8_t *)local_778 = 1;
        *(uint32_u *)&local_4f8[944] = a2->f0x40_32;
        *(uint64_u *)&local_4f8[948] = 0x10000001a;
        *(uint16_u *)&local_4f8[964] = 9;
        *(v256_u *)&local_4f8[1008] = v6;
        *(v256_u *)&local_4f8[976] = v5;
        *(uint8_t *)&local_4f8[1041] = 1;
        *(uint8_t *)&local_778[155] = 1;
        *(uint16_u *)&local_778[153] = 256;
        *(uint8_t *)&local_778[624] = 1;
        *(uint8_t *)&local_778[631] = 1;
        *(uint8_t *)&local_4f8[1120] = 27;
        *(uint32_u *)&local_4f8[88] = v3;
        *(uint8_t *)&local_4f8[1093] = 1;
        if (__builtin_expect(!!(a2->f0x94_8 != 255), 0)) {
            *(uint8_t *)&local_4f8[1047] = 1;
        }
        v7 = sub_1412b9de0(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1912)), ((struct s_1412b9e20_1 *)(local_778)));
        *(uint64_u *)&local_4f8[208] = 22;
        sub_1452858a0(((struct s_14002cd70_41 *)(local_4f8)));
        *(uint64_u *)&local_778[344] = 16;
        *(uint32_u *)&local_778[324] = 0;
        v8 = *(uint64_u *)&local_778[328];
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)&local_778[320] = 0;
        *(uint64_u *)&local_778[328] = 0;
        sub_145224170(((struct s_140275110_33 *)(*(uint64_u *)&local_778[304])));
        *(uint32_u *)&local_778[204] = 0;
        v9 = *(uint64_u *)&local_778[208];
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        if (__builtin_expect(!!((uint32_t)v7 == -1), 0)) {
            v10 = 0xffffffff;
        } else {
            v11 = a1->f0x5b4_32;
            a1->f0x5b4_32 = v11 + 1;
            v12 = ((char *)((void *)a1)) + ((uint64_t)v11 << 4);
            v13 = ((char *)(v12)) + 1464;
            *(uint64_u *)v13 = 0xffffffffffffffff;
            sub_141ae3a30(((struct s_140268300_33 *)(v13)));
            *(uint32_u *)v13 = a2->f0x8c_32;
            *(uint32_u *)(((char *)(v12)) + 1468) = a2->f0x88_32;
            *(uint32_u *)(((char *)(v12)) + 1472) = v7;
            v10 = (uint8_t)sub_1456e3290(a1, v11, a2, ((struct s_140218480_32 *)(local_7c8)), (uint32_t)v7) != 0 ? (uint32_t)v7 : 0xffffffff;
        }
    } else {
        v14 = a1->f0x8a6_8;
        if ((((v14 & 2) == 0) & (v14 ^ 1)) != 0) {
            v10 = 0xffffffff;
        } else {
            sub_1409aa410(((struct s_1409aa410_0 *)(a1)));
            v10 = 0xffffffff;
        }
    }
    return v10;
}

int8_t sub_1409aa270(uint8_t a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_1409aa2d0(a2, ((struct s_140005a50_0 *)(&local_18)), ~a1 & 1, a4);
}

int8_t sub_1409aa2a0(uint32_t a1, void *a2)
{
    struct s_1409aa2a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1409aa2a0_32 *)sub_144e929d0(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x99_8 & 7) != 5), 0)) {
        v2 = 0;
    } else {
        *(uint8_t *)a2 = 0;
        v2 = 1;
    }
    return v2;
}

int8_t sub_1409aa2d0(void *a1, struct s_1409aa2d0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x8_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(((char *)(a1)) + 48);
    v5 = v_fmuladd32x4(*(uint128_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_u *)(((char *)(a1)) + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(*(uint128_u *)(((char *)(a1)) + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    local_28 = v_fadd32x4(v5, v4);
    local_18 = v_fsub32x4(v4, v5);
    return sub_1409aa340(&local_18, &local_28, a3, a4);
}

int8_t sub_1409aa340(void *a1, void *a2, uint8_t a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4;
    uint8_t local_a8[45];
    uint8_t local_78[96];

    v1 = *(uint128_t *)a1;
    *(uint64_u *)local_a8 = a4;
    v2 = *(uint128_t *)a2;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint8_t *)&local_a8[44] = a3;
    *(uint128_t *)local_78 = v1;
    *(uint128_t *)&local_78[16] = v2;
    v3 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v3, v3);
    *(uint32_u *)&local_a8[40] = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)&local_78[32] = 0;
    *(uint64_u *)&local_78[80] = 0;
    *(uint64_u *)&local_78[88] = 0x600000000;
    *(uint128_t *)&local_a8[16] = v_fmul32x4(v_fadd32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    sub_140637630(local_78, ((uint64_t)(sub_141fe96f0)), local_a8, ((uint64_t)(a3 ^ 1) << 1) + 28, ((uint64_t)(&g_14aad4060)), 3, 1, 2, 2);
    return *(uint64_u *)&local_a8[32] == 0;
}

void sub_1409aa410(struct s_1409aa410_0 *a1)
{
    uint128_t v1, v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[79];
    uint8_t local_f8[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_f8))->ctor_5();
    *(uint32_u *)&local_f8[32] = 1;
    *(uint64_u *)&local_f8[40] = 0;
    *(uint32_u *)&local_f8[48] = 0;
    *(uint8_t *)&local_f8[36] = 1;
    *(ptr_u *)local_f8 = (void *)&g_1466dfc30;
    v1 = a1->f0x7e0_32;
    local_178 = a1->f0x7e4_64;
    sub_1409aa550(v1, &local_178, local_148);
    v2 = *(uint128_t *)local_148;
    local_158 = v_fadd32x4(v2, v2);
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_f8)), &local_168, ((char *)((void *)a1)) + 1936, &local_158);
    *(uint64_u *)&local_148[48] = 0;
    *(uint128_t *)&local_148[32] = 0;
    *(uint32_u *)&local_148[57] = 0;
    *(uint16_u *)&local_148[61] = 0;
    *(uint8_t *)&local_148[63] = 1;
    *(uint32_u *)&local_148[64] = 0;
    *(uint32_u *)&local_148[69] = 0x1010101;
    *(uint16_u *)&local_148[73] = 257;
    *(uint8_t *)&local_148[56] = 0;
    *(uint32_u *)&local_148[75] = 0;
    *(uint8_t *)&local_148[68] = 1;
    sub_1409aa530(((struct class_1466dfc30 *)(local_f8)), ((struct s_1409aa530_1 *)(local_148)));
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[40]));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, &local_148[40]);
    }
    ((struct class_146719690 *)((struct class_146719690 *)local_f8))->dtor();
    return;
}

void sub_1409aa530(struct class_1466dfc30 *a1, struct s_1409aa530_1 *a2)
{
    a2->f0x30_32 = 2;
    a2->f0x20_64 = (uint64_t)a1;
    sub_1409aa770(a2); return;
}

void sub_1409aa550(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), 25.0f)), 0, 32);
    v2 = v_fadd32x4(v_fmin_x86_32x4(*(uint128_t *)a2, u128(0x41c8000041c80000, 0x41c8000041c80000)), 0x3f80000041700000);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v1, (uint64_t)v2, 64, 64), v2, 0, 2, 5, 7), v1, 0, 1, 2, 4);
    return;
}

int8_t sub_1409aa590(struct s_1409aa590_0 *a1, struct s_1409aa590_1 *a2, void *a3)
{
    uint64_t v1, v16, v18;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v19, v24;
    float v12;
    uint32_t v13, v20, v22;
    uint8_t v21, v23;

    v1 = ((uint64_t)(sub_144e929d0(a1->f0x40_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 48;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v6 = v_fmuladd32x4(v_fneg32x4(v5), 0x3f80000000000000, v_fmul32x4(v4, 0x3f800000));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9);
    if ((~(uint8_t)movemask32x4(v10) & 7) != 0) {
        return 0;
    }
    v11 = rsqrtps(v9);
    v12 = a1->f0x28_f32;
    v13 = a1->f0x2c_32;
    v14 = *(uint128_t *)(v1 + 48);
    v15 = *(uint128_t *)(v1 + 64);
    v16 = a1->f0x20_64;
    v17 = v_select32x4(v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), 0x3f80000000000000);
    v18 = sub_142f34720();
    if ((uint8_t)v18 != 0) {
        v19 = v_fcmp_oeq32x4(v14, 0);
        v20 = movemask32x4(v19);
        v21 = ~(uint8_t)v20;
        if ((v21 & 7) != 0) {
            v18 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
        } else {
            v22 = movemask32x4(v_fcmp_oeq32x4(v15, 0));
            v23 = ~(uint8_t)v22;
            if ((v23 & 7) != 0) {
                v18 = ((uint64_t)v22 & 0xffffffffffffff00) | v23;
            } else {
                v18 = VCALL(a1, 0)(a1, v19);
                if (__builtin_expect(!!((uint8_t)v18 != 0), 0)) {
                    v14 = u128(0xbf2a3d71bf800000, 0xbe8a3d71bf2a3d71);
                    v15 = u128(0x3f2a3d713f8147ae, 0x3e8000003f2a3d71);
                }
            }
        }
    }
    *(uint128_t *)a2 = v17;
    v24 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), v5));
    a2->f0x30_64 = v16;
    a2->f0x38_f32 = v12 - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    a2->f0x3c_32 = v13;
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v_fsub32x4(v15, v14));
    return 1;
}

void sub_1409aa770(struct s_1409aa770_0 *a1)
{
    int32_t v1, v12, v13, v15, v16, v17;
    uint8_t v2;
    struct s_1409aa770_32 *v3;
    void *v4, *v14;
    uint128_t v5, v18;
    struct s_1400f70b0_0 *v6;
    int32_t v7;
    uint64_t v8, v9;
    struct class_1462e6510 *v10;
    struct s_1409aa770_33 *v11;
    uint8_t local_4088[48];
    uint128_t local_4058;
    uint128_t local_4048;
    uint128_t local_4038;
    uint128_t local_4028;
    uint8_t local_4018[297];

    __chkstk();
    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 0;
    } else if (v1 == 3) {
        if (a1->f0x28_64 == 0) {
            return;
        }
        v2 = a1->f0x41_8;
    } else {
        if (__builtin_expect(!!(v1 != 2 || a1->f0x20_64 == 0), 0)) {
            return;
        }
        v2 = 0;
    }
    if (a1->f0x42_8 == 0 && a1->f0x43_8 == 0 && a1->f0x44_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(((v2 ^ 1) | (v1 != 3)) == 0), 1)) {
        v3 = (struct s_1409aa770_32 *)a1->f0x28_64;
        if (v3 != NULL) {
            v4 = (void *)v3->f0x18_64;
            if (v4 == NULL) {
                local_4058 = 0;
            } else {
                VCALL(v4, 4)(v4, &local_4058);
                v3 = (struct s_1409aa770_32 *)a1->f0x28_64;
            }
            v5 = v3->f0x88_32;
            v6 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
            local_4028 = local_4058;
            v7 = (uint32_t)sub_144f8d270(v6, &local_4028, v5, local_4018, 1024, 0);
            if (v7 < 1) goto L_b24;
            v8 = (uint64_t)(uint32_t)v7 << 4;
            v9 = 0;
            for (;;) {
                v10 = (struct class_1462e6510 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_4088 + v9 + 112) - 1780));
                if (v10 != NULL) {
                    sub_140f96910(v10, ((struct s_140f96910_1 *)(a1)));
                }
                v9 = v9 + 16;
                if (v8 == v9) goto L_b24;
            }
        }
    }
    v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v12 = v11->f0xc_32;
    for (;;) {
        if (v12 == 0) break;
        v13 = v12 - 1;
        v14 = (void *)v11->f0x0_64;
        v15 = v13 & 0x1ffff;
        if (((v14 == NULL) | ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2)) & v11->f0x30_32) != 0)) != 0) {
            v12 = v13;
        } else {
            sub_140f96910(((struct class_1462e6510 *)(((char *)(v14)) + v15 * v11->f0x8_32)), ((struct s_140f96910_1 *)(a1)));
            v12 = v13;
        }
    }
L_b24:
    if (a1->f0x42_8 == 0 && a1->f0x44_8 != 1) {
        return;
    }
    sub_1417f48d0(((struct s_14057d3a0_41 *)(local_4018)), 0);
    v16 = a1->f0x30_32;
    if (v16 == 1) {
        v17 = a1->f0x34_32;
        v18 = *(uint128_t *)a1;
        local_4048 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        local_4038 = v18;
        sub_142e49380(((struct s_1415846a0_0 *)(local_4018)), &local_4038, &local_4048, v17);
    } else if (v16 == 3) {
        sub_141ccd670(((struct s_141ccd670_0 *)(local_4018)), ((void *)(a1->f0x28_64)));
    } else if (v16 == 2) {
        sub_141fe12c0(((struct s_141fe12c0_0 *)(local_4018)), ((void *)(a1->f0x20_64)));
    }
    *(uint8_t *)&local_4018[296] = a1->f0x38_8 ^ 1;
    sub_141580f60(((struct s_14011d5f0_32 *)(local_4018)));
    if (a1->f0x46_8 != 1) {
        return;
    }
    sub_143e58230(((struct s_14011d5f0_32 *)(local_4018)), ((uint32_t)a1->f0x4b_8 << 12) | 0x800);
    return;
}

int8_t sub_1409aa980(struct s_1409aa980_0 *a1, struct s_1409aa980_1 *a2, void *a3, uint64_t a4)
{
    void *v1, *v4, *v7, *v10, *v11, *v12, *v13, *v17, *v19, *v21, *v26, *v28, *v35, *v37, *v38, *v41,
        *v44;
    int64_t v2, v46;
    uint16_t v3, v14, v22, v24, v36;
    uint32_t v5, v40, v45;
    uint64_t v6, v8, v9, v15, v16, v18, v20, v23, v25, v27, v31, v34, v39, v42, v43;
    int8_t v29, v30;
    int32_t v32, v33;

    if ((int32_t)a2->f0xa8_32 < 1) {
        return 1;
    }
    v1 = ((char *)((void *)a2)) + 72;
    v2 = 0;
    do {
        v3 = a1->f0x8_16;
        v4 = (void *)a1->f0x0_64;
        if (v3 != a1->f0xa_16) {
            v5 = v3;
        } else {
            v6 = (uint64_t)v3 << 3;
            v7 = (void *)sub_144d9c140(8, (v6 + 128) * 5);
            if (v3 != 0) {
                v8 = v6 + ((uint64_t)v3 << 5);
                v9 = 0;
                for (;;) {
                    v10 = ((char *)(v7)) + v9;
                    if (v10 != NULL) {
                        v11 = ((char *)(v4)) + v9;
                        *(uint64_u *)v10 = *(uint64_u *)v11;
                        v12 = ((char *)(v11)) + 8;
                        *(uint32_u *)(((char *)(v10)) + 8) = *(uint32_u *)v12;
                        *(uint64_u *)v11 = 0;
                        *(uint32_u *)v12 = 0;
                        *(uint32_u *)(((char *)(v10)) + 32) = *(uint32_u *)(((char *)(v11)) + 32);
                        *(uint128_u *)(((char *)(v10)) + 16) = *(uint128_u *)(((char *)(v11)) + 16);
                    }
                    v9 = v9 + 40;
                    if (v8 == v9) break;
                }
            }
            v13 = ((char *)(v7)) + (uint64_t)v3 * 40;
            if (v7 != NULL) {
                *(uint64_u *)v13 = 0;
                *(uint32_u *)(((char *)(v13)) + 8) = 0;
                *(uint128_u *)(((char *)(v13)) + 16) = 0;
                *(uint32_u *)(((char *)(v13)) + 32) = 0;
            }
            *(uint64_u *)(((char *)(v13)) + 40) = 0;
            *(uint32_u *)(((char *)(v13)) + 48) = 0;
            *(uint128_u *)(((char *)(v13)) + 56) = 0;
            *(uint32_u *)(((char *)(v13)) + 72) = 0;
            *(uint64_u *)(((char *)(v13)) + 80) = 0;
            *(uint32_u *)(((char *)(v13)) + 88) = 0;
            *(uint128_u *)(((char *)(v13)) + 96) = 0;
            *(uint32_u *)(((char *)(v13)) + 112) = 0;
            *(uint64_u *)(((char *)(v13)) + 120) = 0;
            *(uint32_u *)(((char *)(v13)) + 128) = 0;
            *(uint128_u *)(((char *)(v13)) + 136) = 0;
            *(uint32_u *)(((char *)(v13)) + 152) = 0;
            *(uint64_u *)(((char *)(v13)) + 160) = 0;
            *(uint32_u *)(((char *)(v13)) + 168) = 0;
            *(uint128_u *)(((char *)(v13)) + 176) = 0;
            *(uint32_u *)(((char *)(v13)) + 192) = 0;
            *(uint64_u *)(((char *)(v13)) + 200) = 0;
            *(uint32_u *)(((char *)(v13)) + 208) = 0;
            *(uint32_u *)(((char *)(v13)) + 232) = 0;
            *(uint128_u *)(((char *)(v13)) + 216) = 0;
            *(uint64_u *)(((char *)(v13)) + 240) = 0;
            *(uint32_u *)(((char *)(v13)) + 248) = 0;
            *(uint128_u *)(((char *)(v13)) + 256) = 0;
            *(uint32_u *)(((char *)(v13)) + 272) = 0;
            *(uint64_u *)(((char *)(v13)) + 280) = 0;
            *(uint32_u *)(((char *)(v13)) + 288) = 0;
            *(uint128_u *)(((char *)(v13)) + 296) = 0;
            *(uint32_u *)(((char *)(v13)) + 312) = 0;
            *(uint64_u *)(((char *)(v13)) + 320) = 0;
            *(uint32_u *)(((char *)(v13)) + 328) = 0;
            *(uint128_u *)(((char *)(v13)) + 336) = 0;
            *(uint32_u *)(((char *)(v13)) + 352) = 0;
            *(uint64_u *)(((char *)(v13)) + 360) = 0;
            *(uint32_u *)(((char *)(v13)) + 368) = 0;
            *(uint128_u *)(((char *)(v13)) + 376) = 0;
            *(uint32_u *)(((char *)(v13)) + 392) = 0;
            *(uint64_u *)(((char *)(v13)) + 400) = 0;
            *(uint32_u *)(((char *)(v13)) + 408) = 0;
            *(uint32_u *)(((char *)(v13)) + 432) = 0;
            *(uint128_u *)(((char *)(v13)) + 416) = 0;
            *(uint64_u *)(((char *)(v13)) + 440) = 0;
            *(uint32_u *)(((char *)(v13)) + 448) = 0;
            *(uint32_u *)(((char *)(v13)) + 472) = 0;
            *(uint128_u *)(((char *)(v13)) + 456) = 0;
            *(uint64_u *)(((char *)(v13)) + 480) = 0;
            *(uint32_u *)(((char *)(v13)) + 488) = 0;
            *(uint32_u *)(((char *)(v13)) + 512) = 0;
            *(uint128_u *)(((char *)(v13)) + 496) = 0;
            *(uint64_u *)(((char *)(v13)) + 520) = 0;
            *(uint32_u *)(((char *)(v13)) + 528) = 0;
            *(uint32_u *)(((char *)(v13)) + 552) = 0;
            *(uint128_u *)(((char *)(v13)) + 536) = 0;
            *(uint64_u *)(((char *)(v13)) + 560) = 0;
            *(uint32_u *)(((char *)(v13)) + 568) = 0;
            *(uint32_u *)(((char *)(v13)) + 592) = 0;
            *(uint128_u *)(((char *)(v13)) + 576) = 0;
            *(uint64_u *)(((char *)(v13)) + 600) = 0;
            *(uint32_u *)(((char *)(v13)) + 608) = 0;
            *(uint32_u *)(((char *)(v13)) + 632) = 0;
            *(uint128_u *)(((char *)(v13)) + 616) = 0;
            v14 = a1->f0xa_16;
            if (v14 != 0) {
                v15 = (uint64_t)((uint32_t)v14 << 3) * 5;
                v16 = 0;
                do {
                    v17 = ((char *)(v4)) + v16;
                    if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b9;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                continue_b9:
                    v16 = v16 + 40;
                } while (v15 != v16);
            }
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a1->f0xa_16 = v3 + 16;
            a1->f0x0_64 = (uint64_t)v7;
            v5 = a1->f0x8_16;
            v4 = v7;
        }
        v19 = ((char *)(v1)) + (v2 << 5);
        v20 = v2 * 40;
        a1->f0x8_16 = v5 + 1;
        sub_142f348c0(((struct s_142f348c0_0 *)(((char *)(v4)) + v20)), ((struct s_140070be0_0 *)(v19)));
        v21 = ((char *)(v19)) + 24;
        v22 = *(uint16_u *)v21;
        if (v22 == 0) goto continue_b37;
        v23 = 0;
        v24 = v22;
        do {
            v25 = *(uint64_u *)&g_146df5b88;
            v26 = *(ptr_u *)(((char *)(v19)) + 16);
            v27 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
            *(uint64_u *)&g_146df5b88 = v27;
            v28 = ((char *)(v26)) + v23 * 52;
            if (!(*(float_u *)(((char *)(v28)) + 40) > (float)(int32_t)((uint32_t)v27 & 0x7fff) * 0.003051851f)) goto continue_b36;
            v29 = *(uint8_t *)(((char *)(v28)) + 46);
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v28)) + 49) != 1), 1)) {
                v30 = *(uint8_t *)(((char *)(v28)) + 45);
                v31 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                *(uint64_u *)&g_146df5b88 = v31;
                v32 = f32_to_i32_trunc(3.0517578e-5f * (float)(int32_t)((uint32_t)v31 & 0x7fff) * (float)(int32_t)(v29 - (uint32_t)v30 + 1)) + v30;
                v33 = v30;
            } else {
                v32 = v29;
                v33 = *(uint8_t *)(((char *)(v28)) + 45);
            }
            if (v32 < 1) goto continue_b36;
            do {
                v34 = a1->f0x0_64 + v20;
                v35 = (void *)(v34 + 8);
                v36 = *(uint16_u *)v35;
                v37 = *(ptr_u *)v34;
                v38 = (void *)(v34 + 10);
                if (v36 != *(uint16_u *)v38) {
                    v39 = v36;
                } else {
                    v40 = (uint32_t)v36 + 16;
                    v41 = (void *)sub_144d9c140(16, v40 << 6);
                    v42 = (uint32_t)v36 << 6;
                    memcpy(v41, v37, v42);
                    v43 = v42 + (uint64_t)v41;
                    if (v41 != NULL) {
                        *(uint128_u *)(v43 + 12) = 0;
                        *(uint128_t *)v43 = 0;
                        *(uint32_u *)(v43 + 28) = 0x3fffff;
                        *(uint64_u *)(v43 + 32) = 0;
                        *(uint64_u *)(((char *)((void *)(v43 + 32))) + 8) = 0xbf800000;
                        *(uint8_t *)(v43 + 48) = 255;
                        *(uint32_u *)(v43 + 49) = 0;
                        *(uint8_t *)(v43 + 53) = 0;
                    }
                    *(uint128_u *)(v43 + 76) = 0;
                    *(uint128_t *)(v43 + 64) = 0;
                    *(uint32_u *)(v43 + 92) = 0x3fffff;
                    *(uint64_u *)(v43 + 96) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 96))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 112) = 255;
                    *(uint32_u *)(v43 + 113) = 0;
                    *(uint8_t *)(v43 + 117) = 0;
                    *(uint128_t *)(v43 + 128) = 0;
                    *(uint128_u *)(v43 + 140) = 0;
                    *(uint32_u *)(v43 + 156) = 0x3fffff;
                    *(uint64_u *)(v43 + 160) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 160))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 176) = 255;
                    *(uint32_u *)(v43 + 177) = 0;
                    *(uint8_t *)(v43 + 181) = 0;
                    *(uint128_t *)(v43 + 192) = 0;
                    *(uint128_u *)(v43 + 204) = 0;
                    *(uint32_u *)(v43 + 220) = 0x3fffff;
                    *(uint64_u *)(v43 + 224) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 224))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 240) = 255;
                    *(uint8_t *)(v43 + 245) = 0;
                    *(uint32_u *)(v43 + 241) = 0;
                    *(uint128_t *)(v43 + 256) = 0;
                    *(uint128_u *)(v43 + 268) = 0;
                    *(uint32_u *)(v43 + 284) = 0x3fffff;
                    *(uint64_u *)(v43 + 288) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 288))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 304) = 255;
                    *(uint32_u *)(v43 + 305) = 0;
                    *(uint8_t *)(v43 + 309) = 0;
                    *(uint128_t *)(v43 + 320) = 0;
                    *(uint128_u *)(v43 + 332) = 0;
                    *(uint32_u *)(v43 + 348) = 0x3fffff;
                    *(uint64_u *)(v43 + 352) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 352))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 368) = 255;
                    *(uint8_t *)(v43 + 373) = 0;
                    *(uint32_u *)(v43 + 369) = 0;
                    *(uint128_u *)(v43 + 396) = 0;
                    *(uint128_t *)(v43 + 384) = 0;
                    *(uint32_u *)(v43 + 412) = 0x3fffff;
                    *(uint64_u *)(v43 + 416) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 416))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 432) = 255;
                    *(uint32_u *)(v43 + 433) = 0;
                    *(uint8_t *)(v43 + 437) = 0;
                    *(uint128_u *)(v43 + 460) = 0;
                    *(uint128_t *)(v43 + 448) = 0;
                    *(uint32_u *)(v43 + 476) = 0x3fffff;
                    *(uint64_u *)(v43 + 480) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 480))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 496) = 255;
                    *(uint32_u *)(v43 + 497) = 0;
                    *(uint8_t *)(v43 + 501) = 0;
                    *(uint128_u *)(v43 + 524) = 0;
                    *(uint128_t *)(v43 + 512) = 0;
                    *(uint32_u *)(v43 + 540) = 0x3fffff;
                    *(uint64_u *)(v43 + 544) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 544))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 560) = 255;
                    *(uint32_u *)(v43 + 561) = 0;
                    *(uint8_t *)(v43 + 565) = 0;
                    *(uint128_u *)(v43 + 588) = 0;
                    *(uint128_t *)(v43 + 576) = 0;
                    *(uint32_u *)(v43 + 604) = 0x3fffff;
                    *(uint64_u *)(v43 + 608) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 608))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 624) = 255;
                    *(uint8_t *)(v43 + 629) = 0;
                    *(uint32_u *)(v43 + 625) = 0;
                    *(uint128_u *)(v43 + 652) = 0;
                    *(uint128_t *)(v43 + 640) = 0;
                    *(uint32_u *)(v43 + 668) = 0x3fffff;
                    *(uint64_u *)(v43 + 672) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 672))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 688) = 255;
                    *(uint8_t *)(v43 + 693) = 0;
                    *(uint32_u *)(v43 + 689) = 0;
                    *(uint128_u *)(v43 + 716) = 0;
                    *(uint128_t *)(v43 + 704) = 0;
                    *(uint32_u *)(v43 + 732) = 0x3fffff;
                    *(uint64_u *)(v43 + 736) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 736))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 752) = 255;
                    *(uint8_t *)(v43 + 757) = 0;
                    *(uint32_u *)(v43 + 753) = 0;
                    *(uint128_u *)(v43 + 780) = 0;
                    *(uint128_t *)(v43 + 768) = 0;
                    *(uint32_u *)(v43 + 796) = 0x3fffff;
                    *(uint64_u *)(v43 + 800) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 800))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 816) = 255;
                    *(uint8_t *)(v43 + 821) = 0;
                    *(uint32_u *)(v43 + 817) = 0;
                    *(uint128_u *)(v43 + 844) = 0;
                    *(uint128_t *)(v43 + 832) = 0;
                    *(uint32_u *)(v43 + 860) = 0x3fffff;
                    *(uint64_u *)(v43 + 864) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 864))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 880) = 255;
                    *(uint8_t *)(v43 + 885) = 0;
                    *(uint32_u *)(v43 + 881) = 0;
                    *(uint128_u *)(v43 + 908) = 0;
                    *(uint128_t *)(v43 + 896) = 0;
                    *(uint32_u *)(v43 + 924) = 0x3fffff;
                    *(uint64_u *)(v43 + 928) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 928))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 944) = 255;
                    *(uint8_t *)(v43 + 949) = 0;
                    *(uint32_u *)(v43 + 945) = 0;
                    *(uint128_u *)(v43 + 972) = 0;
                    *(uint128_t *)(v43 + 960) = 0;
                    *(uint32_u *)(v43 + 988) = 0x3fffff;
                    *(uint64_u *)(v43 + 992) = 0;
                    *(uint64_u *)(((char *)((void *)(v43 + 992))) + 8) = 0xbf800000;
                    *(uint8_t *)(v43 + 1008) = 255;
                    *(uint8_t *)(v43 + 1013) = 0;
                    *(uint32_u *)(v43 + 1009) = 0;
                    if (__builtin_expect(!!(v37 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v37)));
                    }
                    *(uint16_u *)v38 = v40;
                    *(ptr_u *)v34 = v41;
                    v39 = *(uint16_u *)v35;
                    v37 = v41;
                }
                *(uint16_u *)v35 = v39 + 1;
                v44 = ((char *)(v37)) + ((uint32_t)(uint16_t)v39 << 6);
                if ((uint8_t)sub_142f348e0(((struct s_1409a88d0_0 *)(v44)), ((struct s_142f348e0_1 *)(v28)), a3, a4) == 0) {
                    return 0;
                }
                if (v33 < 1) {
                    v45 = 0;
                } else {
                    *(uint8_t *)(((char *)(v44)) + 53) = 1;
                    v45 = v33 - 1;
                }
                v33 = v45;
                v32 = v32 - 1;
            } while (v32 != 0);
            v24 = *(uint16_u *)v21;
        continue_b36:
            v23 = v23 + 1;
        } while (v23 < v24);
    continue_b37:
        v46 = (int32_t)a2->f0xa8_32;
        v2 = v2 + 1;
    } while (v2 < v46);
    return 1;
}

void *sub_1409ab230(struct s_1409a5640_0 *a1, struct class_146398cb0 *a2, struct s_1409ab230_2 *a3)
{
    uint128_t v1, v6, v7, v8;
    uint64_t v2, v4;
    float v3, v9;
    void *v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[39];

    if (__builtin_expect(!!((uint8_t)sub_1409a6040(a2, &local_a8) != 0), 1)) {
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint32_u *)&local_98[24] = 0xbf800000;
        *(uint16_u *)&local_98[28] = 257;
        *(uint8_t *)&local_98[30] = 1;
        *(uint64_u *)&local_98[31] = 0;
        sub_1409a5640(a1, ((struct s_1409a55f0_1 *)(local_98)), ((struct s_14034fa30_0 *)(a3->f0x20_64)));
        v1 = local_a8;
        v2 = 6000;
        v3 = 3.4028235e38f;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v2;
            if ((uint8_t)sub_1409a6020(((struct class_146398cb0 *)(v5))) == 0) goto continue_b6;
            if ((uint8_t)sub_1409a68d0(a1, ((struct class_146398cb0 *)(v5)), ((struct s_1409a68d0_2 *)(local_98)), a3, 0) == 0) goto continue_b6;
            if ((uint8_t)sub_1409a6040(((struct class_146398cb0 *)(v5)), &local_b8) != 0) {
                v6 = v_fsub32x4(local_b8, v1);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
                v4 = v3 > v9 ? (uint64_t)v5 : v4;
                v3 = f32_min_x86(v9, v3);
            }
        continue_b6:
            if (v2 == 7200) {
                return (void *)v4;
            }
            v2 = v2 + 80;
        }
    }
    return NULL;
}
