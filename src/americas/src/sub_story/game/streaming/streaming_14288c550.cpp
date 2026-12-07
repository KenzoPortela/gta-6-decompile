#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140129290.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141046e90.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/streaming/streaming_14288c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebaa30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee53b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

struct class_1462fad20 *class_1462fad20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1462fad20::vf1()
{
    struct class_1462fad20 *self = this;
    uint32_t v1, v60, v61, v62, v70, v78, v84;
    struct s_14288c580_32 *v2;
    uint64_t v3, v6, v9, v10, v11, v13, v14, v15, v30, v31, v32, v34, v35, v45, v46, v50, v52, v53, v54,
        v57, v58, v63, v66, v68, v71, v72, v74, v77, v80, v81, v82, v83, v87, v92;
    uint16_t v4, v23, v24, v25, v26, v47, v56, v65, v75, v88;
    bool v5, v79;
    v256_t v7, v8, v12, v16, v17, v18, v19, v20, v22, v28, v29, v33, v37, v38, v39, v40, v41, v43;
    uint128_t v21, v42;
    void *v27, *v36, *v44, *v48, *v49, *v55, *v59, *v64, *v67, *v69, *v73, *v76, *v89, *v90;
    int32_t v51;
    struct s_14288c580_33 *v85;
    uint8_t v86;
    struct s_14288d000_2 *v91;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = self->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288c580_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = self->f0x30_64;
    local_b8 = (uint64_t)v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    local_b0 = (uint64_t)self;
    v4 = v2->f0x3a8_16;
    v5 = v4 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v6 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v8 = v_eq32x8(v7, v7);
        v9 = (uint64_t)v4 + 0x3fffffffffffffff;
        v10 = v9 & 0x3fffffffffffffff;
        v11 = v10 - ((uint32_t)v9 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v6 + v13;
            v13 = v13 + 32;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v15 + 24), (uint128_t)(v15 + 28), 0, 2), v_shuffle64x2((uint128_t)(v15 + 16), (uint128_t)(v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v15 + 8), (uint128_t)(v15 + 12), 0, 2), v_shuffle64x2((uint128_t)v15, (uint128_t)(v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v8);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v8);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v14 = v14 + 8;
        } while (v11 != v14);
        self->f0x3a_16 = v4;
        self->f0x30_64 = v6;
    }
    if ((void *)&self->f0x30_64 != &v2->f0x3a0_64) {
        v23 = self->f0x38_16;
        v24 = v2->f0x3a8_16;
        if (((v6 == 0) | v5 | (v23 == v24)) != 0) {
            v25 = v23;
            v26 = v24;
        } else {
            sub_144d9c130(v6);
            v25 = self->f0x38_16;
            v26 = v2->f0x3a8_16;
        }
        if (v25 != v26) {
            self->f0x38_16 = v26;
            self->f0x3a_16 = v26;
            if (v26 == 0) {
                self->f0x30_64 = 0;
                goto L_b22;
            }
            v27 = (void *)sub_144d9c140(4, (uint32_t)v26 << 2);
            v28 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v29 = v_eq32x8(v28, v28);
            v30 = (uint64_t)v26 + 0x3fffffffffffffff;
            v31 = v30 & 0x3fffffffffffffff;
            v32 = v31 - ((uint32_t)v30 & 7) + 8;
            v33 = or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v34 = 0;
            v35 = 0;
            do {
                v36 = ((char *)(v27)) + v34;
                v34 = v34 + 32;
                v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 24), (uint128_t)((uint64_t)v36 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 8), (uint128_t)((uint64_t)v36 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v29);
                v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v29);
                v42 = (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v27,   v35,   0,   trunc128_256(v43),   0,   extract128_256(v43, 128));
                v35 = v35 + 8;
            } while (v32 != v35);
            self->f0x30_64 = (uint64_t)v27;
            v26 = self->f0x38_16;
        } else {
            v27 = (void *)self->f0x30_64;
        }
        if (v26 != 0) {
            v44 = (void *)v2->f0x3a0_64;
            v45 = (uint32_t)v26 << 2;
            v46 = 0;
            do {
                *(uint32_u *)(((char *)(v27)) + v46) = *(uint32_u *)(((char *)(v44)) + v46);
                v46 = v46 + 4;
            } while (v45 != v46);
        }
    }
