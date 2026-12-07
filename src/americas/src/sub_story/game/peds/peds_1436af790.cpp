#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1436af790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/peds/peds_140e1f540.h"
#include "americas/src/sub_story/game/audio/audio_14101df80.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/task/ai_1416b2240.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1419d4c90.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/peds/peds_141c38f10.h"
#include "americas/src/sub_story/game/task/ai_142365e10.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1436968f0.h"
#include "americas/src/sub_story/game/task/ai_1436a6290.h"
#include "americas/src/sub_story/game/task/ai_1436a6a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1436acab0.h"
#include "americas/src/sub_story/game/task/ai_1436ad350.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

int32_t class_1464b93d0::vf56(void *a2)
{
    uint64_t r15;
    uint64_t v1, v3, v7, v9, v18;
    struct s_140a51600_1 *v2;
    struct s_1452e2b10_0 *v4;
    struct s_1436af790_33 *v5;
    uint8_t v6, v19;
    uint32_t v8, v12, v13, v15, v20;
    struct s_1436af790_36 *v10;
    struct s_1436af790_37 *v11;
    struct s_1436af790_38 *v14;
    struct s_1436af790_39 *v16;
    void *v17;
    uint32_t local_abc;
    uint8_t local_ab8[400];
    uint8_t local_928[2230];

    v1 = ((struct class_1464b7f40 *)((struct class_1464b7f40 *)this))->vf56(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_140a51600_1 *)this->vt->vf166(this);
    if (v2 != NULL) {
        *(uint32_u *)&local_928[40] = 0;
        *(v256_u *)&local_928[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_928 = (void *)&g_1466e4b68;
        *(v256_u *)&local_928[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_928[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_928[96] = 0x1ffff;
        *(uint128_u *)&local_928[100] = 0;
        *(uint128_u *)&local_928[112] = 0;
        *(uint32_u *)&local_928[128] = 0xffffff;
        *(uint8_t *)&local_928[268] = 0;
        *(uint128_u *)&local_928[136] = 0;
        *(uint32_u *)&local_928[152] = 0;
        *(uint128_t *)&local_928[160] = 0;
        *(uint8_t *)&local_928[176] = 0;
        *(uint128_u *)&local_928[184] = 0;
        *(uint8_t *)&local_928[200] = 0;
        *(uint32_u *)&local_928[224] = 0;
        *(uint128_t *)&local_928[208] = 0;
        *(uint128_t *)&local_928[240] = 0;
        *(uint64_u *)&local_928[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_928)));
        sub_140a51600(((struct class_1466e4b68 *)(local_928)), v2);
        sub_14286b3a0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_1400028d0_0 *)(local_928)));
        *(ptr_u *)local_928 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_928[252] = 0;
        v3 = *(uint64_u *)&local_928[256];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)&local_928[248] = 0;
        *(uint64_u *)&local_928[256] = 0;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_928[240]));
        if (v4 == NULL) {
            r15 = (uint64_t)&g_1466e4b68;
        } else {
            sub_1452e2b10(v4, *(uint16_u *)&local_928[232]);
            r15 = (uint64_t)&g_1466e4b68;
        }
    }
    v5 = (struct s_1436af790_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xc66965bf);
    if (v5 == NULL) {
        v6 = 0;
    } else if ((uint8_t)sub_144f9fed0(v5) != 0) {
        v6 = 1;
    } else {
        v6 = v5->f0x70_32 - 2 < 5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_abc = 0;
    }
    sub_141bbec10(((struct s_1406d2e80_0 *)(local_928)), ((void *)(*(uint64_u *)a2)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), &local_abc);
    *(uint8_t *)&local_928[2229] = *(uint8_t *)&local_928[2229] | 0x14;
    sub_1406d5560(local_ab8, local_928);
    if (v6 != 0) {
        if ((uint8_t)sub_1436afdd0(local_ab8) != 0) {
            v7 = 323;
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
            return (uint64_t)(uint32_t)v7;
        }
    }
    v8 = this->f0x9e0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v11 = (struct s_1436af790_37 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v15 = v14->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f47310(v15, 1) != 0), 1)) {
        if (v11 == NULL || v11->f0x30_8 != 3) {
            v7 = 319;
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
            return (uint64_t)(uint32_t)v7;
        }
        v16 = (struct s_1436af790_39 *)sub_144ef65c0(((struct class_1463e5de0 *)(v14->f0x20_64)), v15, 0, 0, 1);
        if (v16 != NULL) {
            v17 = (void *)v16->f0x10_64;
            if ((*(uint8_t *)(((char *)(v17)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v17)) + 844) & 0x20) != 0) {
                if ((uint8_t)sub_144f988c0(v11->f0x9c_32) != 0) {
                    v7 = 319;
                    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
                    return (uint64_t)(uint32_t)v7;
                }
            }
        }
    }
    v18 = sub_141811db0(v14, v11, 0);
    if ((uint32_t)v18 == 0) {
        v19 = (uint8_t)sub_1436a6900(((struct s_1406d2d80_0 *)(local_ab8)), ((char *)((void *)this)) + 2720, ((struct s_140a0ac80_0 *)(((char *)((void *)this)) + 2736)));
        if ((v6 | v19) != 0) {
            v7 = v19 != 0 ? (uint32_t)1 : 178;
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
            return (uint64_t)(uint32_t)v7;
        }
        v7 = this->vt->vf165(this, a2, local_ab8);
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
        return (uint64_t)(uint32_t)v7;
    }
    if (((uint32_t)v18 & 0xfffffffe) == 6) {
        sub_142365e10(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v11);
        v18 = (uint32_t)v18;
    }
    v20 = (uint32_t)sub_1406322e0((uint32_t)v18);
    v7 = v20 != 0 ? v20 : 283;
    sub_14101e4e0(((struct s_14101e4e0_0 *)(local_928)));
    return (uint64_t)(uint32_t)v7;
}

