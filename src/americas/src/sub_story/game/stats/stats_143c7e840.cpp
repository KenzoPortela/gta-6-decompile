#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c7e840.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/task/ai_1408737f0.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/task/ai_143c7e6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t class_14653d608::sub_143c7e840(void *a2, uint8_t a3, struct s_1408737f0_0 *a4)
{
    int32_t v1;
    uint8_t v2, v8, v16;
    void *v3, *v4, *v5, *v19;
    uint64_t v6, v14, v15;
    int64_t v7, v20;
    float v9, v17;
    uint128_t v10, v11, v12;
    uint32_t v13;
    v256_t v18;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = this->f0xb04_32;
    local_cd = a3;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = ((char *)(a2)) + 32;
        v4 = ((char *)((void *)this)) + 2176;
        v5 = ((char *)((void *)this)) + 2832;
        *(ptr_u *)&local_c8[24] = v3;
        v6 = ((uint64_t)(sub_14010a570(((char *)((void *)this)) + 16)));
        v7 = 0;
        v8 = 1;
        v9 = 3.4028235e38f;
        v10 = 0x7f7fffff;
        do {
            this->sub_143c7e6e0(&local_98, (uint32_t)v7);
            v11 = local_98;
            v12 = v_fsub32x4(v11, *(uint128_u *)(v6 + 48));
            local_cc = 0;
            *(uint128_t *)local_c8 = v12;
            sub_1408737f0(a4, ((uint64_t)(&local_cc)), ((uint64_t)(local_c8)));
            v13 = *(uint32_u *)(*(uint64_u *)v4 + 32);
            v14 = (uint32_t)(uint16_t)v13 << 4;
            v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v14;
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) {
                v16 = 0;
            } else {
                v16 = *(uint64_u *)v15 != 0;
            }
            if (((~v8 | v16) & 1) != 0) {
                v17 = *(float_u *)&local_c8[8];
                if (!(v9 > as_f32(local_cc)) || (!(0.0f >= v17) && !(as_f32((uint32_t)v10) > 0.0f))) {
                    if ((((uint8_t)((uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v17), 0) | (uint32_t)v_fcmp_uge32x4(0, v10)) | v16) & 1) == 0) goto L_143c7e97c;
                    goto continue_b16;
                }
            }
            if (v16 != 0) goto continue_b16;
        L_143c7e97c:
            if (local_cd != 0) {
                if ((uint8_t)this->sub_143c7ea60((uint32_t)v7) == 0) goto continue_b16;
            }
            if ((uint8_t)this->sub_143c7f040((uint32_t)v7) != 0) {
                v18 = *(v256_u *)(((char *)(v5)) + 32);
                *(v256_u *)v3 = v18;
                *(v256_u *)a2 = *(v256_u *)v5;
                v19 = ((char *)(a2)) + 16;
                *(uint128_t *)v19 = v_shuffle32x4(v11, *(uint128_u *)v19, 0, 1, 2, 7);
                this->sub_143c7f0a0(((struct s_140005a50_0 *)(&local_a8)), (uint32_t)v7);
                *(uint128_t *)*(uint64_u *)&local_c8[24] = local_a8;
                v8 = 0;
                v9 = as_f32(local_cc);
                v10 = *(uint32_u *)&local_c8[8];
            }
        continue_b16:
            v20 = (int32_t)this->f0xb04_32;
            v7 = v7 + 1;
            v4 = ((char *)(v4)) + 40;
            v5 = ((char *)(v5)) + 64;
        } while (v7 < v20);
        v2 = 3.4028235e38f > v9;
    }
    return v2;
}

