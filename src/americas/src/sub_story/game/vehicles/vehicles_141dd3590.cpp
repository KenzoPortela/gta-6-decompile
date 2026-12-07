#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd3590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_14580ff60.h"
#include "americas/src/sub_story/game/scene/scene_145bda490.h"
#include "americas/src/sub_story/game/scene/scene_145bdaa50.h"
#include "americas/src/sub_story/game/scene/scene_145bdaae0.h"
#include "americas/src/sub_story/game/scene/scene_145bdab50.h"
#include "americas/src/sub_story/game/scene/scene_145d11b90.h"
#include "americas/src/sub_story/game/scene/scene_145d11c90.h"
#include "americas/src/sub_story/game/scene/scene_145ecc5f0.h"

struct class_146384d40 *class_146384d40::ctor(struct s_1400016d0_33 *a2)
{
    void *v1, *v2, *v5;
    uint128_t v3;
    uint64_t v4;

    this->vt = ((struct class_146384d40_vtbl *)((void *)&g_146384d40));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 24);
    }
    v1 = (void *)a2->f0x18_64;
    v2 = ((char *)((void *)this)) + 32;
    if (v1 == NULL) {
        *(uint128_t *)v2 = 0;
        v3 = 0;
    } else {
        v3 = VCALL(v1, 4)(v1, v2);
    }
    v4 = 88;
    do {
        v5 = ((char *)((void *)this)) + v4;
        *(uint32_u *)(((char *)(v5)) - 40) = 0x1ffff;
        *(uint8_t *)(((char *)(v5)) - 24) = 0;
        *(uint64_u *)(((char *)(v5)) - 32) = 0;
        *(uint128_u *)(((char *)(v5)) - 20) = v_eq32x4(v3, v3);
        *(uint32_u *)(((char *)(v5)) - 4) = 0;
        *(uint8_t *)v5 = 0;
        v4 = v4 + 44;
    } while (v4 != 2904);
    this->f0xb30_32 = 0;
    sub_145bda4c0(((struct s_141227120_0 *)(((char *)((void *)this)) + 2880)));
    *(v256_u *)(((char *)((void *)this)) + 3536) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 3568) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3576) = 0x3fffff003fffff;
    this->f0xe00_32 = 0x3fffff;
    *(v256_u *)(((char *)((void *)this)) + 3588) = v256(0, 0, 0, 0);
    this->f0xe38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3624) = 0;
    this->sub_141dd3b10();
    return this;
}

struct class_146384d40 *class_146384d40::ctor_2(struct class_146384d40 *a2)
{
    struct s_1450caf90_0 *v1;
    uint128_t v2;
    void *v3, *v5, *v8, *v10, *v12, *v16, *v17;
    uint64_t v4, v7, v9, v14, v15;
    int32_t v6, v13;
    v256_t v11;