L_b22:
    v47 = self->f0x2a_16;
    v48 = (void *)self->f0x20_64;
    if (v47 != 0) {
        v49 = v48;
        v50 = (uint32_t)v47 << 4;
        do {
            VCALL(v49, 0)(v49, 0);
            v49 = ((char *)(v49)) + 16;
            v50 = v50 - 16;
        } while (v50 != 0);
    }
    if (v48 != NULL) {
        sub_144d9c130(((uint64_t)(v48)));
    }
    self->f0x20_64 = 0;
    self->f0x28_32 = 0;
    v51 = v2->f0x504_32;
    if (v51 != 0) {
        v52 = (int64_t)v51 << 4;
        v53 = sub_144d9c140(8, v52);
        v54 = 0;
        do {
            v55 = (void *)(v53 + v54);
            if (v55 != NULL) {
                *(ptr_u *)v55 = (void *)&g_1462fbf98;
                *(uint64_u *)(((char *)(v55)) + 8) = 0;
            }
            v54 = v54 + 16;
        } while (v52 != v54);
        v56 = self->f0x2a_16;
        if (v56 != 0) {
            v57 = 0;
            v58 = (uint32_t)v56 << 4;
            do {
                VCALL(v57, 0)(v57, 0);
                v57 = v57 + 16;
                v58 = v58 - 16;
            } while (v58 != 0);
        }
        self->f0x2a_16 = v51;
        self->f0x20_64 = v53;
    }
    v59 = (void *)v2->f0x508_64;
    v60 = v2->f0x500_32 << 4;
    if (v60 == 0) {
        v61 = 0;
    } else {
        v61 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v61 >> 4) * 144 + (v61 & 0xf)))) break;
            v62 = v61 + 1;
            if (v60 == v62) {
                v61 = v60;
                break;
            }
            v61 = v62;
        }
    }
    v63 = (uint64_t)(v61 >> 4) * 144 + ((uint64_t)(v61 & 0xf) << 3);
    if (v63 != (uint64_t)v60 * 9) {
        v64 = ((char *)(v59)) + (v63 + 16);
        do {
            v65 = self->f0x28_16;
            v66 = *(uint64_u *)v64;
            v67 = (void *)self->f0x20_64;
            if (v65 != self->f0x2a_16) {
                v68 = v65;
                v69 = v67;
            } else {
                local_a0 = v66;
                v70 = (uint32_t)v65 + 16;
                local_a4 = v70;
                v69 = (void *)sub_144d9c140(8, v70 << 4);
                if (v65 != 0) {
                    v71 = (uint32_t)v65 << 4;
                    v72 = 0;
                    do {
                        v73 = ((char *)(v69)) + v72;
                        if (__builtin_expect(!!(v73 != NULL), 1)) {
                            *(ptr_u *)v73 = (void *)&g_1462fbf98;
                            *(uint64_u *)(((char *)(v73)) + 8) = *(uint64_u *)(((char *)(v67)) + v72 + 8);
                        }
                        v72 = v72 + 16;
                    } while (v71 != v72);
                }
                v74 = ((uint32_t)v65 << 4) + (uint64_t)v69;
                if (v69 != NULL) {
                    *(ptr_u *)v74 = (void *)&g_1462fbf98;
                    *(uint64_u *)(v74 + 8) = 0;
                }
                *(ptr_u *)(v74 + 16) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 24) = 0;
                *(ptr_u *)(v74 + 32) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 40) = 0;
                *(ptr_u *)(v74 + 48) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 56) = 0;
                *(ptr_u *)(v74 + 64) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 72) = 0;
                *(ptr_u *)(v74 + 80) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 88) = 0;
                *(ptr_u *)(v74 + 96) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 104) = 0;
                *(ptr_u *)(v74 + 112) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 120) = 0;
                *(ptr_u *)(v74 + 128) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 136) = 0;
                *(ptr_u *)(v74 + 144) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 152) = 0;
                *(ptr_u *)(v74 + 160) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 168) = 0;
                *(ptr_u *)(v74 + 176) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 184) = 0;
                *(ptr_u *)(v74 + 192) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 200) = 0;
                *(ptr_u *)(v74 + 208) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 216) = 0;
                *(ptr_u *)(v74 + 224) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 232) = 0;
                *(ptr_u *)(v74 + 240) = (void *)&g_1462fbf98;
                *(uint64_u *)(v74 + 248) = 0;
                v75 = self->f0x2a_16;
                if (v75 != 0) {
                    v76 = v67;
                    v77 = (uint32_t)v75 << 4;
                    do {
                        VCALL(v76, 0)(v76, 0);
                        v76 = ((char *)(v76)) + 16;
                        v77 = v77 - 16;
                    } while (v77 != 0);
                }
                if (v67 != NULL) {
                    sub_144d9c130(((uint64_t)(v67)));
                }
                self->f0x2a_16 = v70;
                self->f0x20_64 = (uint64_t)v69;
                v68 = self->f0x28_16;
            }
            self->f0x28_16 = v68 + 1;
            *(uint64_u *)(((char *)(v69)) + ((uint32_t)(uint16_t)v68 << 4) + 8) = v66;
            if (v61 == v60) {
                v78 = v60;
                goto continue_b67;
            }
            v78 = v61 + 1;
            for (;;) {
                v79 = v78 == v60;
                if (v78 >= v60) {
                    if (v79) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v78 >> 4) * 144 + (v78 & 0xf)))) goto continue_b67;
                v78 = v78 + 1;
            }
            v78 = v60;
        continue_b67:
            v80 = (uint64_t)(v78 >> 4) * 144 + (uint64_t)v59 + ((uint64_t)(v78 & 0xf) << 3);
            v64 = (void *)(v80 + 16);
            v61 = v78;
        } while (v80 != (uint64_t)(v2->f0x500_32 & 0xfffffff) * 144 + v2->f0x508_64);
    }
    v81 = self->f0x10_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    self->f0x10_64 = 0;
    self->f0x18_32 = 0;
    v82 = VCALL(v2, 1)(v2);
    v83 = sub_1413f4a10((uint32_t)v82);
    v84 = v2->f0xc_32;
    v85 = (struct s_14288c580_33 *)v2->f0x10_64;
    v86 = (v84 != 0xdea71bfa) & (uint8_t)v83;
    v87 = sub_140129290(v85, v86 != 0 ? v84 : 0xa1212100);
    if ((uint32_t)v87 > self->f0x1a_16) {
        v88 = self->f0x18_16;
        v89 = (void *)self->f0x10_64;
        v90 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v87 << 3);
        memcpy(v90, v89, (uint32_t)v88 << 3);
        if (v89 != NULL) {
            sub_144d9c130(((uint64_t)(v89)));
        }
        self->f0x1a_16 = v87;
        self->f0x10_64 = (uint64_t)v90;
        v85 = (struct s_14288c580_33 *)v2->f0x10_64;
    }
    v91 = (struct s_14288d000_2 *)v85->f0x70_64;
    if (v91 != NULL) {
        self->sub_14288d000(v2, v91, 1, v86);
    }
    if (self->f0x18_16 == 0) {
        v92 = self->f0x10_64;
        if (v92 != 0) {
            sub_144d9c130(v92);
        }
        self->f0x10_64 = 0;
        self->f0x18_32 = 0;
    }
    return;
}