int32_t class_14653d608::sub_143c7ea60(uint32_t a2)
{
    uint32_t v1, v13, v25;
    uint64_t v2, v15, v16, v17, v18, v20, v22, v24, v26, v27, v31;
    v256_t v3, v4, v5, v6, v7, v8;
    struct s_143c7ea60_33 *v9;
    uint128_t v10, v11, v30;
    void *v12, *v14;
    uint16_t v19;
    struct s_143c7ea60_38 *v21, *v23;
    struct s_143c7ea60_35 *v28;
    struct s_143c7ea60_36 *v29;
    uint128_t local_e18;
    uint8_t local_e08[16];
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1232];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_db8[1016];
        v4 = *(v256_u *)&local_db8[1093];
        v5 = *(v256_u *)&local_db8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db8[1048];
        v6 = *(v256_u *)&local_db8[1136];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_db8[1168];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[64] = v8;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0xcffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8e8 = local_448;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(v256_u *)&local_db8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[104] = 0xffff;
    *(v256_u *)&local_db8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[168] = 0xffff;
    *(v256_u *)&local_db8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[232] = 0xffff;
    *(v256_u *)&local_db8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[296] = 0xffff;
    *(v256_u *)&local_db8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[360] = 0xffff;
    *(v256_u *)&local_db8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[424] = 0xffff;
    *(v256_u *)&local_db8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[488] = 0xffff;
    *(v256_u *)&local_db8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[552] = 0xffff;
    *(v256_u *)&local_db8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[616] = 0xffff;
    *(v256_u *)&local_db8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[680] = 0xffff;
    *(v256_u *)&local_db8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[744] = 0xffff;
    v9 = (struct s_143c7ea60_33 *)sub_14010a570(((char *)((void *)this)) + 16);
    v10 = v9->f0x50_32;
    this->sub_143c7e6e0(local_e08, a2);
    v11 = *(uint128_t *)(((char *)((void *)v9)) + 48);
    v12 = (void *)sub_144febb80(local_8e8);
    local_e18 = v11;
    local_df8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    sub_1453159b0(v12, &local_e18, &local_df8);
    v13 = *(uint32_u *)&local_de8[32];
    *(uint64_u *)&local_8c0[1104] = 8192;
    *(ptr_u *)&local_448[376] = local_de8;
    if (__builtin_expect(!!(v13 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v14 = *(ptr_u *)local_de8;
        if (v14 == NULL) goto L_b31;
        memset(v14, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = *(uint64_u *)local_de8 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < *(uint16_u *)&local_de8[28]);
        }
    }
    v18 = *(uint64_u *)local_de8;
    if (__builtin_expect(!!(v18 == 0), 0)) {
    L_b31:
        sub_144ec6720();
        v19 = *(uint16_u *)&local_de8[28];
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_143c7ea60_38 *)sub_144f97130(v20);
        if (__builtin_expect(!!(v19 == 0 || v21 == NULL), 0)) {
            v20 = v19;
        } else {
            v22 = (uint64_t)v21 + v20;
            v23 = v21;
            do {
                *(v256_u *)(((char *)((void *)v23)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v23 = v256(0, 0, 0, 0);
                v23->f0x20_64 = 0xffffffff00000000;
                v23->f0x28_16 = 0xffff;
                v23 = ((struct s_1400dd220_37 *)(((char *)((void *)v23)) + 64));
            } while ((uint64_t)v23 != v22);
        }
        *(ptr_u *)local_de8 = v21;
        sub_144ec6670();
        *(uint8_t *)&local_de8[36] = 1;
        v18 = *(uint64_u *)local_de8;
    } else {
        v20 = (uint64_t)local_db8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v18)), *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_de8;
    v24 = sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0);
    v25 = (v20 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v24 != 0) {
        if (*(uint16_u *)&local_de8[30] != 0) {
            v26 = 32;
            v27 = 0;
            do {
                v28 = (struct s_143c7ea60_35 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v26));
                if (v28 == NULL || v28->f0x30_8 != 4) goto continue_b20;
                v29 = (struct s_143c7ea60_36 *)sub_144fbbe70(v28->f0x9c_32);
                if (v29 == NULL || ((v28->f0x36_8 & 2) == 0 && (v28->f0x31_8 & 0x40) == 0)) goto continue_b20;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v29->f0x40_64 + 234),   &v30);
                if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v30)), 0)) {
                    v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (0.005f > as_f32((uint32_t)v30)) {
                    v25 = 0;
                    break;
                }
            continue_b20:
                v27 = v27 + 1;
                v26 = v26 + 64;
            } while (v27 < *(uint16_u *)&local_de8[30]);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v31 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v31 && v31 != 0), 1)) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return v25;
}

int8_t class_14653d608::sub_143c7f040(uint32_t a2)
{
    uint64_t v1;
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[24];

    local_39 = 0;
    this->sub_143c7e6e0(local_28, a2);
    ((float (*)(FD_ANYARGS))sub_140039840)(local_28, &local_39, local_38, 0.0, 4,   &v1);
    if (local_39 == 1) {
        v1 = sub_1438ce310(*(uint32_u *)&local_38[8]);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

void class_14653d608::sub_143c7f0a0(struct s_140005a50_0 *a2, int32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + ((int64_t)a3 << 6) + 2864);
    v1 = (void *)this->f0xf20_64;
    if (v1 != NULL) {
        v2 = a2->f0x0_32;
        v3 = a2->f0x4_32;
        v4 = a2->f0x8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64))));
    }
    return;
}