    this->vt = ((struct class_146384d40_vtbl *)((void *)&g_146384d40));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_32 = a2->f0x10_32;
    v1 = (struct s_1450caf90_0 *)a2->f0x18_64;
    this->f0x18_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_1450caf90(v1, ((char *)((void *)this)) + 24);
    }
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v3 = ((char *)((void *)this)) + 48;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v2;
    v4 = 88;
    do {
        v5 = ((char *)((void *)this)) + v4;
        *(uint32_u *)(((char *)(v5)) - 40) = 0x1ffff;
        *(uint8_t *)(((char *)(v5)) - 24) = 0;
        *(uint64_u *)(((char *)(v5)) - 32) = 0;
        *(uint128_u *)(((char *)(v5)) - 20) = v_eq32x4(v2, v2);
        *(uint32_u *)(((char *)(v5)) - 4) = 0;
        *(uint8_t *)v5 = 0;
        v4 = v4 + 44;
    } while (v4 != 2904);
    v6 = a2->f0xb30_32;
    this->f0xb30_32 = v6;
    if (v6 != 0) {
        v7 = (int64_t)v6 * 44;
        v8 = ((char *)((void *)a2)) + 48;
        v9 = 0;
        for (;;) {
            v10 = ((char *)(v8)) + v9;
            v11 = *(v256_u *)v10;
            v12 = ((char *)(v3)) + v9;
            *(v256_u *)(((char *)(v12)) + 12) = *(v256_u *)(((char *)(v10)) + 12);
            *(v256_u *)v12 = v11;
            v9 = v9 + 44;
            if (v7 == v9) break;
        }
    }
    sub_141227120(((struct s_141227120_0 *)(((char *)((void *)this)) + 2880)), ((struct s_141227120_1 *)(((char *)((void *)a2)) + 2880)));
    sub_141dd3880(((struct s_1414e9810_0 *)(((char *)((void *)this)) + 3536)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3536)));
    sub_145bdaa50(((struct s_141b6d560_0 *)(((char *)((void *)this)) + 3552)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3552)));
    *(uint64_u *)(((char *)((void *)this)) + 3568) = 0x3fffff003fffff;
    *(uint64_u *)(((char *)((void *)this)) + 3576) = 0x3fffff003fffff;
    this->f0xe00_32 = 0x3fffff;
    v13 = a2->f0xe04_32;
    this->f0xe04_32 = v13;
    if (v13 != 0) {
        v14 = (int64_t)v13 << 2;
        v15 = 0;
        for (;;) {
            *(uint32_u *)(((char *)((void *)this)) + v15 + 3568) = *(uint32_u *)(((char *)((void *)a2)) + v15 + 3568);
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    v16 = ((char *)((void *)this)) + 3592;
    *(uint128_u *)v16 = 0;
    sub_141dd3940(((struct s_140c10c20_0 *)(v16)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3592)));
    v17 = ((char *)((void *)this)) + 3624;
    this->f0xe20_32 = a2->f0xe20_32;
    this->f0xe18_64 = a2->f0xe18_64;
    *(uint128_u *)v17 = 0;
    sub_145bdab50(((struct s_140003fc0_0 *)(v17)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 3624)));
    this->f0xe38_64 = a2->f0xe38_64;
    return this;
}

struct s_141dd3880_0 *sub_141dd3880(struct s_141dd3880_0 *a1, struct s_141dd3880_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7;
    uint64_t v4, v5;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14580ff60(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 56;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (v6 != NULL) {
            v7 = ((char *)(v2)) + v5;
            *(uint8_t *)v6 = *(uint8_t *)v7;
            *(uint8_t *)(((char *)(v6)) + 1) = *(uint8_t *)(((char *)(v7)) + 1);
            *(uint8_t *)(((char *)(v6)) + 2) = *(uint8_t *)(((char *)(v7)) + 2);
            *(uint128_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)(((char *)(v6)) + 24) = 0;
            *(uint64_u *)(((char *)(v6)) + 32) = 0x1ffffffff;
            *(uint32_u *)(((char *)(v6)) + 40) = 0;
            *(uint8_t *)(((char *)(v6)) + 44) = 0;
            *(uint32_u *)(((char *)(v6)) + 48) = 0x1ffff;
        }
        v5 = v5 + 56;
    } while (v4 != v5);
    a1->f0x4_32 = v1;
    return a1;
}

