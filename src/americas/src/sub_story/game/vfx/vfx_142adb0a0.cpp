#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_140458340.h"
#include "americas/src/sub_story/game/scene/scene_1404a8960.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410a2fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a30b0.h"
#include "americas/src/sub_story/game/peds/peds_1410a30f0.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/stats/stats_1413c6ad0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/scene/scene_141580d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_14180ecc0.h"
#include "americas/src/sub_story/game/peds/peds_141bb1270.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c790.h"
#include "americas/src/sub_story/game/audio/audio_141fc2860.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb060.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463245b0 *class_1463245b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1463245b0::vf2()
{
    sub_1410a3630(this, 0, 0);
    return sub_142adbc90(this);
}

int32_t class_1463245b0::vf3(void *a2, uint32_t a3)
{
    struct s_142adb0f0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142adb0f0_32 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_141c9c790(v1);
    }
    v2 = sub_142adbc40(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, v1);
    if ((uint8_t)v2 == 0) {
        if (v1->f0x12_16 != 0) {
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    } else {
        sub_1410a3630(this, ((struct s_1410a3630_1 *)(v1)), a3);
    }
    return v2;
}

void sub_142adb180(uint32_t a1)
{
    uint8_t local_10[16];

    *(uint32_u *)local_10 = 3;
    *(uint32_u *)&local_10[4] = a1;
    *(uint64_u *)&local_10[8] = 0;
    sub_141fc2860(local_10);
    sub_141580520(); return;
}

void sub_142adb1b0(struct s_142adb1b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_142adb1b0_32 *v2;
    uint64_t v3, v4, v7, v11;
    struct class_146324580 *v5;
    uint32_t v6, v9, v10, v12, v13;
    void *v8;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a3 == 0) {
            return;
        }
        sub_141580520(); return;
    }
    v2 = (struct s_142adb1b0_32 *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 280;
    do {
        v4 = sub_141580b20(a1->f0x0_32, v2->f0x10_32);
        if (v4 == 0) {
            v5 = (struct class_146324580 *)sub_144f97130(448);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                ((struct class_146324580 *)(v5))->ctor(a1, a2, v2);
            }
            v6 = *(uint32_u *)&g_14ab5d18c;
            if (v6 != *(uint32_u *)&g_14ab5d188) {
                v7 = v6;
                v8 = *(ptr_u *)&g_14ab5d190;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = *(uint32_u *)&g_14ab5d18c;
                if (v10 != 0) {
                    memcpy(v8, ((void *)(*(uint64_u *)&g_14ab5d190)), (uint64_t)v10 << 3);
                }
                v11 = *(uint64_u *)&g_14ab5d190;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(ptr_u *)&g_14ab5d190 = v8;
                *(uint32_u *)&g_14ab5d188 = v9;
                v7 = *(uint32_u *)&g_14ab5d18c;
            }
            *(uint32_u *)&g_14ab5d18c = v7 + 1;
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        } else {
            memcpy(((void *)(v4 + 48)), v2, 280);
        }
        v12 = a1->f0x0_32;
        v13 = v2->f0x10_32;
        if (v2->f0xc_8 != 1) {
            sub_142adb3e0(v12, v13, 0x796a071d);
        } else {
            sub_1413c6ad0(v12, v13, 0x796a071d);
        }
        v2 = ((struct s_1404a8960_32 *)(((char *)((void *)v2)) + 280));
        v3 = v3 - 280;
    } while (v3 != 0);
    if (a3 == 0) {
        return;
    }
    sub_141580520(); return;
}

struct class_146324580 *class_146324580::ctor(struct s_1410a3630_1 *a2, uint8_t a3, void *a4)
{
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_3(a3);
    this->vt = ((struct class_146324580_vtbl *)((void *)&g_146324580));
    this->f0x28_32 = a2->f0x0_32;
    this->f0x2c_8 = a2->f0x18_8;
    memcpy(((char *)((void *)this)) + 48, a4, 280);
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x158_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    return this;
}

int32_t sub_142adb3e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_10[16];

    *(uint32_u *)local_10 = 0;
    *(uint32_u *)&local_10[4] = a1;
    *(uint32_u *)&local_10[8] = a2;
    *(uint32_u *)&local_10[12] = a3;
    return sub_141fc2860(local_10);
}

struct class_146324580 *class_146324580::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void *class_146324580::vf1(void *a2)
{
    *(uint32_u *)a2 = this->f0x144_32;
    return a2;
}

int32_t class_146324580::vf3(void *a2, uint32_t a3)
{
    struct s_142adb450_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_142adb450_32 *)sub_144f97130(16);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    v2 = sub_142adbb00(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, v1);
    if ((uint8_t)v2 == 0) {
        if (v1->f0xa_16 != 0) {
            v3 = v1->f0x0_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    } else {
        sub_1410a3130(this, ((struct s_1410a3130_1 *)(v1)), a3);
    }
    return v2;
}