void class_1462fad20::vf2()
{
    uint32_t v1, v10, v13;
    struct s_14288ce20_32 *v2;
    int16_t v3, v8, v16;
    void *v4, *v5, *v17, *v18, *v21, *v22;
    struct s_14288ce20_33 *v6, *v15;
    struct s_14288ce20_34 *v7;
    int64_t v9;
    struct s_14288ce20_35 *v11;
    uint64_t v12, v19, v20, v23, v24;
    struct s_14288ce20_36 *v14;
    uint8_t local_b8[16];
    uint8_t local_a8[104];

    v1 = this->f0x8_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14288ce20_32 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1);
    v3 = this->f0x18_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x10_64;
        v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
        do {
            v6 = ((struct s_14288ce20_33 *)(*(ptr_u *)v4));
            if (v6->f0x18_32 == 0) goto continue_b22;
            sub_142ee02c0(((struct s_1405f0ff0_0 *)(local_b8)), v6->f0x8_64);
            v7 = (struct s_14288ce20_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v6->f0x18_32);
            if (v7 == NULL) goto continue_b22;
            v8 = v7->f0x48_16;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = v6->f0x1c_32;
                v11 = (struct s_14288ce20_35 *)v7->f0x40_64;
                v12 = v8;
                v9 = 0;
                for (;;) {
                    v13 = v11->f0x8_32;
                    if (v13 == 0xd7e2d44a) {
                        v9 = v11->f0x0_64;
                    }
                    if (v13 == v10) {
                        v9 = v11->f0x0_64;
                        break;
                    }
                    if (v12 == 1) break;
                    v11 = ((struct s_14001b020_1 *)(((char *)((void *)v11)) + 16));
                    v12 = v12 - 1;
                }
                if (v9 == -1) goto L_b17;
            }
            if ((int64_t)v6->f0x20_64 > v9) {
                v6->f0x20_64 = v9;
            }
        L_b17:
            v14 = (struct s_14288ce20_36 *)v7->f0x0_64;
            if (v14 != NULL && v14->f0x30_16 == 0) {
                if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) != 0) goto continue_b22;
            }
            if (sub_145416470(((struct s_1404dd080_0 *)(v2->f0x10_64)), ((struct s_1401eb240_34 *)(local_b8))) == 0) {
                sub_142ee3e60(((struct s_142ee3e60_0 *)(local_a8)), ((struct s_14288ce20_33 *)(*(uint64_u *)v4)));
                v15 = ((struct s_14288ce20_33 *)(*(ptr_u *)v4));
                VCALL(v15, 2)(v15, local_a8);
                sub_140cee0b0(((struct s_1404dd080_0 *)(v2->f0x10_64)), v2, &g_14ab3cd80, ((struct s_140cee0b0_3 *)(local_a8)));
                sub_144fa9910(((struct s_1408fa190_0 *)(local_a8)));
            }
        continue_b22:
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    }
    v16 = this->f0x28_16;
    if (v16 != 0) {
        v17 = (void *)this->f0x20_64;
        v18 = ((char *)((void *)v2)) + 1248;
        v19 = (uint32_t)v16 << 4;
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            sub_142ebaa30(((struct class_146396ba0 *)(v18)), *(uint32_u *)(((char *)(v21)) + 8), *(uint32_u *)(((char *)(v21)) + 12));
            v20 = v20 + 16;
        } while (v19 != v20);
    }
    if (this->f0x38_16 != 0) {
        v22 = ((char *)((void *)v2)) + 400;
        v23 = 0;
        v24 = 0;
        do {
            sub_142ee53b0(((struct s_142ee53b0_0 *)(v22)), ((void *)(this->f0x30_64 + v23)));
            v24 = v24 + 1;
            v23 = v23 + 4;
        } while (v24 < this->f0x38_16);
    }
    sub_142ed7580(((struct s_142ed7580_0 *)(v2)));
    return;
}

