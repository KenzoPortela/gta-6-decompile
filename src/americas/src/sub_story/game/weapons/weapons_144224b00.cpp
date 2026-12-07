#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144224b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/task/ai_140f16640.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/system/system_141d679b0.h"
#include "americas/src/sub_story/game/peds/peds_141d8cbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/streaming/streaming_1457277b0.h"

struct class_1465b7dc0 *class_1465b7dc0::vf3(uint32_t a2)
{
    this->sub_144225250();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1465b7dc0::sub_144224b30()
{
    float v1, v2, v5, v12, v13, v14;
    uint128_t v3;
    uint8_t v4, v8, v11;
    uint32_t v6, v7, v9, v10;

    v1 = this->f0x100_f32;
    v2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
    this->sub_144224c30((uint64_t)(&v3));
    v4 = this->f0x156_8 & 0xe7;
    this->f0x156_8 = v4;
    if (0.33f >= v2) {
        v5 = this->f0x100_f32;
        if (-0.33f > v5) {
            v6 = this->f0x11c_32;
            if (v6 != 0) {
                v7 = v6 - 1;
                this->f0x11c_32 = v7;
                v8 = 16;
                this->f0x156_8 = v4 | v8;
                goto L_b8;
            }
        }
        if (v5 > 0.33f) {
            v9 = this->f0x11c_32;
            if (v9 < *(uint32_u *)(this->f0x8_64 + 104) - 1) {
                v10 = v9 + 1;
                this->f0x11c_32 = v10;
                v11 = 8;
                this->f0x156_8 = v4 | v11;
            }
        }
    }
L_b8:
    v12 = this->f0x104_f32;
    v13 = v12 + as_f32((uint32_t)v3);
    v14 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32)));
    this->f0x104_f32 = v14;
    this->f0x159_8 = ((v12 > v14) << 1) | ((this->f0x159_8 & 0xfc) | (v14 > v12));
    return;
}

void class_1465b7dc0::sub_144224c30(uint64_t x1)
{
    float v1, v3, v6;
    struct class_146645d70 *v2;
    uint128_t v4, v5;

    this->f0x100_32 = 0;
    this->sub_144224d00();
    v1 = this->f0x100_f32;
    v2 = (struct class_146645d70 *)this->f0x8_64;
    v3 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
    if (!(v3 > 0.0f)) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v5 = powf(v3, v2->f0x6c_32);
        v6 = as_f32((uint32_t)v5) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f) & 0x3f800000));
        this->f0x100_f32 = v6;
        v4 = insert128(v5, as_u32(v6), 0, 32);
    }
    sub_140a05460(v4, v2->f0x70_32, v2->f0x74_32, v2->f0x78_32, ((uint64_t)(((char *)((void *)this)) + 264)), *(uint32_u *)&g_14a958364, 1);
    return;
}

void class_1465b7dc0::sub_144224d00()
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v3, v4, v5, v11;
    void *v6, *v10;
    float v7;
    struct s_144224d00_32 *v8;
    uint32_t v9;
    uint8_t local_88[64];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v1);
    if ((this->f0x155_8 & 8) != 0) {
        return;
    }
    if ((this->f0x154_8 & 1) == 0) {
        v2 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 88), ((struct s_1404e9720_34 *)(local_88)))));
        v3 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 92), ((struct s_1404e9720_34 *)(local_88)))));
        v4 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 96), ((struct s_1404e9720_34 *)(local_88)))));
        v5 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 100), ((struct s_1404e9720_34 *)(local_88)))));
        v6 = (void *)this->f0x8_64;
        v7 = *(float_u *)(((char *)(v6)) + ((uint64_t)((uint32_t)this->f0x155_8 & 1) << 2) + 124);
        if (__builtin_expect(!!((v4 | v2) != 0 && (v3 | v5) != 0), 0)) {
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5685cbc9, ((struct s_1404e9720_34 *)(local_88)));
            v6 = (void *)this->f0x8_64;
        }
        v8 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        v9 = v8->f0xe94_32;
        v10 = (void *)v8->f0xe98_64;
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 88)) != 0) {
            this->f0x100_f32 = v7 + this->f0x100_f32;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 92)) != 0) {
            this->f0x100_f32 = this->f0x100_f32 - v7;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 96)) != 0) {
            this->f0x100_f32 = v7 + this->f0x100_f32;
        }
        if ((uint8_t)sub_14014c9a0(v9, v10, *(uint32_u *)(((char *)(v6)) + 100)) != 0) {
            this->f0x100_f32 = this->f0x100_f32 - v7;
        }
    }
    if ((this->f0x154_8 & 2) != 0) {
        v11 = ((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 88), ((struct s_1404e9720_34 *)(local_88)))));
        if ((((uint64_t)(sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)(this->f0x8_64 + 96), ((struct s_1404e9720_34 *)(local_88))))) | v11) != 0) {
            sub_140417e80(((struct s_140d24360_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5eee3e6a, ((struct s_1404e9720_34 *)(local_88)));
        }
    }
    return;
}

void sub_144224f10(uint64_t a1, struct s_144224f10_1 *a2)
{
    sub_145727860(a2->f0x1c_32, ((struct s_140fbb670_1 *)(a2->f0x20_64))); return;
}

void sub_144224f20(struct s_144224f20_0 *a1, struct s_144224f20_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_144224fc4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144224fc4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 272;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 272;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 4);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 272;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(uint128_u *)(((char *)(v49)) + (v52 << 4) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 272;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_144225220(uint64_t a1, struct s_144225220_1 *a2)
{
    sub_145727880(a2->f0x1c_32, ((struct s_1401808c0_33 *)(a2->f0x20_64))); return;
}

void class_1465b7dc0::sub_144225230(uint32_t a2)
{
    if (this->f0x118_32 == a2) {
        this->f0x154_8 = this->f0x154_8 & 0xfc;
        this->f0x118_32 = 0;
    }
    return;
}

void class_1465b7dc0::sub_144225250()
{
    uint64_t v1, v2, v5, v6, v25, v26;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42;
    uint32_t v4, v24;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 32)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 80)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 96)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 112)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 128)), 1);
    this->f0xe8_64 = 0;
    sub_14087d730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 192)));
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc8_64 = 0;
    sub_140f16640(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 176)));
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb8_64 = 0;
    v3 = (void *)this->f0xa8_64;
    v4 = this->f0xa0_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 272;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 272;
        } while (v5 != v6);
        v3 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v23 = (void *)this->f0x98_64;
    v24 = this->f0x90_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 272;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 272;
        } while (v25 != v26);
        v23 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    return;
}
