#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ce5f70.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_14206e010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_141ce5f70(struct s_141ce6040_0 *a1, void *a2, struct s_141ce5f70_2 *a3, struct s_141ce5f70_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v2, v5, v6;
    void *v3, *v4;
    uint32_t v7;
    float v8;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a8;
    v2 = a9;
    v3 = (void *)a11;
    v4 = (void *)a12;
    v5 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a7);
    v6 = v_fadd32x4(v5, *(uint128_u *)a5);
    local_38 = v_fadd32x4(v5, *(uint128_u *)a6);
    local_48 = v6;
    v7 = (uint32_t)sub_141ce6040(a1, &local_48, &local_38, v2, ((uint64_t)(a2)), ((uint64_t)(a3)));
    *(uint8_t *)v4 = v7 == 1;
    *(uint8_t *)v3 = 0;
    if (v7 == 2) {
        v8 = a3->f0x8_f32 - a4->f0x8_f32;
        *(uint8_t *)v3 = as_f32(a10) > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8);
    }
    return;
}

int32_t sub_141ce6040(struct s_141ce6040_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141ce6040_32 *v1;
    uint16_t v2, v24;
    bool v3;
    struct s_141ce6040_33 *v4, *v19, *v26, *v28;
    uint64_t v5, v6, v7, v12, v20, v21, v22, v23, v25, v35, v36, v39;
    uint32_t v8, v10, v11;
    void *v9, *v27;
    v256_t v13, v14, v15, v16, v17, v18;
    struct s_141ce6040_36 *v29;
    uint128_t v30, v31, v32, v38;
    struct class_1462f7170 *v33, *v37;
    struct s_144fac560_0 *v34;
    uint128_t local_de8;
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (struct s_141ce6040_32 *)a5;
    v2 = (uint32_t)a1->f0x838_16 & 0x48;
    v3 = v2 == 64;
    if (!v3) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v4 = (struct s_141ce6040_33 *)v1->f0x0_64;
        if (v4 != NULL) {
            memset(v4, 0, (uint32_t)v1->f0x1c_16 << 6);
            if (v1->f0x1c_16 != 0) {
                v5 = 0;
                v6 = 42;
                do {
                    v5 = v5 + 1;
                    v7 = v1->f0x0_64 + v6;
                    *(uint64_u *)(v7 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v7 = 0;
                    *(uint16_u *)(v7 - 2) = 0xffff;
                    v6 = v6 + 64;
                } while (v5 < v1->f0x1c_16);
            }
        }
    }
    v8 = v1->f0x20_32;
    if (v8 == 3) {
        return 1;
    }
    v9 = (void *)a6;
    if (v8 == 4) {
        v10 = (uint32_t)(uint8_t)sub_14206e010(a1, v1, v9) << 1;
        return v10;
    }
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v11 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v11 != 0) {
            v12 = (uint64_t)v11 << 2;
            if (v11 >= 257) {
                *(uint32_u *)&local_8c8[32] = v11;
            }
            memcpy(local_8a0, &local_dd8[40], v12);
            *(uint32_u *)&local_8c8[36] = v11;
        }
        v13 = *(v256_u *)&local_dd8[1096];
        v14 = *(v256_u *)&local_dd8[1128];
        v15 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v14;
        *(v256_u *)&local_8a0[1056] = v13;
        v16 = *(v256_u *)&local_dd8[1184];
        v17 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v15;
        *(v256_u *)local_428 = v16;
        *(v256_u *)&local_428[32] = v17;
        v18 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v18;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)&local_428[376] = v1;
    if (v1->f0x20_32 == 3) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v19 = (struct s_141ce6040_33 *)v1->f0x0_64;
        if (v19 == NULL) goto L_b34;
        memset(v19, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v20 = 0;
            v21 = 42;
            do {
                v20 = v20 + 1;
                v22 = v1->f0x0_64 + v21;
                *(uint64_u *)(v22 - 10) = 0xffffffff00000000;
                *(uint8_t *)v22 = 0;
                *(uint16_u *)(v22 - 2) = 0xffff;
                v21 = v21 + 64;
            } while (v20 < v1->f0x1c_16);
        }
    }
    v23 = v1->f0x0_64;
    if (v23 == 0) {
    L_b34:
        sub_144ec6720();
        v24 = v1->f0x1c_16;
        v25 = (uint32_t)v24 << 6;
        v26 = (struct s_141ce6040_33 *)sub_144f97130(v25);
        if (v24 != 0 && v26 != NULL) {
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
        v1->f0x0_64 = (uint64_t)v26;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v23 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v23)), v1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = v1;
    v29 = (struct s_141ce6040_36 *)sub_144febb80(local_8c8);
    v29->f0x60_8 = 1;
    v30 = (uint32_t)a4;
    v31 = *(uint128_t *)a3;
    v32 = *(uint128_t *)a2;
    local_de8 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v32;
    *(uint128_t *)&local_dd8[16] = v31;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v29, local_dd8, &local_de8, 0);
    *(uint64_u *)&local_8a0[1104] = 0x800200;
    v33 = (struct class_1462f7170 *)a1->f0x828_64;
    *(uint64_u *)&local_8a0[1096] = sub_141c22920(((struct s_1400016d0_33 *)(v33)));
    *(uint8_t *)&local_8a0[1124] = 14;
    if (v33 == NULL) {
        *(uint64_u *)&local_8a0[1112] = 0x20040c1e00;
        v34 = NULL;
        v35 = (uint64_t)&local_de8;
    } else {
        *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
        v36 = sub_141aa8a80(((struct s_1400016d0_33 *)(v33)), local_dd8);
        sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_dd8, (uint32_t)v36, 0);
        v37 = (struct class_1462f7170 *)a1->f0x828_64;
        *(uint64_u *)&local_8a0[1112] = 0x20040c1e00;
        if (v37 == NULL) {
            v34 = NULL;
            v35 = __clobbered_r8;
        } else {
            v34 = (struct s_144fac560_0 *)((struct class_1462f7170 *)(v37))->vf31();
            v35 = __clobbered_r8;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(v34, 0, (v35 & 0xffffffffffff0000) | 0xffff,   &v38);
    *(uint32_u *)&local_8a0[1120] = v38;
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), v3);
    if (v3) {
        v10 = v3;
    } else {
        v10 = (uint32_t)(uint8_t)sub_14206e010(a1, v1, ((void *)(a6))) << 1;
    }
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v39 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v39 && v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    if (v2 != 64) {
        return v10;
    }
    return 1;
}