void sub_141dd3940(struct s_141dd3940_0 *a1, struct s_141dd3940_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 208);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 208;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 208;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b19;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + v20 * 12;
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 208;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + v29 * 12;
                *(uint32_u *)(((char *)(v30)) + 24) = *(uint32_u *)(((char *)(v22)) + 8);
                *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)v22;
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 208;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void class_146384d40::sub_141dd3b10()
{
    struct class_146384d40 *self = this;
    void *v1, *v5, *v9, *v10, *v18, *v20, *v21, *v24, *v27, *v35, *v38, *v40, *v41, *v44, *v45, *v48,
        *v50, *v51, *v55, *v63, *v68, *v71, *v74, *v85;
    uint32_t v2, v6, v16, v25, v26, v31, v46, v49, v52, v53, v54, v56, v57, v58, v61, v62, v64, v65, v67,
        v70, v72, v73, v75, v76, v77, v79, v80, v81, v82, v83, v84, v86, v87, v88, v90;
    struct s_144e510e0_0 *v3;
    uint64_t v4, v7, v8, v11, v15, v17, v19, v23, v30, v32, v33, v34, v36, v37, v47, v59, v78, v89, v92,
        v93;
    struct s_141dd3b10_32 *v12;
    uint16_t v13, v14, v28, v29, v39, v42, v43;
    struct s_144e510e0_0 *v22;
    struct s_141dd3b10_33 *v60;
    uint8_t v66;
    uint128_t v69;
    bool v91;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;

    v1 = (void *)self->f0xdd8_64;
    v2 = self->f0xdd4_32;
    if (v2 != 0) {
        v3 = ((struct class_1463708a0 *)(((char *)(v1)) + 8));
        v4 = (uint64_t)v2 * 56;
        do {
            sub_144e510e0(v3);
            v3 = ((struct class_1463708a0 *)(((char *)((void *)v3)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
        v1 = (void *)self->f0xdd8_64;
    }
    self->f0xdd4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0xdd8_64 = 0;
    self->f0xdd0_32 = 0;
    v5 = (void *)self->f0xde8_64;
    v6 = self->f0xde4_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            *(uint16_u *)(((char *)(v9)) + 4) = 0;
            *(uint8_t *)(((char *)(v9)) + 6) = 0;
            *(uint32_u *)(((char *)(v9)) + 12) = 0;
            v10 = ((char *)(v9)) + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 8) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 24;
        } while (v7 != v8);
        v5 = (void *)self->f0xde8_64;
    }
    self->f0xde4_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0xde8_64 = 0;
    self->f0xde0_32 = 0;
    self->f0xe04_32 = 0;
    v12 = (struct s_141dd3b10_32 *)sub_140613f30(((struct s_140613f30_0 *)(self->f0x18_64)));
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x38_16;
    if (self->f0xdd0_32 >= v13) {
        v14 = v13;
    } else {
        v15 = sub_144d9c140(8, (uint64_t)v13 * 56);
        v16 = self->f0xdd4_32;
        if (v16 != 0) {
            v17 = (uint64_t)v16 * 56;
            v18 = (void *)self->f0xdd8_64;
            v19 = 0;
            do {
                v20 = (void *)(v15 + v19);
                if (v20 != NULL) {
                    v21 = ((char *)(v18)) + v19;
                    *(uint8_t *)v20 = *(uint8_t *)v21;
                    *(uint8_t *)(((char *)(v20)) + 1) = *(uint8_t *)(((char *)(v21)) + 1);
                    *(uint8_t *)(((char *)(v20)) + 2) = *(uint8_t *)(((char *)(v21)) + 2);
                    *(uint128_u *)(((char *)(v20)) + 8) = 0;
                    *(uint64_u *)(((char *)(v20)) + 24) = 0;
                    *(uint64_u *)(((char *)(v20)) + 32) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v20)) + 40) = 0;
                    *(uint8_t *)(((char *)(v20)) + 44) = 0;
                    *(uint32_u *)(((char *)(v20)) + 48) = 0x1ffff;
                }
                v19 = v19 + 56;
            } while (v17 != v19);
            v22 = ((struct class_1463708a0 *)(((char *)(v18)) + 8));
            do {
                sub_144e510e0(v22);
                v22 = ((struct class_1463708a0 *)(((char *)((void *)v22)) + 56));
                v17 = v17 - 56;
            } while (v17 != 0);
        }
        v23 = self->f0xdd8_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        self->f0xdd8_64 = v15;
        self->f0xdd0_32 = v13;
        v14 = v12->f0x38_16;
    }
    if (v14 != 0) {
        v24 = (void *)self->f0xdd8_64;
        if (v24 == NULL) {
            self->f0xdd4_32 = self->f0xdd4_32 + v14;
        } else {
            v25 = 1;
            for (;;) {
                v26 = self->f0xdd4_32;
                self->f0xdd4_32 = v26 + 1;
                if (v24 != NULL) {
                    v27 = ((char *)(v24)) + (uint64_t)v26 * 56;
                    *(uint16_u *)v27 = 0;
                    *(uint8_t *)(((char *)(v27)) + 2) = 0;
                    *(uint128_u *)(((char *)(v27)) + 8) = 0;
                    *(uint64_u *)(((char *)(v27)) + 24) = 0;
                    *(uint64_u *)(((char *)(v27)) + 32) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v27)) + 40) = 0;
                    *(uint8_t *)(((char *)(v27)) + 44) = 0;
                    *(uint32_u *)(((char *)(v27)) + 48) = 0x1ffff;
                    v14 = v12->f0x38_16;
                }
                if (v25 >= v14) break;
                v24 = (void *)self->f0xdd8_64;
                v25 = v25 + 1;
            }
        }
    }
    v28 = v12->f0x28_16;
    if (self->f0xde0_32 < v28) {
        sub_145d11b90(((struct s_141b6d560_0 *)(((char *)((void *)self)) + 3552)), v28);
        v29 = v12->f0x28_16;
    } else {
        v29 = v28;
    }
    if (v29 != 0) {
        v30 = 0;
        do {
            *(uint32_u *)local_70 = 0x1ffff;
            *(uint16_u *)&local_70[4] = 0;
            *(uint8_t *)&local_70[6] = 0;
            local_68 = 0;
            v31 = self->f0xde4_32;
            v32 = self->f0xde8_64 + (uint64_t)v31 * 24;
            self->f0xde4_32 = v31 + 1;
            *(uint32_u *)v32 = 0x1ffff;
            *(uint16_u *)(v32 + 4) = *(uint16_u *)&local_70[4];
            *(uint8_t *)(v32 + 6) = *(uint8_t *)&local_70[6];
            sub_145bdaae0(((struct s_140058f30_0 *)(v32 + 8)), ((struct s_1400095e0_32 *)(&local_68)));
            v33 = v30 * 24;
            v34 = self->f0xde8_64 + v33;
            *(uint32_u *)(v34 + 12) = 0;
            v35 = (void *)(v34 + 16);
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint64_u *)v35 = 0;
            *(uint32_u *)(v34 + 8) = 0;
            v37 = v30 * 96;
            v38 = (void *)v12->f0x20_64;
            v39 = *(uint16_u *)(((char *)(v38)) + v37 + 64);
            if (v39 == 0) goto continue_b48;
            v40 = (void *)self->f0xde8_64;
            v41 = ((char *)(v40)) + v33 + 8;
            if (*(uint32_u *)v41 < v39) {
                sub_145d11c90(((struct s_140003fc0_0 *)(v41)), v39);
                v38 = (void *)v12->f0x20_64;
                v42 = *(uint16_u *)(((char *)(v38)) + v37 + 64);
                if (v42 == 0) goto continue_b48;
                v40 = (void *)self->f0xde8_64;
                v43 = v42;
            } else {
                v43 = v39;
            }
            v44 = ((char *)(v40)) + v33;
            if (*(uint64_u *)(((char *)(v44)) + 16) == 0) {
                v45 = ((char *)(v44)) + 12;
                *(uint32_u *)v45 = *(uint32_u *)v45 + v43;
            } else {
                v46 = 0;
                do {
                    v47 = self->f0xde8_64 + v33;
                    v48 = (void *)(v47 + 12);
                    v49 = *(uint32_u *)v48;
                    v50 = *(ptr_u *)(v47 + 16);
                    *(uint32_u *)v48 = v49 + 1;
                    if (v50 != NULL) {
                        v51 = ((char *)(v50)) + ((uint64_t)v49 << 3);
                        *(uint16_u *)v51 = 0;
                        *(uint32_u *)(((char *)(v51)) + 4) = 0x1ffff;
                        v38 = (void *)v12->f0x20_64;
                    }
                    v52 = v46 + 1;
                    v46 = v52;
                } while (v46 < *(uint16_u *)(((char *)(v38)) + v37 + 64));
            }
        continue_b48:
            v30 = v30 + 1;
        } while (v30 < v12->f0x28_16);
    }
    v53 = v12->f0x44_32;
    if (self->f0xe08_32 * 1392 / 100 < v53) {
        sub_142e0d2b0(((struct s_140c10c20_0 *)(((char *)((void *)self)) + 3592)), v53);
    }
    v54 = v12->f0x40_32;
    v55 = (void *)v12->f0x48_64;
    v56 = v54 << 4;
    if (v56 == 0) {
        v57 = 0;
    } else {
        v57 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v55)) + (uint64_t)(v57 >> 4) * 1744 + (v57 & 0xf)))) break;
            v58 = v57 + 1;
            if (v56 == v58) {
                v57 = v56;
                break;
            }
            v57 = v58;
        }
    }
    v59 = (uint64_t)(v57 >> 4) * 1744 + (v57 & 0xf) * 108;
    if (v59 == (uint64_t)(v54 & 0xfffffff) * 1744) {
        return;
    }
    local_78 = (uint64_t)&self->f0xe08_32;
    local_88 = (uint64_t)v55;
    local_80 = v59 + 16 + (uint64_t)v55;
    v60 = ((struct s_140c10c20_0 *)(((char *)((void *)self)) + 3592));
    do {
        sub_145ecc5f0(((struct s_140be1380_0 *)(local_70)));
        v61 = *(uint32_u *)&g_14a1e8a10;
        *(uint8_t *)local_70 = 0;
        *(uint32_u *)&local_70[4] = v61;
        for (;;) {
            v62 = v60->f0x0_32;
            if (v62 != 0) {
                v63 = (void *)self->f0xe10_64;
                v64 = v62 - 1;
                v65 = *(uint32_u *)local_80;
                v66 = (uint8_t)v65 & 0x7f;
                v67 = (v65 >> 7) & v64;
                for (;;) {
                    v68 = ((char *)(v63)) + (uint64_t)v67 * 208;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v70 != 0) {
                        v71 = ((char *)(v68)) + 16;
                        v72 = (uint16_t)v70;
                        do {
                            v73 = ctz32(v72);
                            if (*(uint32_u *)(((char *)(v71)) + (uint64_t)v73 * 12) != v65) goto continue_141dd4050;
                            v60 = (struct s_141dd3b10_33 *)local_78;
                            v74 = (void *)local_88;
                            v75 = v62 << 4;
                            v76 = v73 | (v67 << 4);
                            if (v76 == v75) goto break_b86;
                            v77 = v75 - 1;
                            v78 = v76;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)((uint32_t)v78 >> 4) * 208 + ((uint32_t)v78 & 0xf)))) goto break_b86;
                                if (v77 == (uint32_t)v78) goto break_b86;
                                v78 = (uint32_t)(v78 + 1);
                            }
                        continue_141dd4050:
                            v79 = (v72 - 1) & v72;
                            v72 = v79;
                        } while (v72 != 0);
                    }
                    v80 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                    if (v80 != 0) break;
                    v67 = (v67 + 1) & v64;
                }
                v81 = self->f0xe0c_32;
                v60 = (struct s_141dd3b10_33 *)local_78;
                if (v81 == v62 * 1392 / 100) {
                    v82 = v81;
                    goto continue_b74;
                }
                v83 = ctz32(v80);
                *(uint8_t *)(((char *)(v68)) + v83) = v66;
                self->f0xe0c_32 = self->f0xe0c_32 + 1;
                v84 = (v67 << 4) | v83;
                v85 = (void *)self->f0xe10_64;
                v86 = self->f0xe08_32 << 4;
                if (v84 != v86) {
                    v74 = (void *)local_88;
                    v87 = v84;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v85)) + (uint64_t)(v87 >> 4) * 208 + (v87 & 0xf)))) break;
                        v88 = v87 + 1;
                        if (v86 == v88) {
                            v87 = v86;
                            break;
                        }
                        v87 = v88;
                    }
                } else {
                    v87 = v84;
                    v74 = (void *)local_88;
                }
                v89 = (uint64_t)v85 + (uint64_t)(v87 >> 4) * 208 + (uint64_t)(v87 & 0xf) * 12;
                *(uint32_u *)(v89 + 16) = *(uint32_u *)local_80;
                *(uint64_u *)(v89 + 20) = *(uint64_u *)local_70;
                break;
            }
            v82 = 0;
        continue_b74:
            sub_142e0d2b0(v60, v82 << 1);
        }
    break_b86:
        if (v57 == v56) {
            v90 = v56;
            goto continue_b94;
        }
        v90 = v57 + 1;
        for (;;) {
            v91 = v90 == v56;
            if (v90 >= v56) {
                if (v91) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v74)) + (uint64_t)(v90 >> 4) * 1744 + (v90 & 0xf)))) goto continue_b94;
            v90 = v90 + 1;
        }
        v90 = v56;
    continue_b94:
        v92 = (uint64_t)(v12->f0x40_32 & 0xfffffff) * 1744 + v12->f0x48_64;
        v93 = (uint64_t)(v90 & 0xf) * 108 + ((uint64_t)(v90 >> 4) * 1744 + (uint64_t)v74);
        local_80 = v93 + 16;
        v57 = v90;
    } while (v93 != v92);
    return;
}
