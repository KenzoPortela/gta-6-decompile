#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143170240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463d0e90 *sub_143170240(void)
{
    struct class_1463d0e90 *v1;

    v1 = (struct class_1463d0e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463d0e90 *)(v1))->ctor();
    }
    return v1;
}

void sub_143170270(uint64_t a1, struct class_1463d0e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0e90 *)(a2))->ctor(); return;
}

struct class_1463d0e90 *class_1463d0e90::ctor()
{
    ((struct class_1463d0dd0 *)((struct class_1463d0dd0 *)this))->ctor();
    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0e90));
    this->f0x30_64 = 0;
    return this;
}

struct class_1463d0dd0 *class_1463d0dd0::ctor()
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor_2();
    this->vt = ((struct class_1463d0dd0_vtbl *)((void *)&g_1463d0dd0));
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d0e90 *class_1463d0e90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0d50));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463d0e90 *class_1463d0e90::vf6()
{
    struct class_1463d0e90 *v1;

    v1 = (struct class_1463d0e90 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463d0e90 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_1463d0e90__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfb30));
}

void class_1463d0e90::vf8()
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t v6, v7, v10;
    int64_t v8, v9, v11, v12;

    v1 = this->f0x30_32;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 == v1), 1)) {
        this->f0x28_32 = v1;
        return;
    }
    v3 = *(uint64_u *)&g_14a9ecac0 + 80;
    v4 = *(uint64_u *)v3;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)v3 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    v7 = v2 - v1;
    if (v2 <= v1) {
        v8 = v1 - v2 + 1;
        v9 = v6 / v8;
        if ((int32_t)v9 != v9) __trap("de");
        v10 = (uint32_t)(v6 % v8) + v2;
    } else {
        v11 = (int32_t)(v7 + 1);
        v12 = v6 / v11;
        if ((int32_t)v12 != v12) __trap("de");
        v10 = (uint32_t)(v6 % v11) + v1;
    }
    this->f0x28_32 = v10;
    return;
}

struct class_1463d0e90 *class_1463d0e90::ctor_2(struct class_1463d0e90 *a2)
{
    ((struct class_1463d0dd0 *)((struct class_1463d0dd0 *)this))->ctor_2(((struct class_1463d0dd0 *)(a2)));
    this->vt = ((struct class_1463d0e90_vtbl *)((void *)&g_1463d0e90));
    this->f0x30_64 = a2->f0x30_64;
    return this;
}

struct class_1463d0dd0 *class_1463d0dd0::ctor_2(struct class_1463d0dd0 *a2)
{
    ((struct class_1463d0d50 *)((struct class_1463d0d50 *)this))->ctor(((struct s_143170440_1 *)(a2)));
    this->vt = ((struct class_1463d0dd0_vtbl *)((void *)&g_1463d0dd0));
    this->f0x28_32 = a2->f0x28_32;
    return this;
}

struct class_1463d0d50 *class_1463d0d50::ctor(struct s_143170440_1 *a2)
{
    struct s_143170440_32 *v1;
    uint32_t v2;
    void *v3;
    int32_t v4;
    uint16_t v5;
    struct s_140a03670_0 *v6;

    this->vt = ((struct class_1463d0d50_vtbl *)((void *)&g_1463d0d50));
    this->f0x8_32 = a2->f0x8_32;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    if (a2->f0x20_16 == 0) {
        return this;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 16));
    v2 = 0;
    do {
        v3 = (void *)(v1->f0x8_64 + ((uint64_t)v2 << 4));
        sub_1431705a0(((struct s_1411b4a70_33 *)(((char *)((void *)this)) + 16)), v3, ((char *)(v3)) + 8);
        v4 = v2 + 1;
        if (v4 < v1->f0x10_16) {
            v2 = v4;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    if ((this->f0x10_8 & 1) == 0) {
        v5 = this->f0x20_16;
        if (v5 != 0) {
            v6 = (struct s_140a03670_0 *)this->f0x18_64;
            sub_140a03670(v6, ((struct s_140a03670_0 *)(((char *)((void *)v6)) + ((uint32_t)v5 << 4))), v5);
        }
        this->f0x10_8 = 1;
    }
    return this;
}

struct s_143170500_0 *sub_143170500(struct s_143170500_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x0_64 = (uint64_t)&g_1463d0d50;
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

struct class_1463d0dd0 *class_1463d0dd0::vf6()
{
    struct class_1463d0dd0 *v1;

    v1 = (struct class_1463d0dd0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463d0dd0 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_1463d0dd0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abfa10));
}

struct class_14659e650 *class_1463d0d50__vf7_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf970));
}

