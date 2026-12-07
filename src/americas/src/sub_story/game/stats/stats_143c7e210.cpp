#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143c7e210.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/task/ai_143c7e6e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void class_14653d608::sub_143c7e210()
{
    struct s_143c7e210_32 *v1;
    void *v2, *v7, *v20, *v21, *v22, *v23, *v24, *v25, *v31, *v36, *v40, *v48;
    uint128_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v42, v43, v45, v46, v47,
        v49, v50;
    int32_t v4;
    int64_t v19;
    uint64_t v26, v27, v28, v29, v32, v33, v34, v35, v38, v44;
    uint32_t v30;
    uint16_t v37;
    struct s_143c7e210_33 *v39, *v41;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = (struct s_143c7e210_32 *)sub_14010a570(((char *)((void *)this)) + 16);
    v2 = ((char *)((void *)v1)) + 48;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = this->f0xb04_32;
    *(uint128_t *)&local_128[16] = *(uint128_t *)v2;
    *(uint128_t *)&local_128[32] = v3;
    if (v4 >= 1) {
        v5 = *(uint128_t *)&local_128[32];
        v6 = *(uint128_t *)&local_128[16];
        v7 = ((char *)((void *)this)) + 2176;
        v8 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
        v10 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_fmul32x4(v9, v_fsub32x4(v5, v10));
        v12 = v_fmul32x4(v9, v_fsub32x4(v6, v10));
        v13 = (uint32_t)v11;
        v14 = (uint32_t)v12;
        v15 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v16 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        v17 = (uint32_t)v15;
        v18 = (uint32_t)v16;
        v19 = 0;
        do {
            v20 = ((char *)(v7)) + v19 * 40;
            v21 = ((char *)(v20)) + 24;
            sub_144e71130(*(uint32_u *)v21);
            v22 = ((char *)(v20)) + 30;
            *(uint16_u *)v22 = 0;
            v23 = ((char *)(v20)) + 32;
            *(uint32_u *)v23 = 0;
            v24 = *(ptr_u *)v20;
            if (v24 == NULL) {
                this->f0x628_64 = (uint64_t)v20;
            } else {
                v25 = ((char *)(v20)) + 28;
                memset(v24, 0, (uint32_t)*(uint16_u *)v25 << 6);
                if (*(uint16_u *)v25 == 0) {
                    v26 = 0;
                } else {
                    v27 = 0;
                    v28 = 42;
                    do {
                        v27 = v27 + 1;
                        v29 = *(uint64_u *)v20 + v28;
                        *(uint64_u *)(v29 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v29 = 0;
                        *(uint16_u *)(v29 - 2) = 0xffff;
                        v26 = *(uint16_u *)v25;
                        v28 = v28 + 64;
                    } while (v27 < v26);
                }
                v30 = *(uint32_u *)v23;
                this->f0x628_64 = (uint64_t)v20;
                if (v30 == 3) {
                    sub_144e71130(*(uint32_u *)v21);
                    *(uint16_u *)v22 = 0;
                    *(uint32_u *)v23 = 0;
                    v31 = *(ptr_u *)v20;
                    if (v31 == NULL) goto L_b10;
                    memset(v31, 0, (uint32_t)*(uint16_u *)v25 << 6);
                    if (*(uint16_u *)v25 == 0) {
                        v26 = 0;
                    } else {
                        v32 = 0;
                        v33 = 42;
                        do {
                            v32 = v32 + 1;
                            v34 = *(uint64_u *)v20 + v33;
                            *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v34 = 0;
                            *(uint16_u *)(v34 - 2) = 0xffff;
                            v26 = *(uint16_u *)v25;
                            v33 = v33 + 64;
                        } while (v32 < v26);
                    }
                }
                v35 = *(uint64_u *)v20;
                if (v35 != 0) goto L_b15;
            }
        L_b10:
            sub_144ec6720();
            v36 = ((char *)(v20)) + 28;
            v37 = *(uint16_u *)v36;
            v38 = (uint32_t)v37 << 6;
            v39 = (struct s_143c7e210_33 *)sub_144f97130(v38);
            if (v37 != 0 && v39 != NULL) {
                v40 = ((char *)((void *)v39)) + v38;
                v41 = v39;
                do {
                    *(v256_u *)(((char *)((void *)v41)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v41 = v256(0, 0, 0, 0);
                    v41->f0x20_64 = 0xffffffff00000000;
                    v41->f0x28_16 = 0xffff;
                    v41 = ((struct s_1400dd220_37 *)(((char *)((void *)v41)) + 64));
                } while (v41 != v40);
            }
            *(ptr_u *)v20 = v39;
            sub_144ec6670();
            *(uint8_t *)(((char *)(v20)) + 36) = 1;
            v26 = *(uint16_u *)v36;
            v35 = *(uint64_u *)v20;
        L_b15:
            sub_144f65500(((struct class_146208640 *)(this->f0x10_64)), ((void *)(v35)), (uint16_t)v26, 0);
            *(ptr_u *)(this->f0x10_64 + 16) = v20;
            if (this->f0xf2c_8 != 1) {
                v42 = v1->f0x50_32;
                this->sub_143c7e690(((struct s_1400044d0_16 *)(local_128)), (uint32_t)v19, 0);
                v43 = *(uint128_t *)v2;
                v44 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 16)));
                local_148 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                local_138 = v43;
            } else {
                this->sub_143c7e690(((struct s_1400044d0_16 *)(&local_f8)), (uint32_t)v19, 0);
                v45 = local_f8;
                v46 = v1->f0x50_32;
                v44 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 16)));
                local_138 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0x3f800000, v45)));
                local_148 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                *(uint128_t *)local_128 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0x3f800000, v45)));
            }
            ((void (*)(FD_ANYARGS))sub_1453159b0)(v44, &local_138, &local_148, 0);
            sub_1400d0610(((struct s_140095710_0 *)(((char *)((void *)this)) + 16)), 1);
            v19 = v19 + 1;
        } while (v19 < (int32_t)this->f0xb04_32);
    }
    v47 = v1->f0x50_32;
    v48 = (void *)sub_144febb80(((char *)((void *)this)) + 16);
    v49 = *(uint128_t *)&local_128[16];
    v50 = *(uint128_t *)&local_128[32];
    local_148 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    local_138 = v49;
    *(uint128_t *)local_128 = v50;
    sub_1453159b0(v48, &local_138, &local_148);
    return;
}

void class_14653d608::sub_143c7e690(struct s_1400044d0_16 *a2, int32_t a3, uint64_t a4)
{
    float v1;

    this->sub_143c7e6e0(a2, (uint32_t)a3);
    v1 = this->f0xf28_f32;
    a2->f0x8_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 3.4028235e38f), (uint128_t)as_u32(v1), u128(0x3e8000003e800000, 0x3e8000003e800000))) + a2->f0x8_f32;
    return;
}
