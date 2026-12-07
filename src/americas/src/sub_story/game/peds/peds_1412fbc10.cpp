#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412fbc10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111aae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

struct class_1465c8200 *class_1465c8200::vf3(uint32_t a2)
{
    struct s_1412fbc10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c8200::ctor_2()
{
    uint64_t v1, v4, v6, v7;
    struct s_1412fbcf0_32 *v2;
    struct s_1412fbde0_0 *v3;
    void *v5;

    this->vt = ((struct class_1465c8200_vtbl *)((void *)&g_1465c8200));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    if (this->f0x3c_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1412fbcf0_32 *)(*(ptr_u *)(this->f0x40_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b5;
            v3 = (struct s_1412fbde0_0 *)v2->f0x8_64;
            VCALL(v2, 3)(v2, 1);
            if (v3 != NULL) {
                sub_1412fbde0(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            }
        continue_b5:
            v1 = v1 + 1;
        } while (v1 < this->f0x3c_32);
    }
    this->f0x3c_32 = 0;
    v4 = this->f0x40_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((char *)((void *)this)) + 72;
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_1412fc1a0(((struct s_140003fc0_0 *)(v5)));
    sub_1412fc1a0(((struct s_140003fc0_0 *)(v5)));
    v6 = this->f0x50_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_1412fbde0(struct s_1412fbde0_0 *a1)
{
    uint64_t v1;

    sub_1412fc060(a1);
    sub_1412fbe70(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_1465c7080 *class_1465c7080::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1465c7080::dtor()
{
    struct s_1412fc3b0_0 *v1;

    this->vt = ((struct class_1465c7080_vtbl *)((void *)&g_1465c7080));
    v1 = (struct s_1412fc3b0_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_1412fc3b0(v1, this->f0x10_64, this); return;
}

void sub_1412fbe70(struct s_1412fbe70_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t sub_1412fc030(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

void sub_1412fc060(struct s_1412fc060_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2;
    uint64_t v6, v7, v8, v9, v11;
    struct s_1412fc060_32 *v10;
    bool v13;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (__builtin_expect(!!(v7 == v6), 1)) {
        sub_1412fbe70(a1); return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v2)) + v9 + 8)));
        if (v10 != NULL) {
            sub_1412fca80(((struct s_1401bd0b0_0 *)(v10)));
            sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)v10)) + 24)));
            v11 = v10->f0x20_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v10->f0x20_64 = 0;
            sub_145402550(((struct s_1401bd0b0_0 *)(v10)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
        }
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto L_b14;
                v12 = v12 + 1;
            }
            v12 = v3;
        } else {
            v12 = v3;
        }
    L_b14:
        v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        if (v9 == v8) break;
        v4 = v12;
    }
    sub_1412fbe70(a1); return;
}