int8_t sub_1431705a0(struct s_1431705a0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v6, *v11, *v13, *v15, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v73;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v8, v9, v10, v14, v17, v28, v30, v38, v39, v55, v57, v65, v66, v72;
    uint128_t v26, v27, v29, v31, v33, v37, v41, v44, v53, v54, v56, v58, v60, v64, v68, v71;
    v256_t v32, v34, v35, v36, v40, v42, v43, v59, v61, v62, v63, v67, v69, v70;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = *(uint32_u *)a2;
            v4 = (uint32_t)v1 << 4;
            v5 = 0;
            do {
                if (*(uint32_u *)(((char *)(v2)) + v5) == v3) {
                    return 0;
                }
                v5 = v5 + 16;
            } while (v4 != v5);
        }
    } else if (v1 != 0) {
        v6 = (void *)a1->f0x8_64;
        v7 = *(uint32_u *)a2;
        v8 = v1;
        v9 = (uint64_t)v6;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + (v10 << 4));
            v12 = *(uint32_u *)v11;
            v8 = v12 >= v7 ? v10 : ~v10 + v8;
            v9 = v12 < v7 ? (uint64_t)v11 + 16 : v9;
        } while ((int64_t)v8 > 0);
        if (v9 != (uint64_t)v6 + ((uint32_t)v1 << 4) && *(uint32_u *)v9 == v7) {
            return 0;
        }
    }
    a1->f0x0_8 = 0;
    v13 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v14 = v1;
        v15 = v13;
    } else {
        v16 = (uint64_t)v1 + 16;
        v15 = (void *)sub_144d9c140(8, v16 << 4);
        v17 = (uint32_t)v1 << 4;
        memcpy(v15, v13, v17);
        v18 = ((char *)(v15)) + v17;
        v19 = ((char *)(v18)) + 32;
        v20 = ((char *)(v18)) + 48;
        v21 = ((char *)(v18)) + 16;
        v22 = ((char *)(v18)) + 64;
        v23 = ((char *)(v18)) + 80;
        v24 = ((char *)(v18)) + 96;
        v25 = ((char *)(v18)) + 112;
        v26 = v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v21, 0, 2);
        v27 = v_eq64x2(v26, 0);
        v28 = v_truncsats32to16x4(v27);
        v29 = v_eq32x4(v27, v27);
        v30 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v29);
        if (((uint8_t)v30 & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v31 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
        if (((uint8_t)(v30 >> 16) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v32 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v26);
        v33 = v_truncsats32to16x8(v_eq64x4(v32, v256(0, 0, 0, 0)));
        v34 = concat256_128(v_truncsats32to16x8(v32), v33);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v29) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v35 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v31);
        v36 = concat256_128(v_truncsats32to16x8(v35), v33);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v29) >> 16) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v37 = v_eq64x2(v31, 0);
        v38 = v_truncsats32to16x4(v37);
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v_eq32x4(v37, v37));
        if (((uint8_t)(v39 >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v39 >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v40 = v_eq64x4(v35, v256(0, 0, 0, 0));
        v41 = v_truncsats32to16x8(v40);
        v42 = concat256_128(v41, v41);
        v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
        v44 = v_eq32x4(trunc128_256(v43), trunc128_256(v43));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v43, 128) ^ v44) >> 32) & 1) != 0) {
            *(uint32_u *)v24 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v44) >> 48) & 1) != 0) {
            *(uint32_u *)v25 = 0;
        }
        v45 = ((char *)(v18)) + 160;
        v46 = ((char *)(v18)) + 176;
        v47 = ((char *)(v18)) + 128;
        v48 = ((char *)(v18)) + 144;
        v49 = ((char *)(v18)) + 192;
        v50 = ((char *)(v18)) + 208;
        v51 = ((char *)(v18)) + 224;
        v52 = ((char *)(v18)) + 240;
        v53 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        v54 = v_eq64x2(v53, 0);
        v55 = v_truncsats32to16x4(v54);
        v56 = v_eq32x4(v54, v54);
        v57 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v56);
        if (((uint8_t)v57 & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v58 = v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2);
        if (((uint8_t)(v57 >> 16) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v53);
        v60 = v_truncsats32to16x8(v_eq64x4(v59, v256(0, 0, 0, 0)));
        v61 = concat256_128(v_truncsats32to16x8(v59), v60);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v56) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v62 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2), v58);
        v63 = concat256_128(v_truncsats32to16x8(v62), v60);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) ^ v56) >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v64 = v_eq64x2(v58, 0);
        v65 = v_truncsats32to16x4(v64);
        v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v_eq32x4(v64, v64));
        if (((uint8_t)(v66 >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v66 >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        v67 = v_eq64x4(v62, v256(0, 0, 0, 0));
        v68 = v_truncsats32to16x8(v67);
        v69 = concat256_128(v68, v68);
        v70 = v_shuffle64x4(v69, v69, 0, 2, 1, 3);
        v71 = v_eq32x4(trunc128_256(v70), trunc128_256(v70));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v70, 128) ^ v71) >> 32) & 1) != 0) {
            *(uint32_u *)v51 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v71) >> 48) & 1) != 0) {
            *(uint32_u *)v52 = 0;
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        a1->f0x12_16 = v16;
        a1->f0x8_64 = (uint64_t)v15;
        v14 = a1->f0x10_16;
    }
    a1->f0x10_16 = v14 + 1;
    v72 = (uint32_t)(uint16_t)v14 << 4;
    v73 = ((char *)(v15)) + v72;
    *(uint32_u *)v73 = *(uint32_u *)a2;
    *(uint64_u *)(((char *)(v73)) + 8) = *(uint64_u *)a3;
    return 1;
}

struct class_1463d0d50 *class_1463d0d50::ctor_2()
{
    this->vt = ((struct class_1463d0d50_vtbl *)((void *)&g_1463d0d50));
    this->f0x8_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    return this;
}