struct class_146324550 *class_146324550::ctor(void *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = (void *)a6;
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor_3(a4);
    this->vt = ((struct class_146324550_vtbl *)((void *)&g_146324550));
    this->f0x28_32 = *(uint32_u *)a2;
    this->f0x2c_8 = a3;
    this->f0x30_32 = *(uint32_u *)v1;
    memcpy(((char *)((void *)this)) + 64, v2, 320);
    this->f0x190_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    return this;
}

void *class_146324550::vf1(void *a2)
{
    *(uint32_u *)a2 = this->f0x140_32;
    return a2;
}

int32_t class_146324550::vf3(void *a2, uint32_t a3)
{
    struct s_142adb570_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;

    v1 = (struct s_142adb570_32 *)sub_144f97130(32);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = sub_142adb630(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), a2, v1);
    if ((uint8_t)v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v1->f0x14_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 224;
            do {
                VCALL(v3, 0)(v3, 0);
                v3 = ((char *)(v3)) + 224;
                v5 = v5 - 224;
            } while (v5 != 0);
            v3 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    } else {
        sub_1410a2fa0(this, v1, a3, 0);
    }
    return v2;
}

int32_t sub_142adb630(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142adb670(), ((uint64_t)(a3)));
}

struct class_14659e650 *sub_142adb670(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146990720));
}

void sub_142adb680(void *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12, v14, v15, v17, v18, v19, v20, v32;
    void *v2, *v10, *v13, *v16, *v33;
    uint64_t v5, v21, v22;
    uint128_t v7, v11;
    struct s_142adb680_32 *v23, *v29, *v31;
    struct s_142adb680_33 *v24, *v34;
    struct s_142adb680_34 *v25;
    uint8_t v26;
    struct s_142adb680_36 *v27;
    struct s_142adb680_37 *v28;
    struct s_142adb680_35 *v30;

    v1 = *(uint32_u *)&g_14ab5d198;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab5d1a0;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_14ab5d1a0;
        v5 = *(uint64_u *)a1;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = (uint32_t)v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = ((char *)(v13)) + (v15 << 4);
                    if (*(uint32_u *)v16 != (uint32_t)v5 || *(uint32_u *)(((char *)(v16)) + 4) != (uint32_t)(v5 >> 32)) goto continue_142adb707;
                    v17 = v15 | (v9 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b12;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v4 = v17;
                        v3 = v17;
                        goto L_b12;
                    }
                    v4 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                            v3 = v18;
                            goto L_b12;
                        }
                        v19 = v4 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            v4 = v3;
                            goto L_b12;
                        }
                        v4 = v19;
                    }
                continue_142adb707:
                    v20 = (v14 - 1) & v14;
                    v14 = v20;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b12:
    v21 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v22 = (uint64_t)v2 + (v21 + 16) + 8;
    v23 = ((struct s_142adb680_32 *)(*(ptr_u *)v22));
    v24 = (struct s_142adb680_33 *)v23->f0x188_64;
    if (a2 == 0) {
        v25 = ((struct s_142adb680_34 *)(*(ptr_u *)&g_14ab5d1a8));
        if (v24 == NULL) {
            v26 = v23->f0x180_64 != 0;
            v21 = (v21 & 0xffffffffffffff00) | v26;
            if (__builtin_expect(!!((((void *)v25 == v23) | v26) != 1), 1)) {
                VCALL(v23, 0)(v23, 1, v24, v21);
                goto L_b25;
            }
        }
        if (__builtin_expect(!!((void *)v25 != v23), 0)) {
            v27 = ((struct s_142adb680_36 *)(*(ptr_u *)&g_14ab5d1b0));
            if ((void *)v27 == v23) {
                v28 = (struct s_142adb680_37 *)v27->f0x188_64;
                *(ptr_u *)&g_14ab5d1b0 = v28;
                v23->f0x188_64 = 0;
                if (v28 != NULL) {
                    v28->f0x180_64 = 0;
                }
            } else {
                v29 = (struct s_142adb680_32 *)v23->f0x180_64;
                v24->f0x180_64 = (uint64_t)v29;
                v24 = (struct s_142adb680_33 *)v23->f0x188_64;
                v29->f0x188_64 = (uint64_t)v24;
                *(uint128_u *)&v23->f0x180_64 = 0;
            }
        } else {
            v30 = (struct s_142adb680_35 *)v25->f0x180_64;
            *(ptr_u *)&g_14ab5d1a8 = v30;
            v23->f0x180_64 = 0;
            if (v30 == NULL) {
                *(uint64_u *)&g_14ab5d1b0 = 0;
            } else {
                v30->f0x188_64 = 0;
            }
        }
        *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 - 1;
        v31 = ((struct s_142adb680_32 *)(*(ptr_u *)v22));
        if (v31 != NULL) {
            VCALL(v31, 0)(v31, 1, v24, v21);
        }
    L_b25:
        if (__builtin_expect(!!(v4 == v3), 0)) {
            sub_142adb970(v3); return;
        }
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                v3 = v4;
                sub_142adb970(v3); return;
            }
            v32 = v4 + 1;
            v4 = v32;
        } while (v3 != v4);
        sub_142adb970(v3); return;
    }
    if (v24 != NULL) {
        return;
    }
    v33 = *(ptr_u *)&g_14ab5d1a8;
    if (((v33 == v23) | (v23->f0x180_64 != 0)) != 0) {
        return;
    }
    v34 = ((struct s_142adb680_33 *)(*(ptr_u *)&g_14ab5d1b0));
    if (v34 == NULL) {
        *(ptr_u *)&g_14ab5d1b0 = v23;
    } else {
        v34->f0x180_64 = (uint64_t)v23;
        v23->f0x188_64 = (uint64_t)v34;
        *(ptr_u *)&g_14ab5d1b0 = v23;
        if (v33 != NULL) {
            *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 + 1;
            return;
        }
    }
    *(ptr_u *)&g_14ab5d1a8 = v23;
    *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 + 1;
    return;
}