void sub_1412fc1a0(struct s_1412fc1a0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 64)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 104)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 144)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 184)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 224)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 264)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 304)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 344)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 384)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 424)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 464)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 504)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 544)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 584)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v5)) + 624)));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1412fc3b0(struct s_1412fc3b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32,
        v33, v39, v40, v42, v47, v48, v53, v54, v56, v57, v59;
    uint64_t v3, v5, v34, v35, v36, v43, v44, v45, v46, v49, v50, v55, v58;
    void *v4, *v12, *v15, *v21, *v24, *v27, *v37, *v41, *v51;
    uint128_t v8, v9, v13, v25, v38, v52;
    struct s_1412fc3b0_32 *v19;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    if (__builtin_expect(!!(a2 == 0 || a3 == NULL), 0)) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = (void *)a1->f0x8_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a2) goto continue_1412fc5dd;
                v18 = (v11 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_140070840_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                if (v19 == NULL) {
                    return;
                }
                sub_1412fc7c0(v19, ((uint64_t)(a3)));
                if (__builtin_expect(!!((int32_t)v19->f0x1c_32 > 0), 0)) {
                    return;
                }
                v20 = a1->f0x0_32;
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = (void *)a1->f0x8_64;
                    v22 = v20 - 1;
                    for (;;) {
                        v23 = v7 & v22;
                        v24 = ((char *)(v21)) + (uint64_t)v23 * 272;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v9));
                        if (v26 != 0) {
                            v27 = ((char *)(v24)) + 16;
                            v28 = (uint16_t)v26;
                            do {
                                v29 = ctz32(v28);
                                if (*(uint64_u *)(((char *)(v27)) + (v29 << 4)) != a2) goto continue_1412fc618;
                                v30 = (v23 << 4) | v29;
                                if (v30 == -1) goto break_b23;
                                v31 = v30 >> 4;
                                v32 = v31;
                                v33 = v29 & 0xf;
                                v34 = v20;
                                for (;;) {
                                    v35 = v31;
                                    v36 = v35 * 272;
                                    v37 = ((char *)(v21)) + v36;
                                    v38 = *(uint128_t *)v37;
                                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                    v40 = v39 == 0 ? 16 : ctz32(v39);
                                    if (__builtin_expect(!!(v31 != v32), 0)) {
                                        if (v40 == 0) break;
                                        v41 = ((char *)(v37)) + 16;
                                        local_78 = (uint64_t)v41;
                                        v42 = v34 - 1;
                                        local_6c = v42;
                                        local_68 = v40;
                                        v43 = 0;
                                        for (;;) {
                                            v44 = *(uint64_u *)v41;
                                            v45 = ((v44 >> 33) ^ v44) * 0xff51afd7ed558ccd;
                                            v46 = v32;
                                            *(uint64_u *)local_80 = v45;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 >> 33;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 * 0xc4ceb9fe1a85ec53;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 ^ v45;
                                            v47 = (((uint32_t)(*(uint64_u *)local_80 >> 33) ^ *(uint32_u *)local_80) >> 7) & v42;
                                            local_60 = v47;
                                            v48 = *(uint64_u *)local_80;
                                            *(uint64_u *)local_80 = v46;
                                            *(uint64_u *)local_80 = v48 - v47;
                                            *(uint32_u *)local_80 = (v48 < v47 ? (uint32_t)v34 : 0) + (uint32_t)*(uint64_u *)local_80;
                                            if (*(uint32_u *)local_80 <= (v31 < v47 ? (uint32_t)v34 : 0) + (v31 - v47)) break;
                                            v41 = ((char *)(v41)) + 16;
                                            local_78 = (uint64_t)v41;
                                            v43 = v43 + 1;
                                            if (v40 == v43) {
                                                v49 = v40;
                                                goto L_b21;
                                            }
                                        }
                                        v50 = v33;
                                        v51 = ((char *)(v21)) + v46 * 272;
                                        *(uint8_t *)(((char *)(v51)) + v50) = *(uint8_t *)(((char *)(v37)) + v43);
                                        *(uint128_u *)(((char *)(v51)) + (v50 << 4) + 16) = *(uint128_u *)v41;
                                        v21 = (void *)a1->f0x8_64;
                                        v37 = ((char *)(v21)) + v36;
                                        v52 = *(uint128_t *)v37;
                                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                        v49 = v53 != 0 ? ctz32(v53) : 16;
                                    } else {
                                        v49 = v40;
                                        v43 = v33;
                                    }
                                    v54 = v49 - 1;
                                    if (v54 != (uint32_t)v43) {
                                        v55 = (uint32_t)v43;
                                        *(uint8_t *)(((char *)(v37)) + v55) = *(uint8_t *)(((char *)(v37)) + v54);
                                        *(uint128_u *)(((char *)(v37)) + (v55 << 4) + 16) = *(uint128_u *)(((char *)(v37)) + ((uint64_t)v54 << 4) + 16);
                                        v21 = (void *)a1->f0x8_64;
                                        v32 = v35;
                                        v33 = v54;
                                    } else {
                                        v32 = v35;
                                        v33 = v43;
                                    }
                                L_b21:
                                    if ((uint32_t)v49 != 16) break;
                                    v56 = a1->f0x0_32;
                                    v31 = (v31 + 1) & (v56 - 1);
                                    v34 = v56;
                                }
                                *(uint8_t *)(((char *)(v21)) + (uint64_t)v32 * 272 + v33) = 128;
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                goto break_b23;
                            continue_1412fc618:
                                v57 = (v28 - 1) & v28;
                                v28 = v57;
                            } while (v28 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                        v7 = v23 + 1;
                    }
                }
            break_b23:
                sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)v19)) + 24)));
                v58 = v19->f0x20_64;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v19->f0x20_64 = 0;
                sub_145402550(((struct s_1401bd0b0_0 *)(v19)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 40); return;
            continue_1412fc5dd:
                v59 = (v16 - 1) & v16;
                v16 = v59;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

void sub_1412fc7c0(struct s_1412fc7c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v8, v9, v12, v14, v15, v16, v17, v18, v19, v25, v26, v27, v33, v38, v39, v41,
        v42;
    uint64_t v3, v4, v20, v21, v22, v28, v30, v31, v32, v34, v35, v40;
    void *v6, *v10, *v13, *v23, *v29, *v36;
    uint128_t v7, v11, v24, v37;
    uint8_t local_68[8];

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if ((int32_t)a1->f0x1c_32 > 0) {
            return;
        }
        sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (void *)a1->f0x20_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) != a2) goto continue_1412fc91b;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    if (__builtin_expect(!!((int32_t)a1->f0x1c_32 > 0), 1)) {
                        return;
                    }
                    sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
                }
                v17 = v16 >> 4;
                v18 = v17;
                v19 = v15 & 0xf;
                v20 = v1;
                for (;;) {
                    v21 = v17;
                    v22 = v21 * 272;
                    v23 = ((char *)(v6)) + v22;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    v26 = v25 == 0 ? 16 : ctz32(v25);
                    if (__builtin_expect(!!(v17 != v18), 0)) {
                        if (v26 == 0) break;
                        v27 = v20 - 1;
                        v28 = 0;
                        v29 = ((char *)(v23)) + 16;
                        for (;;) {
                            v30 = *(uint64_u *)v29;
                            v31 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
                            v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
                            v33 = (((uint32_t)(v32 >> 33) ^ (uint32_t)v32) >> 7) & v27;
                            *(uint32_u *)local_68 = (v18 < v33 ? (uint32_t)v20 : 0) + (uint32_t)*(uint64_u *)local_68;
                            *(uint64_u *)local_68 = v18 - v33;
                            if (*(uint32_u *)local_68 <= (v17 < v33 ? (uint32_t)v20 : 0) + (v17 - v33)) break;
                            v28 = v28 + 1;
                            if (v26 == v28) {
                                v34 = v26;
                                goto L_b11;
                            }
                            v29 = ((char *)(v29)) + 16;
                        }
                        v35 = v19;
                        v36 = ((char *)(v6)) + (uint64_t)v18 * 272;
                        *(uint8_t *)(((char *)(v36)) + v35) = *(uint8_t *)(((char *)(v23)) + v28);
                        *(uint128_u *)(((char *)(v36)) + (v35 << 4) + 16) = *(uint128_u *)v29;
                        v6 = (void *)a1->f0x20_64;
                        v23 = ((char *)(v6)) + v22;
                        v37 = *(uint128_t *)v23;
                        v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        v34 = v38 != 0 ? ctz32(v38) : 16;
                    } else {
                        v34 = v26;
                        v28 = v19;
                    }
                    v39 = v34 - 1;
                    if (v39 != (uint32_t)v28) {
                        v40 = (uint32_t)v28;
                        *(uint8_t *)(((char *)(v23)) + v40) = *(uint8_t *)(((char *)(v23)) + v39);
                        *(uint128_u *)(((char *)(v23)) + (v40 << 4) + 16) = *(uint128_u *)(((char *)(v23)) + ((uint64_t)v39 << 4) + 16);
                        v6 = (void *)a1->f0x20_64;
                        v18 = v21;
                        v19 = v39;
                    } else {
                        v18 = v21;
                        v19 = v28;
                    }
                L_b11:
                    if ((uint32_t)v34 != 16) break;
                    v41 = a1->f0x18_32;
                    v17 = (v17 + 1) & (v41 - 1);
                    v20 = v41;
                }
                *(uint8_t *)(((char *)(v6)) + (uint64_t)v18 * 272 + v19) = 128;
                a1->f0x1c_32 = a1->f0x1c_32 - 1;
                if ((int32_t)a1->f0x1c_32 > 0) {
                    return;
                }
                sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
            continue_1412fc91b:
                v42 = (v14 - 1) & v14;
                v14 = v42;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    if ((int32_t)a1->f0x1c_32 > 0) {
        return;
    }
    sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
}

void sub_1412fca80(struct s_145402560_0 *a1)
{
    sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)a1)) + 24)));
    sub_145402560(a1); return;
}
