#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144226ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14074b9c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7fb0 *class_1465b7fb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd790 *)((struct class_1465bd790 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_1465bd790::vf3(uint8_t a2)
{
    struct s_144226ae0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf4)(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_144226ae0_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_144226b60(a2);
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

void class_1465bd790::sub_144226b60(uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if (this->f0x25_8 != 0) {
        return;
    }
    if (this->f0x24_8 != 1) {
        return;
    }
    v1 = sub_144226c00(((struct s_140003fc0_0 *)(local_38)));
    this->f0x30_8 = 1;
    v2 = *(ptr_u *)&local_38[8];
    v3 = *(uint32_u *)&local_38[4];
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = *(float_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) - 4) > 0.65f;
        this->f0x30_8 = v5;
        v4 = v5;
    }
    if (((uint8_t)v1 & v4) == 1) {
        if ((uint8_t)sub_144226e50(((uint32_t)a2 - 1) | 1, v2) != 0 && this->f0x27_8 == 1) {
            this->f0x26_8 = 1;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t sub_144226c00(struct s_144226c00_0 *a1)
{
    struct s_144226c00_33 *v1, *v43;
    int32_t v2;
    void *v3, *v14, *v39, *v44;
    uint64_t v4, v6, v8, v15, v18, v38, v42;
    int32_t v5, v7, v27, v40, v41;
    struct s_144226c00_35 *v9;
    uint128_t v10, v11, v13, v16, v17, v20, v21, v22, v23, v25, v26, v28, v29, v30, v31, v32, v33, v34;
    uint16_t v12;
    float v19, v24, v35, v36;
    bool v37;

    v1 = (struct s_144226c00_33 *)sub_14036b6c0(((void *)(*(uint64_u *)(sub_144fd3950() + 168))));
    v2 = v1->f0x4_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 1;
            v7 = v5 + (*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 64) == 4);
            v4 = v6;
            v5 = v7;
        } while ((uint64_t)v2 != v4);
        if (__builtin_expect(!!(v7 != (uint32_t)v2), 1)) {
            return 0;
        }
        v8 = 0;
        do {
            v9 = ((struct s_140352cc0_34 *)(*(ptr_u *)(v1->f0x8_64 + (v8 << 3))));
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 16);
            v12 = v9->f0x3e_16;
            if (v12 != 0) {
                v13 = v_fsub32x4(v11, v10);
                v14 = (void *)v9->f0x20_64;
                v15 = (uint32_t)v12 << 6;
                v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = 0;
                v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                do {
                    v20 = *(uint128_t *)(((char *)(v14)) + v18);
                    v21 = v_fsub32x4(v20, v11);
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                    if (v19 > v24) {
                        v10 = v20;
                    }
                    v18 = v18 + 64;
                    v19 = f32_min_x86(v24, v19);
                } while (v15 != v18);
            }
            v25 = *(uint128_t *)&g_14a02cf70;
            v26 = *(uint128_t *)&g_14a02cf40;
            v27 = a1->f0x4_32;
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v25);
            v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v29), v26), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v29), v26), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v34) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v36 = as_f32((uint32_t)(insert128(v34, as_u32(v35), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v37 = !(v36 > v35);
            if (v27 != a1->f0x0_32) {
                v38 = v27;
                v39 = (void *)a1->f0x8_64;
            } else {
                v40 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                v39 = (void *)sub_144d9c140(4, (uint64_t)v40 << 3);
                v41 = a1->f0x4_32;
                if (v41 != 0) {
                    memcpy(v39, ((void *)(a1->f0x8_64)), (uint64_t)v41 << 3);
                }
                v42 = a1->f0x8_64;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                a1->f0x8_64 = (uint64_t)v39;
                a1->f0x0_32 = v40;
                v38 = a1->f0x4_32;
            }
            v43 = (struct s_144226c00_33 *)(uint64_t)(uint32_t)v38;
            v8 = v8 + 1;
            a1->f0x4_32 = v38 + 1;
            v44 = ((char *)(v39)) + ((uint64_t)v43 << 3);
            *(uint32_u *)v44 = ((uint64_t)v37 << 1) - 1;
            *(float_u *)(((char *)(v44)) + 4) = f32_max_x86(v36, v35);
        } while (v8 != (uint64_t)v2);
        return a1->f0x4_32 == 2;
    }
    if (v2 == 0) {
        v43 = v1;
        return a1->f0x4_32 == 2;
    }
    return 0;
}

uint64_t sub_144226e50(uint32_t a1, void *a2)
{
    uint32_t v1;
    float v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)a2;
    v2 = *(float_u *)(((char *)(a2)) + ((uint64_t)(v1 != a1) << 3) + 4);
    v3 = *(float_u *)(((char *)(a2)) + ((uint64_t)(v1 == a1) << 3) + 4);
    if (__builtin_expect(!!(0.65f > v2 || 0.65f > v3), 0)) {
        v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v2), 0x3f266666) & v_fcmp_olt32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v3)));
    } else {
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void class_1465bd790::dtor()
{
    this->vt = ((struct class_1465bd790_vtbl *)((void *)&g_1465bd790));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd790 *class_1465bd790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
