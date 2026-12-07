#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140408f90.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_1411dd0d0.h"
#include "americas/src/sub_story/game/task/ai_1420223a0.h"
#include "americas/src/sub_story/game/task/InteriorCover.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

struct class_146402420 *class_146402420::ctor()
{
    struct class_146402420 *self = this;
    uint128_t xmm0;
    uint128_t v1, v6, v13, v20, v27, v34, v42, v49, v55, v61, v68, v74, v80;
    int32_t v2, v9, v16, v23, v30, v37, v45, v52, v58, v64, v71, v77;
    uint32_t v3, v5, v10, v12, v17, v19, v24, v26, v31, v33, v38, v39, v41, v46, v48, v54, v60, v65, v67,
        v73, v79;
    uint64_t v4, v7, v8, v11, v14, v15, v18, v21, v22, v25, v28, v29, v32, v35, v36, v40, v43, v44, v47,
        v50, v51, v53, v56, v57, v59, v62, v63, v66, v69, v70, v72, v75, v76, v78, v81, v82;
    uint8_t local_128[40];
    uint8_t local_100[32];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = v_eq32x4(xmm0, xmm0);
    self->f0xd_64 = 0;
    self->f0x8_64 = 0;
    self->f0x20_64 = 12;
    self->f0x5d0_32 = 0;
    self->f0x638_32 = 0;
    self->f0x640_64 = 0;
    self->f0x650_64 = 0;
    self->f0x660_32 = 0x3f800000;
    self->f0x680_64 = 0;
    self->f0x690_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1640) = 0;
    self->f0x675_64 = 0;
    self->f0x6a0_32 = 0x3f800000;
    self->f0x6c0_64 = 0;
    self->f0x6d0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1704) = 0;
    self->f0x6b5_64 = 0;
    self->f0x6e0_32 = 0x3f800000;
    self->f0x700_64 = 0;
    self->f0x710_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1768) = 0;
    self->f0x6f5_64 = 0;
    self->f0x720_32 = 0x3f800000;
    self->f0x740_64 = 0;
    self->f0x750_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    self->f0x735_64 = 0;
    self->f0x760_32 = 0x3f800000;
    self->f0x780_64 = 0;
    self->f0x790_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1896) = 0;
    self->f0x775_64 = 0;
    self->f0x7a0_32 = 0x3f800000;
    self->f0x7c0_64 = 0;
    self->f0x7d0_64 = 0;
    self->f0x7b5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1960) = 0;
    self->f0x7e0_32 = 0x3f800000;
    self->f0x800_64 = 0;
    self->f0x810_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2024) = 0;
    self->f0x7f5_64 = 0;
    self->f0x820_32 = 0x3f800000;
    self->f0x840_64 = 0;
    self->f0x850_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2088) = 0;
    self->f0x835_64 = 0;
    self->f0x860_32 = 0x3f800000;
    self->f0x880_64 = 0;
    self->f0x890_64 = 0;
    self->f0x875_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2152) = 0;
    self->f0x8a0_32 = 0x3f800000;
    self->f0x8c0_64 = 0;
    self->f0x8d0_64 = 0;
    self->f0x8b5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2216) = 0;
    self->f0x8e0_32 = 0x3f800000;
    self->f0x900_32 = 0;
    self->f0x8f5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2280) = 0;
    self->f0x908_64 = 0x3f800000;
    self->f0x910_32 = 0xff7fffff;
    self->f0x914_16 = 0;
    self->f0x916_8 = 0;
    self->vt = ((struct class_146402420_vtbl *)((void *)&g_146402420));
    self->f0x920_32 = 0;
    self->f0x924_8 = self->f0x924_8 & 0xfe;
    self->f0x928_64 = (uint64_t)&g_14640abd0;
    self->f0x930_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2360) = v1;
    self->f0x948_64 = 0x100000000;
    self->f0x950_32 = 2;
    self->f0x958_64 = (uint64_t)&g_14640aac0;
    self->f0x970_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2400) = 0;
    self->f0x978_64 = 0x1ffffffff;
    self->f0x980_32 = 0;
    self->f0x984_8 = 0;
    self->f0x9a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2448) = 0;
    self->f0x9a8_64 = 0x1ffffffff;
    self->f0x9b0_32 = 0;
    self->f0x9b4_8 = 0;
    self->f0x9d0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2496) = 0;
    self->f0x9d8_64 = 0x1ffffffff;
    self->f0x9e0_32 = 0;
    self->f0x9e4_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 2544) = v1;
    self->f0xa00_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2568) = 0x100000000;
    *(uint64_u *)(((char *)((void *)self)) + 2576) = 0x300000002;
    self->f0xa18_64 = (uint64_t)&g_14640abf0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)self)) + 2592)));
    *(uint64_u *)(((char *)((void *)self)) + 2628) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)self)) + 2636) = 0x100000000;
    self->f0x916_8 = 1;
    local_c0 = (uint64_t)sub_143415080;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, &local_c0, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v2 = self->f0x900_32;
    if (v2 == 11) {
        v3 = 0;
    } else {
        self->f0x900_32 = v2 + 1;
        v4 = (uint64_t)&self->f0x640_64 + ((int64_t)v2 << 6);
        *(v256_u *)v4 = *(v256_u *)local_128;
        *(uint32_u *)(v4 + 32) = 0x41a00000;
        *(uint128_u *)(v4 + 40) = 0;
        *(uint64_u *)(v4 + 53) = 0;
        v5 = self->f0x900_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (uint64_t)v5 << 6;
            v6 = 0;
            v8 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)self)) + v8 + 1632)), 0, 32);
                v8 = v8 + 64;
            } while (v7 != v8);
        }
        self->f0x908_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    }
    *(uint32_u *)&local_128[36] = v3;
    local_c8 = (uint64_t)sub_1434150f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_100)), self, 0, &local_c8, 8);
    *(ptr_u *)&local_100[24] = (void *)sub_1403b4dc0;
    v9 = self->f0x900_32;
    if (v9 == 11) {
        v10 = 0;
    } else {
        self->f0x900_32 = v9 + 1;
        v11 = (uint64_t)&self->f0x640_64 + ((int64_t)v9 << 6);
        *(v256_u *)v11 = *(v256_u *)local_100;
        *(uint32_u *)(v11 + 32) = 0x40e00000;
        *(uint128_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 53) = 0;
        v12 = self->f0x900_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = (uint64_t)v12 << 6;
            v13 = 0;
            v15 = 0;
            do {
                v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) + *(float_u *)(((char *)((void *)self)) + v15 + 1632)), 0, 32);
                v15 = v15 + 64;
            } while (v14 != v15);
        }
        self->f0x908_32 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v13)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v10 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
    }
    local_d0 = (uint64_t)sub_143415170;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), self, 0, &local_d0, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v16 = self->f0x900_32;
    if (v16 == 11) {
        v17 = 0;
    } else {
        self->f0x900_32 = v16 + 1;
        v18 = (uint64_t)&self->f0x640_64 + ((int64_t)v16 << 6);
        *(v256_u *)v18 = *(v256_u *)local_78;
        *(uint32_u *)(v18 + 32) = 0x41000000;
        *(uint128_u *)(v18 + 40) = 0;
        *(uint64_u *)(v18 + 53) = 0;
        v19 = self->f0x900_32;
        if (v19 == 0) {
            v20 = 0;
        } else {
            v21 = (uint64_t)v19 << 6;
            v20 = 0;
            v22 = 0;
            do {
                v20 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)(((char *)((void *)self)) + v22 + 1632)), 0, 32);
                v22 = v22 + 64;
            } while (v21 != v22);
        }
        self->f0x908_32 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v20)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
    }
    local_d8 = (uint64_t)sub_1403bda20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), self, 0, &local_d8, 8);
    *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
    v23 = self->f0x900_32;
    if (v23 == 11) {
        v24 = 0;
    } else {
        self->f0x900_32 = v23 + 1;
        v25 = (uint64_t)&self->f0x640_64 + ((int64_t)v23 << 6);
        *(v256_u *)v25 = *(v256_u *)local_98;
        *(uint32_u *)(v25 + 32) = 0;
        *(uint128_u *)(v25 + 40) = 0;
        *(uint64_u *)(v25 + 53) = 0;
        v26 = self->f0x900_32;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v28 = (uint64_t)v26 << 6;
            v27 = 0;
            v29 = 0;
            do {
                v27 = insert128(v27, as_u32(as_f32((uint32_t)v27) + *(float_u *)(((char *)((void *)self)) + v29 + 1632)), 0, 32);
                v29 = v29 + 64;
            } while (v28 != v29);
        }
        self->f0x908_32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v27)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = (uint32_t)1 << ((uint8_t)v23 & 0x1f);
    }
    local_e0 = (uint64_t)sub_1403c03e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), self, 0, &local_e0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v30 = self->f0x900_32;
    if (v30 == 11) {
        v31 = 0;
    } else {
        self->f0x900_32 = v30 + 1;
        v32 = (uint64_t)&self->f0x640_64 + ((int64_t)v30 << 6);
        *(v256_u *)v32 = *(v256_u *)local_b8;
        *(uint32_u *)(v32 + 32) = 0;
        *(uint128_u *)(v32 + 40) = 0;
        *(uint64_u *)(v32 + 53) = 0;
        v33 = self->f0x900_32;
        if (v33 == 0) {
            v34 = 0;
        } else {
            v35 = (uint64_t)v33 << 6;
            v34 = 0;
            v36 = 0;
            do {
                v34 = insert128(v34, as_u32(as_f32((uint32_t)v34) + *(float_u *)(((char *)((void *)self)) + v36 + 1632)), 0, 32);
                v36 = v36 + 64;
            } while (v35 != v36);
        }
        self->f0x908_32 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v34)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
    }
    *(ptr_u *)local_100 = (void *)sub_1403b7900;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v37 = self->f0x900_32;
    if (v37 == 11) {
        v38 = 0;
    } else {
        v39 = v10 | *(uint32_u *)&local_128[36];
        self->f0x900_32 = v37 + 1;
        v40 = (uint64_t)&self->f0x640_64 + ((int64_t)v37 << 6);
        *(v256_u *)v40 = *(v256_u *)local_128;
        *(uint32_u *)(v40 + 32) = 0;
        *(ptr_u *)(v40 + 40) = ((char *)((void *)self)) + 2344;
        *(uint64_u *)(v40 + 48) = 0;
        *(uint32_u *)(v40 + 56) = v39 | v17 | v24 | v31;
        *(uint8_t *)(v40 + 60) = 0;
        v41 = self->f0x900_32;
        if (v41 == 0) {
            v42 = 0;
        } else {
            v43 = (uint64_t)v41 << 6;
            v42 = 0;
            v44 = 0;
            do {
                v42 = insert128(v42, as_u32(as_f32((uint32_t)v42) + *(float_u *)(((char *)((void *)self)) + v44 + 1632)), 0, 32);
                v44 = v44 + 64;
            } while (v43 != v44);
        }
        self->f0x908_32 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v42)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v38 = (uint32_t)1 << ((uint8_t)v37 & 0x1f);
    }
    *(ptr_u *)local_100 = (void *)sub_1403bda20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v45 = self->f0x900_32;
    if (v45 == 11) {
        v46 = 0;
    } else {
        self->f0x900_32 = v45 + 1;
        v47 = (uint64_t)&self->f0x640_64 + ((int64_t)v45 << 6);
        *(v256_u *)v47 = *(v256_u *)local_128;
        *(uint32_u *)(v47 + 32) = 0;
        *(uint128_u *)(v47 + 40) = 0;
        *(uint32_u *)(v47 + 56) = v38;
        *(uint8_t *)(v47 + 60) = 0;
        v48 = self->f0x900_32;
        if (v48 == 0) {
            v49 = 0;
        } else {
            v50 = (uint64_t)v48 << 6;
            v49 = 0;
            v51 = 0;
            do {
                v49 = insert128(v49, as_u32(as_f32((uint32_t)v49) + *(float_u *)(((char *)((void *)self)) + v51 + 1632)), 0, 32);
                v51 = v51 + 64;
            } while (v50 != v51);
        }
        self->f0x908_32 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v49)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = (uint32_t)1 << ((uint8_t)v45 & 0x1f);
    }
    *(ptr_u *)local_100 = (void *)sub_143415270;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v52 = self->f0x900_32;
    if (v52 != 11) {
        self->f0x900_32 = v52 + 1;
        v53 = (uint64_t)&self->f0x640_64 + ((int64_t)v52 << 6);
        *(v256_u *)v53 = *(v256_u *)local_128;
        *(uint32_u *)(v53 + 32) = 0x41c80000;
        *(uint128_u *)(v53 + 40) = 0;
        *(uint32_u *)(v53 + 56) = v38;
        *(uint8_t *)(v53 + 60) = 0;
        v54 = self->f0x900_32;
        if (v54 == 0) {
            v55 = 0;
        } else {
            v56 = (uint64_t)v54 << 6;
            v55 = 0;
            v57 = 0;
            do {
                v55 = insert128(v55, as_u32(as_f32((uint32_t)v55) + *(float_u *)(((char *)((void *)self)) + v57 + 1632)), 0, 32);
                v57 = v57 + 64;
            } while (v56 != v57);
        }
        self->f0x908_32 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v55)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(ptr_u *)local_100 = (void *)sub_1420223a0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v58 = self->f0x900_32;
    if (v58 != 11) {
        self->f0x900_32 = v58 + 1;
        v59 = (uint64_t)&self->f0x640_64 + ((int64_t)v58 << 6);
        *(v256_u *)v59 = *(v256_u *)local_128;
        *(uint32_u *)(v59 + 32) = 0x41200000;
        *(uint128_u *)(v59 + 40) = 0;
        *(uint32_u *)(v59 + 56) = v38;
        *(uint8_t *)(v59 + 60) = 0;
        v60 = self->f0x900_32;
        if (v60 == 0) {
            v61 = 0;
        } else {
            v62 = (uint64_t)v60 << 6;
            v61 = 0;
            v63 = 0;
            do {
                v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) + *(float_u *)(((char *)((void *)self)) + v63 + 1632)), 0, 32);
                v63 = v63 + 64;
            } while (v62 != v63);
        }
        self->f0x908_32 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(as_f32((uint32_t)v61) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v61)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(ptr_u *)local_100 = (void *)sub_1411dd0d0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v64 = self->f0x900_32;
    if (v64 == 11) {
        v65 = 0;
    } else {
        self->f0x900_32 = v64 + 1;
        v66 = (uint64_t)&self->f0x640_64 + ((int64_t)v64 << 6);
        *(v256_u *)v66 = *(v256_u *)local_128;
        *(uint32_u *)(v66 + 32) = 0x42700000;
        *(ptr_u *)(v66 + 40) = ((char *)((void *)self)) + 2584;
        *(uint64_u *)(v66 + 48) = 0;
        *(uint32_u *)(v66 + 56) = v46;
        *(uint8_t *)(v66 + 60) = 0;
        v67 = self->f0x900_32;
        if (v67 == 0) {
            v68 = 0;
        } else {
            v69 = (uint64_t)v67 << 6;
            v68 = 0;
            v70 = 0;
            do {
                v68 = insert128(v68, as_u32(as_f32((uint32_t)v68) + *(float_u *)(((char *)((void *)self)) + v70 + 1632)), 0, 32);
                v70 = v70 + 64;
            } while (v69 != v70);
        }
        self->f0x908_32 = v_select32x4(insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v68)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = (uint32_t)1 << ((uint8_t)v64 & 0x1f);
    }
    *(ptr_u *)local_100 = (void *)sub_1403b7bb0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v71 = self->f0x900_32;
    if (v71 != 11) {
        self->f0x900_32 = v71 + 1;
        v72 = (uint64_t)&self->f0x640_64 + ((int64_t)v71 << 6);
        *(v256_u *)v72 = *(v256_u *)local_128;
        *(uint32_u *)(v72 + 32) = 0;
        *(ptr_u *)(v72 + 40) = ((char *)((void *)self)) + 2392;
        *(uint64_u *)(v72 + 48) = 0;
        *(uint32_u *)(v72 + 56) = v46;
        *(uint8_t *)(v72 + 60) = 0;
        v73 = self->f0x900_32;
        if (v73 == 0) {
            v74 = 0;
        } else {
            v75 = (uint64_t)v73 << 6;
            v74 = 0;
            v76 = 0;
            do {
                v74 = insert128(v74, as_u32(as_f32((uint32_t)v74) + *(float_u *)(((char *)((void *)self)) + v76 + 1632)), 0, 32);
                v76 = v76 + 64;
            } while (v75 != v76);
        }
        self->f0x908_32 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(as_f32((uint32_t)v74) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v74)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    *(ptr_u *)local_100 = (void *)sub_143415340;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_128)), self, 0, local_100, 8);
    *(ptr_u *)&local_128[24] = (void *)sub_1403b4dc0;
    v77 = self->f0x900_32;
    if (v77 == 11) {
        return self;
    }
    self->f0x900_32 = v77 + 1;
    v78 = (uint64_t)&self->f0x640_64 + ((int64_t)v77 << 6);
    *(v256_u *)v78 = *(v256_u *)local_128;
    *(uint32_u *)(v78 + 32) = 0x41c80000;
    *(uint128_u *)(v78 + 40) = 0;
    *(uint32_u *)(v78 + 56) = v65;
    *(uint8_t *)(v78 + 60) = 0;
    v79 = self->f0x900_32;
    if (v79 == 0) {
        v80 = 0;
    } else {
        v81 = (uint64_t)v79 << 6;
        v80 = 0;
        v82 = 0;
        do {
            v80 = insert128(v80, as_u32(as_f32((uint32_t)v80) + *(float_u *)(((char *)((void *)self)) + v82 + 1632)), 0, 32);
            v82 = v82 + 64;
        } while (v81 != v82);
    }
    self->f0x908_32 = v_select32x4(insert128(v80, (uint32_t)-(int32_t)(as_f32((uint32_t)v80) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v80)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return self;
}
