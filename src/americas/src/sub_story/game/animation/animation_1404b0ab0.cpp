#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1451182a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf1f0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

uint64_t class_14633c280::vf1(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v7, v8, v23, v27, v28, v31;
    void *v2, *v4, *v13, *v16, *v32;
    uint32_t v3, v5, v6, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v25, v26, v30;
    uint128_t v10, v14;
    struct class_14633c278 *v24;
    struct s_1404b0ab0_32 *v29;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[17];

    v1 = sub_1451cf250(this->f0x48_32, ((void *)(this->f0x50_64)), ((uint64_t)(a2)));
    if (v1 == 0) {
        v2 = ((char *)((void *)this)) + 8;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = this->f0x58_32;
        if (v3 == 0) {
            v4 = (void *)this->f0x60_64;
            v5 = v3 << 4;
        } else {
            v6 = v3 - 1;
            v7 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v4 = (void *)this->f0x60_64;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v4)) + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint64_u *)(((char *)(v16)) + (v18 << 4)) != (uint64_t)a2) goto continue_1404b0c64;
                        v19 = v18 | (v12 << 4);
                        if (v19 == -1) {
                            v5 = v3 << 4;
                            goto L_b8;
                        }
                        v20 = v3 << 4;
                        if (v19 == v20) {
                            v5 = v19;
                            goto L_b8;
                        }
                        v5 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) goto L_b8;
                            v21 = v5 + 1;
                            if (v20 == v21) {
                                v5 = v20;
                                goto L_b8;
                            }
                            v5 = v21;
                        }
                    continue_1404b0c64:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v5 = v3 << 4;
        }
    L_b8:
        v23 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (__builtin_expect(!!(v23 != (uint64_t)(v3 & 0xfffffff) * 272), 0)) {
            v1 = *(uint64_u *)(((char *)(v4)) + (v23 + 16) + 8);
        } else {
            v24 = (struct class_14633c278 *)sub_144f97130(1424);
            if (__builtin_expect(!!(v24 == NULL), 0)) {
                sub_140433170(&local_48);
            } else {
                ((struct class_14633c278 *)(v24))->ctor(a2);
                sub_1400f2130(&local_48, v24);
            }
            local_40 = (uint64_t)a2;
            sub_1404b0d60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400155c0_1 *)(local_38)), &local_40);
            v25 = *(uint32_u *)&local_38[12];
            v27 = v25 >> 4;
            v26 = v25 & 0xf;
            if (__builtin_expect(!!(*(uint8_t *)&local_38[16] != 1), 0)) {
                v1 = local_48;
                v28 = (v26 << 4) + (v27 * 272 + *(uint64_u *)local_38) + 24;
                v29 = ((struct s_1400189b0_35 *)(*(ptr_u *)v28));
                *(uint64_u *)v28 = v1;
                if (v29 != NULL) {
                    v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                    if (v30 == 1) {
                        VCALL(v29, 0)(v29, 1);
                    }
                    v1 = *(uint64_u *)v28;
                }
            } else {
                v31 = (v26 << 4) + (v27 * 272 + *(uint64_u *)local_38);
                *(ptr_u *)(v31 + 16) = a2;
                v32 = (void *)(v31 + 24);
                v1 = local_48;
                *(uint64_u *)v32 = 0;
                *(uint64_u *)v32 = v1;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    }
    return v1;
}

struct class_14633c278 *class_14633c278::ctor(struct s_1400189b0_35 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_14633c278));
    return this;
}

void sub_1404b0d60(struct s_1404b0d60_0 *a1, struct s_1404b0d60_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v3;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = ((char *)(v10)) + 16;
                    local_48 = (uint64_t)v13;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_4c = v15;
                        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v13)) + (v15 << 4)) == v2), 0)) {
                            v17 = v15 | (v9 << 4);
                            v16 = v1 << 4;
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))), 1)) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b17;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b17:
        sub_1404b1850(a1, v24 << 1);
    }
    return;
}