void sub_142adb970(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v20, v21;
    void *v2, *v7, *v13, *v18;
    uint64_t v5, v6, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab5d1a0;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab5d198;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v3 < v15 ? v11 : 0) + (v3 - v15) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v17 = v4;
            v18 = ((char *)(v2)) + (uint64_t)v3 * 272;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v18)) + (v17 << 4) + 16) = *(uint128_u *)v13;
            v2 = *(ptr_u *)&g_14ab5d1a0;
            v7 = ((char *)(v2)) + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v14 = v4;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v14) {
            v22 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(uint128_u *)(((char *)(v7)) + (v22 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v21 << 4) + 16);
            v2 = *(ptr_u *)&g_14ab5d1a0;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab5d198 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_14ab5d19c = *(uint32_u *)&g_14ab5d19c - 1;
    return;
}

int32_t sub_142adbb00(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142adbb40(), ((uint64_t)(a3)));
}

struct class_14659e650 *sub_142adbb40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697f510));
}

void class_146324580::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = ((struct class_146324580_vtbl *)((void *)&g_146324580));
    this->vf2();
    if (this->f0x1ba_16 != 0) {
        v1 = this->f0x1b0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x1aa_16 != 0) {
        v2 = this->f0x1a0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x19a_16 != 0) {
        v3 = this->f0x190_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x18a_16 != 0) {
        v4 = this->f0x180_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x17a_16 != 0) {
        v5 = this->f0x170_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x16a_16 != 0) {
        v6 = this->f0x160_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x15a_16 != 0) {
        v7 = this->f0x150_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor(); return;
}

int32_t sub_142adbc40(struct s_144079490_0 *a1, void *a2, void *a3)
{
    return sub_141795170(a1, a2, ((void *)(&g_14678d1bb)), sub_142adbc80(), ((uint64_t)(a3)));
}

struct class_14659e650 *sub_142adbc80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14697f7b8));
}

uint64_t sub_142adbc90(struct class_1463245b0 *a1)
{
    struct class_1463245b0 *v1;
    struct class_1463245b0 *v2;
    struct class_1463245b0 *v3;
    struct class_1463245b0 *v4;

    v2 = (struct class_1463245b0 *)a1->f0x18_64;
    v1 = (struct class_1463245b0 *)a1->f0x20_64;
    v3 = ((struct class_1463245b0 *)(*(ptr_u *)&g_14ab6c820));
    if ((((void *)v3 == a1) | (((uint64_t)v1 | (uint64_t)v2) != 0)) != 1) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!((void *)v3 != a1), 0)) {
        v4 = ((struct class_1463245b0 *)(*(ptr_u *)&g_14ab6c828));
        if (__builtin_expect(!!((void *)v4 == a1), 1)) {
            *(uint64_u *)&g_14ab6c828 = v4->f0x20_64;
            a1->f0x20_64 = 0;
            v2 = ((struct class_1463245b0 *)(*(ptr_u *)&g_14ab6c828));
            if (v2 != NULL) {
                v2->f0x18_64 = 0;
            }
        } else {
            v2->f0x20_64 = a1->f0x20_64;
            v1->f0x18_64 = (uint64_t)v2;
            *(uint128_u *)&a1->f0x18_64 = 0;
        }
    } else {
        *(uint64_u *)&g_14ab6c820 = v3->f0x18_64;
        a1->f0x18_64 = 0;
        v2 = ((struct class_1463245b0 *)(*(ptr_u *)&g_14ab6c820));
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            *(uint64_u *)&g_14ab6c828 = 0;
        } else {
            v2->f0x20_64 = 0;
        }
    }
    *(uint64_u *)&g_14ab6c830 = *(uint64_u *)&g_14ab6c830 - 1;
    return (uint64_t)v2;
}

void class_1463245b0::dtor()
{
    this->vt = ((struct class_1463245b0_vtbl *)((void *)&g_1463245b0));
    this->vf2();
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor(); return;
}
