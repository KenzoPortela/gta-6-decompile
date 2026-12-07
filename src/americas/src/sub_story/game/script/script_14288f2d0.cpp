#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f1c0.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/script/script_1429440b0.h"
#include "americas/src/sub_story/game/script/script_1429440f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1462fba50::vf1()
{
    uint32_t v1, v24;
    int32_t v2, v23;
    uint16_t v3, v16, v31, v33, v62;
    void *v4, *v9, *v10, *v11, *v12, *v19, *v26, *v28, *v29, *v30, *v34, *v36, *v43, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v65;
    uint64_t v5, v6, v7, v8, v13, v15, v17, v18, v20, v22, v25, v27, v32, v35, v37, v40, v41, v44, v59,
        v60, v61, v63, v64;
    struct s_14288f2d0_32 *v14;
    int64_t v21;
    v256_t v38, v39, v42, v52, v53, v54, v55, v56;
    uint128_t v57, v58;

    sub_142940cd0(0);
    v1 = *(uint32_u *)&g_14a9e9104;
    if (v1 <= this->f0x12_16) {
        v2 = v1;
    } else {
        v3 = this->f0x10_16;
        v4 = (void *)this->f0x8_64;
        v5 = ((int64_t)(int32_t)v1 << 3) + ((int64_t)(int32_t)v1 << 4);
        v6 = sub_144d9c140(8, v5);
        if (v3 != 0) {
            v7 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v6 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v4)) + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    v11 = ((char *)(v10)) + 8;
                    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)v11;
                    v12 = ((char *)(v10)) + 16;
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)v12;
                    *(uint64_u *)v11 = 0;
                    *(uint32_u *)v12 = 0;
                }
                v8 = v8 + 24;
            } while (v7 != v8);
        }
        if (v1 != v3) {
            v13 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v14 = (struct s_14288f2d0_32 *)(v6 + v13);
            v15 = v5 - v13;
            do {
                if (v14 != NULL) {
                    v14->f0x0_32 = 0;
                    v14->f0x8_64 = 0;
                    v14->f0x10_32 = 0;
                }
                v14 = ((struct s_140ddc690_0 *)(((char *)((void *)v14)) + 24));
                v15 = v15 - 24;
            } while (v15 != 0);
        }
        v16 = this->f0x12_16;
        if (v16 != 0) {
            v17 = (uint64_t)((uint32_t)v16 << 3) * 3;
            v18 = 0;
            do {
                v19 = ((char *)(v4)) + v18;
                if (*(uint16_u *)(((char *)(v19)) + 18) == 0) goto continue_b16;
                v20 = *(uint64_u *)(((char *)(v19)) + 8);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            continue_b16:
                v18 = v18 + 24;
            } while (v17 != v18);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = v6;
        v2 = *(uint32_u *)&g_14a9e9104;
    }
    this->f0x10_16 = v1;
    if (v2 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = (uint32_t)sub_1429440f0((uint32_t)v21);
            if (v23 < 0) {
                v24 = 0;
            } else {
                v24 = *(uint32_u *)(*(uint64_u *)&g_14a9e90e8 + (uint64_t)(uint32_t)v23 * 96 + 68);
            }
            *(uint32_u *)(this->f0x8_64 + v22) = v24;
            v25 = this->f0x8_64 + v22;
            v26 = (void *)(v25 + 18);
            if (*(uint16_u *)v26 > 1) goto continue_b29;
            v27 = *(uint16_u *)(v25 + 16);
            v28 = (void *)(v25 + 8);
            v29 = *(ptr_u *)v28;
            v30 = (void *)sub_144d9c140(4, 112);
            memcpy(v30, v29, v27 * 56);
            if (v29 != NULL) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            *(uint16_u *)v26 = 2;
            *(ptr_u *)v28 = v30;
        continue_b29:
            *(uint16_u *)(v25 + 16) = 2;
            v21 = v21 + 1;
            v22 = v22 + 24;
        } while (v21 < *(int32_u *)&g_14a9e9104);
    }
    v31 = *(uint16_u *)&g_14a9e90f0;
    if (this->f0x22_16 >= v31) {
        v32 = v31;
    } else {
        v33 = this->f0x20_16;
        v34 = (void *)this->f0x18_64;
        v35 = (uint64_t)v31 << 3;
        v36 = (void *)sub_144d9c140(4, v35);
        v37 = (uint64_t)v33 << 3;
        memcpy(v36, v34, v37);
        if (v33 != v31) {
            v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v39 = v_eq32x8(v38, v38);
            v40 = v35 - v37 - 8;
            v41 = ((v40 >> 3) + 8) & 0xfffffffffffffff8;
            v42 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v43 = ((char *)(v36)) + v37;
            v44 = 0;
            do {
                v45 = ((char *)(v43)) + 16;
                v46 = ((char *)(v43)) + 24;
                v47 = ((char *)(v43)) + 8;
                v48 = ((char *)(v43)) + 48;
                v49 = ((char *)(v43)) + 56;
                v50 = ((char *)(v43)) + 32;
                v51 = ((char *)(v43)) + 40;
                v52 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v47, 0, 2)), v256(0, 0, 0, 0))));
                v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v39);
                v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v39);
                v57 = (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v58 = v_shuffle32x4(v57, v57, 0, 2, 1, 3);
                if (((uint8_t)(v58 >> 16) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v45 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                if (((uint8_t)(v58 >> 64) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                if (((uint8_t)(v58 >> 80) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                if (((uint8_t)(v58 >> 96) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                if (((uint8_t)(v58 >> 112) & 1) != 0) {
                    *(uint32_u *)v49 = 0;
                }
                v44 = v44 + 8;
                v43 = ((char *)(v43)) + 64;
            } while (v41 != v44);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        this->f0x22_16 = v31;
        this->f0x18_64 = (uint64_t)v36;
        v32 = *(uint16_u *)&g_14a9e90f0;
    }
    this->f0x20_16 = v31;
    if ((uint16_t)v32 != 0) {
        v59 = 0;
        v60 = 0;
        v61 = 0;
        do {
            sub_14288f820(((struct s_14098c900_32 *)(this->f0x18_64 + v59)), ((struct s_14288f820_1 *)(*(uint64_u *)&g_14a9e90e8 + v60)));
            v32 = *(uint16_u *)&g_14a9e90f0;
            v61 = v61 + 1;
            v59 = v59 + 8;
            v60 = v60 + 96;
        } while (v61 < v32);
    }
    v62 = *(uint16_u *)&g_14a9e90f0;
    if (__builtin_expect(!!(v62 == 0), 1)) {
        return v32;
    }
    v32 = *(uint64_u *)&g_14a9e90e8;
    v63 = (uint64_t)((uint32_t)v62 << 5) * 3;
    v64 = 0;
    do {
        v65 = (void *)(v32 + v64);
        if (*(uint8_t *)(((char *)(v65)) + 88) == 3 && (*(uint8_t *)(((char *)(v65)) + 92) & 0x10) != 0) {
            *(uint8_t *)(((char *)(v65)) + 89) = 1;
        }
        v64 = v64 + 96;
    } while (v63 != v64);
    return v32;
}

void class_1462fba50::vf2()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;
    int32_t v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        *(uint64_u *)&g_14a9e90f8 = 0;
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(this->f0x18_64 + v2);
        v6 = (uint32_t)sub_1429440b0(*(uint32_u *)v5);
        if (v6 >= 0) {
            sub_14288f7e0(v5, ((void *)((uint64_t)(uint32_t)v6 * 96 + *(uint64_u *)&g_14a9e90e8)));
            v4 = this->f0x20_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    *(uint64_u *)&g_14a9e90f8 = 0;
    return;
}

struct class_14659e650 *class_1462fba50__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14692fbb8));
}

void sub_14288f7e0(void *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3;

    *(uint8_t *)(((char *)(a2)) + 88) = *(uint8_t *)(((char *)(a1)) + 4);
    v1 = ((char *)(a2)) + 92;
    v2 = *(uint8_t *)v1;
    v3 = (v2 & 0xfd) | (-*(uint8_t *)(((char *)(a1)) + 5) & 2);
    *(uint8_t *)v1 = v3;
    *(uint8_t *)v1 = ((-*(uint8_t *)(((char *)(a1)) + 6) ^ v2) & 0x20) ^ v3;
    return;
}

void sub_14288f820(struct s_14288f820_0 *a1, struct s_14288f820_1 *a2)
{
    a1->f0x0_32 = a2->f0x44_32;
    a1->f0x4_8 = a2->f0x58_8;
    a1->f0x5_8 = (a2->f0x5c_8 >> 1) & 1;
    a1->f0x6_8 = (a2->f0x5c_8 >> 5) & 1;
    return;
}