void class_1464ba370::vf58()
{
    if (__builtin_expect(!!(this->f0xb50_8 == 0), 1)) {
        this->f0xb50_8 = 1;
        this->f0xb4c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void class_1464ba370::vf59()
{
    this->f0xb4c_32 = 0;
    this->f0xb50_8 = 0;
    return;
}

int32_t class_1464ba370::vf75(void *a2)
{
    struct s_140e1f540_0 *v1;
    uint32_t v2;
    struct s_1436adde0_1 *v3;
    uint64_t v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        v2 = 484;
    } else {
        if ((uint8_t)sub_142841770(v1) == 0) {
            return 484;
        }
        v2 = 484;
    }
    if (*(uint32_u *)&g_148efeb7c != 0) {
        return v2;
    }
    if (this->f0xb50_8 == 1) {
        v3 = (struct s_1436adde0_1 *)sub_144f200a0(this->f0x58_32);
        if ((uint8_t)sub_1436adde0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v3) != 0) {
            v4 = sub_144dc06c0(this->f0xb4c_32);
            if ((uint32_t)v4 > this->f0xb48_32) {
                return 1;
            }
        }
    }
    return 484;
}

void class_1464b93d0::vf83(struct s_1400056a0_0 *a2)
{
    uint16_t v1, v6, v10;
    uint8_t v2, v5, v9;
    uint32_t v3, v7, v11;
    uint64_t v4, v8, v12;
    uint8_t local_3c[4];
    uint8_t local_38[17];

    if (this->f0xab0_64 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14ab7a7f8;
    v2 = *(uint8_t *)&g_14ab7a7fa;
    *(uint16_u *)local_3c = v1;
    *(uint8_t *)&local_3c[2] = v2;
    *(uint8_t *)&local_3c[3] = 0;
    if (((v1 != 0) & (v2 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
        if (*(uint8_t *)&local_38[16] == 1) {
            v3 = *(uint32_u *)&local_38[12];
            v4 = (uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v3 & 0xf) << 2);
            *(uint16_u *)(v4 + 16) = v1;
            *(uint8_t *)(v4 + 18) = v2;
            *(uint8_t *)(v4 + 19) = 0;
        }
    }
    v5 = *(uint8_t *)&g_14ab7a7fe;
    v6 = *(uint16_u *)&g_14ab7a7fc;
    *(uint8_t *)&local_3c[2] = v5;
    *(uint16_u *)local_3c = v6;
    *(uint8_t *)&local_3c[3] = 0;
    if (((v6 != 0) & (v5 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
        if (*(uint8_t *)&local_38[16] == 1) {
            v7 = *(uint32_u *)&local_38[12];
            v8 = (uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v7 & 0xf) << 2);
            *(uint16_u *)(v8 + 16) = v6;
            *(uint8_t *)(v8 + 18) = v5;
            *(uint8_t *)(v8 + 19) = 0;
        }
    }
    v9 = *(uint8_t *)&g_14ab7a802;
    v10 = *(uint16_u *)&g_14ab7a800;
    *(uint8_t *)&local_3c[2] = v9;
    *(uint16_u *)local_3c = v10;
    *(uint8_t *)&local_3c[3] = 0;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        sub_141ba9860(a2, ((struct s_1400155c0_1 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
        if (*(uint8_t *)&local_38[16] == 1) {
            v11 = *(uint32_u *)&local_38[12];
            v12 = (uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v11 & 0xf) << 2);
            *(uint16_u *)(v12 + 16) = v10;
            *(uint8_t *)(v12 + 18) = v9;
            *(uint8_t *)(v12 + 19) = 0;
        }
    }
    return;
}

struct s_14008e7c0_32 *class_1464ba370::vf163()
{
    struct s_1436afd80_16 *v1;

    v1 = (struct s_1436afd80_16 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2432)), ((struct s_143442c10_32 *)(((char *)((void *)this)) + 2736)), 1);
    this->f0xb40_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x134_8 = v1->f0x134_8 | 0x40;
    }
    return v1;
}

uint64_t class_1464ba370::vf166()
{
    return ((uint64_t)(sub_144f200a0(this->f0x58_32)));
}

int32_t sub_1436afdd0(void *a1)
{
    uint64_t rsi;
    struct s_1436afdd0_32 *v1;
    struct s_1436afdd0_33 *v2;
    uint32_t v3, v4, v21;
    uint64_t v5, v6, v7, v18, v19;
    struct s_1436afdd0_34 *v8;
    uint128_t v9, v10, v12, v13, v16, v17, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    struct s_1436afdd0_35 *v11;
    float v14, v15, v28;
    struct s_1436afdd0_36 *v20;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct s_1406d3150_0 *)(*(ptr_u *)a1));
    v2 = (struct s_1436afdd0_33 *)sub_140a22d50(v1->f0x6e0_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v4) != 0) {
        return v3;
    }
    v5 = ((uint64_t)(sub_144eda700(v4)));
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 1579) & 0x10) != 0 || (*(uint8_t *)(v5 + 1587) & 0x10) != 0) {
            return v3;
        }
    }
    v6 = ((uint64_t)(sub_144edcc30(((struct s_1400016d0_33 *)(v1->f0x890_64)), 0)));
    if (__builtin_expect(!!((int32_t)sub_1416b2240(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)a1 + 2192))), v2, ((void *)(v6)), 0, 0, 0, 0) > 1), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(v2->f0x9c_32) != 0) {
        return v3;
    }
    v7 = sub_1419d4c90(((struct s_1406d3150_0 *)(*(uint64_u *)a1)));
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_98, local_d8);
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)a1 + 2192)));
    local_a8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    sub_144dc3790(&local_a8, &local_88);
    v9 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
    if (v7 != 0) {
        v10 = v_fmul32x4(v9, v9);
        v11 = ((struct s_1436afdd0_35 *)(*(ptr_u *)v7));
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        if (v11 == NULL) {
            if ((v_fcmp_uge32x4(v13, u128(0x3f9ae1483f9ae148, 0x3f9ae1483f9ae148)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v14 = 2.5f;
        } else {
            v15 = v11->f0x4c_f32;
            v16 = (uint128_t)as_u32(v15 * v15);
            if ((v_fcmp_uge32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v14 = v11->f0x74_f32;
        }
        v17 = (uint128_t)as_u32(v14 * v14);
        if ((v_fcmp_uge32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = sub_144f3aef0(v8->f0x9c_32);
            if (v18 != 0) {
                v19 = sub_1450e52e0(((void *)(v18 + 16)), 93);
                if ((uint32_t)v19 != 0) {
                    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v19, 93)   <= 1999) {
                        return 0;
                    }
                }
            }
        }
    }
    v3 = (v7 & 0xffffffffffffff00) | 1;
    v20 = (struct s_1436afdd0_36 *)sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)a1 + 2192))), 1);
    if (v20 == NULL) {
        return v3;
    }
    sub_14501bda0(v20->f0x308_64, v20->f0x2a45_8, local_d8, v20->f0x2b58_16, v20->f0x2b5a_8);
    v21 = *(uint32_u *)&g_14a9b3f50;
    v22 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v21) ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14501bda0(v20->f0x308_64, v20->f0x2a45_8, &local_c0, v20->f0x2b54_16, v20->f0x2b56_8);
    v23 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), v21);
    v24 = v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 4, 1, 5), v23, 0, 1, -1, 4);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        return v3;
    }
    v27 = atan2f(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v22);
    v28 = as_f32((uint32_t)v27) + *(float_u *)&g_14a951450;
    v29 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    local_b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v9);
    if (as_f32((uint32_t)(as_u128(sub_14378a320(v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28 + 3.1415927f), insert128(v27, as_u32(v28), 0, 32), insert128(v27, as_u32(v28 + 6.2831855f), 0, 32)), insert128(v27, as_u32(v28 + -6.2831855f), 0, 32)), ((struct s_140001550_33 *)(&local_b8)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.7853982f) {
        return v3;
    }
    return 0;
}
