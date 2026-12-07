#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141cd9770.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint128_t sub_141cd9770(struct s_141cd9770_0 *a1, struct s_141cd9770_1 *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v2;
    uint64_t v3, v26;
    struct s_141cd9770_32 *v18;
    void *v27;
    uint8_t local_130[258];

    v1 = a1->f0xc_32;
    v2 = a1->f0x24_32;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (v2 & 1) == 0 ? popcnt32(v1) : 1;
        v5 = v1 & a2->f0x20_32;
        v6 = popcnt32(v5);
        if ((v2 & 8) == 0 && v6 < v4) {
            a3 = 0x7f7fffff;
            return a3;
        }
        if (v5 == 0) {
            v3 = v6;
        } else {
            a3 = insert128(xmm0, as_u32((float)(int32_t)v6 + as_f32((uint32_t)a3)), 0, 32);
            v3 = v6;
        }
    }
    v7 = a1->f0x0_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (v2 & 2) == 0 ? popcnt32(v7) : 1;
        v10 = v7 & a2->f0x1c_32;
        v11 = popcnt32(v10);
        if ((v2 & 8) == 0 && v11 < v9) {
            a3 = 0x7f7fffff;
            return a3;
        }
        if (v10 == 0) {
            v8 = v11;
        } else {
            v8 = v11;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)v11), 0, 32);
        }
    }
    if ((v2 & 8) != 0 && (uint32_t)v3 == -v8) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v12 = a1->f0x10_32;
    if (v12 != 0) {
        v13 = v12 & a2->f0x20_32;
        if (v13 != 0) {
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v13)), 0, 32);
        }
    }
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = v14 & a2->f0x1c_32;
        if (v15 != 0) {
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v15)), 0, 32);
        }
    }
    v16 = a1->f0x14_32;
    if (v16 != 0 && (a2->f0x20_32 & v16) != 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v17 = a1->f0x8_32;
    if (v17 != 0 && (a2->f0x1c_32 & v17) != 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    v18 = (struct s_141cd9770_32 *)a2->f0x28_64;
    if (v18 != NULL) {
        v19 = v18->f0x14_32;
        v20 = a1->f0x18_32;
        if (v20 == 0) {
            v3 = v20;
        } else {
            v21 = v20 & v19;
            v22 = popcnt32(v21);
            if (v22 < ((v2 & 4) == 0 ? popcnt32(v20) : 1)) {
                a3 = 0x7f7fffff;
                return a3;
            }
            if (v21 == 0) {
                v3 = v21;
            } else {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)v22), 0, 32);
                v3 = v21;
            }
        }
        v23 = a1->f0x1c_32;
        if (v23 != 0) {
            v24 = v23 & v19;
            if (v24 != 0) {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + (float)(int32_t)popcnt32(v24)), 0, 32);
            }
        }
        v25 = a1->f0x20_32;
        if (v25 != 0) {
            if ((v25 & v19) != 0) {
                a3 = 0x7f7fffff;
                return a3;
            }
        }
    }
    if (a1->f0x28_64 == 0) {
        return a3;
    }
    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    v26 = a2->f0x8_64;
    sub_144ed0120(local_130, 0, v26);
    v27 = (void *)a2->f0x10_64;
    sub_144ed0120(local_130, 1, VCALL(v27, 1)(v27, 0, v26, v3));
    if ((uint8_t)sub_1411870f0(*(uint64_u *)a1->f0x28_64, local_130) == 0) {
        a3 = 0x7f7fffff;
        return a3;
    }
    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + *(float_u *)(a1->f0x28_64 + 8)), 0, 32);
    return a3;
}
