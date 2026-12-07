#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b1ba90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_140fa2b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52fe0.h"
#include "americas/src/sub_story/game/system/system_14435be70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_145242ed0.h"
#include "americas/src/sub_story/game/task/ai_145242f80.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dce60.h"

uint64_t class_1465ec240::vf2(struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    return sub_145b1baa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), a2, a3, a4, a5);
}

uint64_t sub_145b1baa0(struct s_145b1bca0_0 *a1, struct s_145b1baa0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v5;
    struct s_145b1baa0_32 *v2;
    uint8_t v3;
    uint64_t v4, v6, v7;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[17];

    v1 = a2->f0x20_32;
    *(uint64_u *)local_50 = a2->f0x0_64;
    *(uint32_u *)&local_50[8] = v1;
    v2 = (struct s_145b1baa0_32 *)sub_145b1bbb0();
    if (v2 != NULL) {
        ((struct class_1465e8820 *)((struct class_1465e8820 *)v2))->ctor(a2);
    }
    local_54 = 2;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_1452436c0(((struct s_1400525e0_35 *)(v2->f0x20_64)), &local_54);
        if (((local_54 != 1) | a4) == 0) {
            v2->f0x1c_32 = 3;
            sub_1403ca850(v2, 0);
        }
    } else if (a4 == 0 || (v2->f0x24a_8 & 4) != 0) {
        v3 = a5;
        v2->f0x1c_32 = 3;
        sub_1403ca850(v2, 0);
        v2->f0x3e_8 = v3;
    }
    sub_144e7cb80(v2, 0);
    v4 = sub_145b1bca0(a1, ((struct s_1400155c0_1 *)(local_40)), ((struct s_14001b020_1 *)(local_50)));
    if (*(uint8_t *)&local_40[16] == 1) {
        v5 = *(uint32_u *)&local_40[12];
        v6 = v5 & 0xf;
        v7 = (uint64_t)(v5 >> 4) * 400 + *(uint64_u *)local_40 + v6 * 24;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)local_50;
        *(ptr_u *)(v7 + 32) = v2;
        v4 = v6 * 3;
    }
    return v4;
}

void *sub_145b1bbb0(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab06e8)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 680, 16);
    }
    return v1;
}

struct class_1465e8820 *class_1465e8820::ctor(struct s_1403ca280_1 *a2)
{
    void *v1;

    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->ctor(((struct s_145242f80_1 *)(a2)));
    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1465e8820_vtbl *)((void *)&g_1465e8820));
    ((struct class_1465e8690 *)((struct class_1465e8690 *)v1))->ctor_2();
    this->f0x2a0_8 = this->f0x2a0_8 & 0xf8;
    sub_145b1bc60(v1, ((struct s_1400525e0_35 *)(a2->f0x0_64)));
    return this;
}

struct class_1465e8690 *class_1465e8690::ctor_2()
{
    this->ctor();
    this->vt = ((struct class_1465e8690_vtbl *)((void *)&g_1465e8690));
    return this;
}

void sub_145b1bc60(void *a1, struct s_144da64b0_0 *a2)
{
    void *v1;
    uint32_t v2, v3;

    if ((uint32_t)sub_144debc60(a2) != 0) {
        v1 = ((char *)(a1)) + 8;
        v2 = 0;
        for (;;) {
            sub_141d52fe0(((struct s_140003fc0_0 *)(v1)));
            v3 = v2 + 1;
            if (v3 < (uint32_t)sub_144debc60(a2)) {
                v2 = v3;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_145b1bca0(struct s_145b1bca0_0 *a1, struct s_145b1bca0_1 *a2, struct s_145b1bca0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v3, v7, v8;
    void *v5, *v12, *v17, *v27;
    uint8_t v10;
    uint128_t v13;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_32;
            v5 = (void *)a1->f0x8_64;
            v6 = v1 - 1;
            v7 = ((v3 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v4 ^ v7)) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = ((char *)(v5)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        local_78 = (uint64_t)a3;
                        local_88 = (uint64_t)a2;
                        local_80 = v3;
                        local_70 = v16;
                        v17 = ((char *)(v12)) + (uint64_t)v16 * 24;
                        if (__builtin_expect(!!((uint8_t)sub_144ea5ef0(*(uint64_u *)(((char *)(v17)) + 16), *(uint32_u *)(((char *)(v17)) + 24), ((void *)(v3)), v4) != 0), 0)) {
                            v18 = v1 << 4;
                            v19 = v16 | (v11 << 4);
                            if (__builtin_expect(!!(v19 != v18), 0)) {
                                v20 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                        v21 = v20;
                                        goto L_b19;
                                    }
                                    v22 = v20 + 1;
                                    v20 = v22;
                                } while (v18 != v20);
                                v21 = v18;
                            } else {
                                v21 = v18;
                            }
                        L_b19:
                            a2->f0x8_32 = v18;
                            a2->f0xc_32 = v21;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return v21;
                        }
                        v15 = (v15 - 1) & v15;
                        local_8c = v15;
                        if (v15 == 0) break;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (__builtin_expect(!!(v26 == v28), 0)) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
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
                v21 = v28;
                break;
            }
            v2 = v24;
        }
        sub_145b1bf20(a1, v2 << 1);
    }
    return v21;
}

void sub_145b1bf20(struct s_145b1bf20_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v17, *v20, *v24, *v25, *v27;
    uint32_t v2, v3, v14, v18, v22;
    uint64_t v4, v5, v6, v7, v10, v13, v15, v16, v19, v23, v26;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = ((char *)(v9)) + v10 * 24;
            v13 = *(uint32_u *)(((char *)(v12)) + 8);
            v14 = a1->f0x0_32 - 1;
            v15 = ((*(uint64_u *)v12 + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
            v16 = ((v15 >> 47) ^ (v13 ^ v15)) * 0x9ddfea08eb382d69;
            v18 = ((v16 >> 47) ^ v16) * 0x9ddfea08eb382d69;
            v17 = (void *)a1->f0x8_64;
            v19 = (v18 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v17)) + v19 * 400;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            v24 = ((char *)(v20)) + v23 * 24;
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v12;
            v25 = ((char *)(v12)) + 16;
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v25 = 0;
            *(uint64_u *)(((char *)(v24)) + 32) = v26;
            *(uint8_t *)v11 = 128;
            v27 = *(ptr_u *)v25;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 1, v26, v14);
            }
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