struct class_14659e650 *class_1462fad20__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930a98));
}

void class_1462fad20::sub_14288d000(struct s_14288ad90_32 *a2, struct s_1407bab10_1 *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v11;
    uint32_t v2;
    struct s_141046e90_0 *v3;
    void *v4, *v6, *v8;
    uint64_t v5, v9, v10;
    uint16_t v7;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (a3 == NULL) {
        return;
    }
    v1 = a5;
    if (v1 != 0) {
        sub_1408fa480(a3, &local_44);
        if (local_44 != a2->f0xc_32) {
            if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
                return;
            }
        }
    }
    if (this->f0x18_16 >= this->f0x1a_16) {
        return;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) == 0) {
            v2 = a2->f0xc_32;
            if (v2 != 0xa1212100 && v2 != 0) {
                v3 = (struct s_141046e90_0 *)a2->f0x10_64;
                sub_1408fa480(a3, &local_48);
                if ((uint8_t)sub_141046e90(v3, local_48) != 0) {
                    sub_1408fa480(a3, &local_4c);
                    if (local_4c != v2) {
                        if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a3->f0x40_32) != 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
    v4 = (void *)VCALL(a3, 13)(a3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, a3)   != 0) {
        v6 = (void *)this->f0x10_64;
        v5 = this->f0x18_16;
        this->f0x18_16 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + (v5 << 3)) = v4;
        v7 = a3->f0x10_16;
        if (v7 != 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                v11 = (uint8_t)sub_141046e70(((void *)(a3->f0x38_64))) ^ 1;
                this->sub_14288d000(a2, ((struct s_1407bab10_1 *)(*(uint64_u *)(((char *)(v8)) + v10))), v11, v1);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
    }
    return;
}

struct class_14659e650 *class_1462fbf98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146930890));
}

void class_1462fad20::dtor()
{
    void *v1, *v5, *v9, *v12;
    uint16_t v2, v7;
    uint64_t v3, v4, v6, v8, v10, v11;

    this->vt = ((struct class_1462fad20_vtbl *)((void *)&g_1462fad20));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = this->f0x2a_16;
    if (v7 == 0) {
        if (this->f0x1a_16 != 0) {
            v8 = this->f0x10_64;
            if (v8 != 0) {
                sub_144d9c130(v8); return;
            }
        }
        return;
    }
    v9 = (void *)this->f0x20_64;
    v10 = (uint32_t)v7 << 4;
    v11 = 0;
    do {
        v12 = ((char *)(v9)) + v11;
        VCALL(v12, 0)(v12, 0);
        v11 = v11 + 16;
    } while (v10 != v11);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    if (this->f0x1a_16 != 0) {
        v8 = this->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