struct class_14633c278 *class_14633c278::ctor_2(struct s_1400189b0_35 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    v1 = ((char *)((void *)this)) + 624;
    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_14633c278));
    v2 = ((char *)((void *)this)) + 64;
    this->f0x30_64 = (uint64_t)v2;
    this->f0x20_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    this->f0x260_64 = (uint64_t)v1;
    this->f0x250_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_64 = (uint64_t)a2;
    v3 = ((char *)((void *)this)) + 1216;
    v4 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4b0_64 = (uint64_t)v3;
    this->f0x4a0_32 = 2;
    *(uint64_u *)v3 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0x8080808080808080;
    this->f0x560_32 = 0xbf800000;
    this->f0x564_8 = 0;
    this->f0x565_8 = this->f0x565_8 | 3;
    this->f0x570_16 = 0;
    this->f0x572_8 = this->f0x572_8 & 0xfe;
    this->f0x578_64 = 0;
    this->f0x580_16 = 0;
    this->f0x584_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2, 0.0);
    this->f0x560_32 = 0xbf800000;
    this->f0x564_8 = 4;
    return this;
}

void sub_1404b1080(struct s_1404b1080_0 *a1, struct s_1404b1080_1 *a2, struct s_1404b1080_2 *a3)
{
    uint8_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v21, v23;
    struct s_1404b1080_33 *v2;
    struct s_1404b1080_34 *v4;
    float v5;
    uint32_t v13, v14, v15, v16, v18, v22, v24;
    void *v17;
    uint16_t v19;
    struct s_1404b1080_32 *v20;

    v1 = a3->f0x10_8;
    if (__builtin_expect(!!(((v1 & 0x10) | (a1->f0x565_8 & 2)) != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1451182a0(a1, v1) == 0), 1)) {
            return;
        }
        v2 = (struct s_1404b1080_33 *)sub_145118510(a1);
        v3 = a3->f0x10_8;
        if ((v3 & 8) != 0) {
            v4 = (struct s_1404b1080_34 *)a3->f0x0_64;
            v5 = f32_max_x86(v2->f0x0_f32, v2->f0x4_f32);
            if (v5 > v4->f0x4_f32) {
                v6 = 2;
                v7 = 0;
            } else if (!(v5 > v4->f0x0_f32)) {
                v7 = 1;
                v6 = 0;
            } else {
                v6 = 1;
                v7 = 0;
            }
        } else {
            v7 = 1;
            v6 = 0;
        }
        v8 = a2->f0xca_8;
        if (v8 == 1) {
            v9 = 0;
        } else {
            if (v8 == 2) {
                v2->f0x18_8 = v2->f0x18_8 | 1;
                v2->f0x10_32 = 0;
                v2->f0x14_16 = 0xffff;
                goto L_1404b12ea;
            }
            v9 = (v3 & 2) >> 1;
        }
        v10 = v2->f0x18_8;
        if ((v3 & 4) != 0) {
            if (v7 != 0) {
                v11 = v2->f0x16_8;
                v12 = v11;
                if ((((v11 == 0) | v10) & 1) == 0) {
                    v2->f0x18_8 = v10 & 0xfe;
                    v13 = a3->f0x8_32;
                    v2->f0x10_32 = v13;
                    if (v9 == 0) goto L_1404b12ea;
                    if (v2->f0xc_32 > v13 - a3->f0xc_32) {
                        v14 = v12;
                        v15 = a1->f0x564_8;
                        v16 = v14 + v15;
                        a1->f0x564_8 = v16 < 4 ? v16 : 4;
                        return;
                    }
                    v17 = ((char *)((void *)v2)) + 22;
                    *(uint8_t *)v17 = 0;
                    return;
                }
                if (a1->f0x570_16 >= v2->f0x14_16) {
                    v2->f0x18_8 = v10 & 0xfe;
                    v2->f0x10_32 = a3->f0x8_32;
                } else if ((v10 & 1) != 0 || v2->f0x10_32 <= a3->f0x8_32 - a3->f0xc_32) {
                    v2->f0x18_8 = v10 | 1;
                    v2->f0x14_16 = 0xffff;
                } else {
                    v2->f0x18_8 = v10 & 0xfe;
                }
                if (v9 == 0) goto L_1404b12ea;
                goto L_b44;
            }
            v2->f0x18_8 = v10 & 0xfe;
            v18 = a3->f0x8_32;
            v2->f0x10_32 = v18;
            if ((v10 & 1) == 0) {
                if (v9 == 0) goto L_1404b12ea;
                goto L_b36;
            }
            v19 = a1->f0x570_16;
            v2->f0x14_16 = v19;
            if (v9 == 0) goto L_1404b12ea;
            v6 = v6 - 1;
        } else {
            v2->f0x18_8 = v10 | 1;
            v2->f0x10_32 = 0;
            v2->f0x14_16 = 0xffff;
            if (v9 == 0) goto L_1404b12ea;
        }
        if (v6 != 0) goto L_b36;
        v12 = v2->f0x16_8;
    L_b44:
        if (__builtin_expect(!!(v12 != 0 && v2->f0xc_32 > a3->f0x8_32 - a3->f0xc_32), 1)) {
            v14 = v12;
            v15 = a1->f0x564_8;
            v16 = v14 + v15;
            a1->f0x564_8 = v16 < 4 ? v16 : 4;
            return;
        }
        v17 = ((char *)((void *)v2)) + 22;
        *(uint8_t *)v17 = 0;
    } else {
        v20 = (struct s_1404b1080_32 *)a1->f0x578_64;
        if (v20 == NULL) {
            return;
        }
        if ((v20->f0x18_8 & 1) == 0) {
            v20->f0x10_32 = v20->f0x10_32 + 1;
        }
        v21 = v20->f0x16_8;
        if (v21 != 0) {
            v20->f0xc_32 = v20->f0xc_32 + 1;
            v22 = a1->f0x564_8 + (uint32_t)v21;
            a1->f0x564_8 = v22 < 4 ? v22 : 4;
        }
    }
    return;
L_b36:
    v23 = v2->f0x16_8;
    v12 = v23;
    if (v6 >= v23) {
        v2->f0x16_8 = v6;
        v2->f0xc_32 = a3->f0x8_32;
    } else {
        v24 = a3->f0x8_32;
        if (__builtin_expect(!!(v2->f0xc_32 > v24 - a3->f0xc_32), 0)) {
            v14 = v12;
            v15 = a1->f0x564_8;
            v16 = v14 + v15;
            a1->f0x564_8 = v16 < 4 ? v16 : 4;
            return;
        }
        v2->f0x16_8 = v6;
        v2->f0xc_32 = v24;
    }
    v14 = v6;
    v15 = a1->f0x564_8;
    v16 = v14 + v15;
    a1->f0x564_8 = v16 < 4 ? v16 : 4;
    return;
L_1404b12ea:
    v2->f0x16_8 = 0;
    v2->f0xc_32 = 0;
    return;
}

void sub_1404b1310(struct s_1404b1310_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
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
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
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
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(((v1 == NULL) | (v21 == v1)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 1;
    return;
}

void sub_1404b14f0(struct s_1404b14f0_0 *a1, struct s_1404b14f0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v41, *v43, *v46, *v51;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v47, v48, v53;
    uint8_t v8;
    uint128_t v11, v52;
    int64_t v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v42, v44, v49, v50, v54;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != v6) goto continue_1404b158d;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1404b158d:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x10_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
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
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (v35 < 47) {
            v37 = v1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 5);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v38 = (v36 & 0xfffffffffffffff0) * 5;
        v39 = (uint64_t)v5 * 80 + (uint64_t)v3;
        v40 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 80;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = v3;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (uint64_t)v41 + (v42 << 2) + 16;
                    v45 = *(uint32_u *)v44;
                    v47 = a1->f0x0_32 - 1;
                    v46 = (void *)a1->f0x10_64;
                    v48 = (v45 >> 7) & v47;
                    v49 = v48 * 80;
                    v50 = v48;
                    for (;;) {
                        v51 = ((char *)(v46)) + v49;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v47;
                        v49 = v50 * 80;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v45 & 0x7f;
                    *(uint32_u *)(((char *)(v51)) + (v54 << 2) + 16) = *(uint32_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 80;
            } while ((uint64_t)v41 != v39);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}

int8_t class_1463d1380__vf34(uint64_t a1, struct s_1404b17e0_1 *a2)
{
    struct s_1404b17e0_32 *v1;
    struct s_1404b17e0_33 *v2;
    uint64_t v3;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_1404b17e0_32 *)sub_144f12500(a2->f0x9c_32);
    v2 = ((struct s_1404b17e0_33 *)(*(ptr_u *)&g_14a02d000));
    v3 = sub_144eec1e0(v2->f0x0_32);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v3 = sub_1423621a0(v2, a2);
        if ((uint8_t)v3 == 0) {
            if (v1 == NULL || (int32_t)v1->f0x218_32 > -1) {
                return 0;
            }
        }
    } else if (v1 == NULL || (v1->f0x21b_8 & 0x20) == 0) {
        return 0;
    }
    return 1;
}

void sub_1404b1850(struct s_1404b1850_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = ((char *)(v12)) + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = ((char *)(v12)) + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v20)) + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint64_u *)(((char *)(v13)) + 8) = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
