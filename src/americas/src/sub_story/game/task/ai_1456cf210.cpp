#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456cf210.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/physics/physics_140656070.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/animation/animation_1419bf380.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/camera/camera_1456d06a0.h"
#include "americas/src/sub_story/game/audio/audio_1458f39d0.h"

uint64_t class_146525f40::vf6(struct s_1456cf210_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1458f39d0(this->f0x138_32, ((void *)(this->f0x140_64)), a2->f0x10_32);
    if ((uint32_t)v1 != -1) {
        v1 = ((uint64_t)(sub_1456cf760(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 312)), (uint32_t)v1)));
    }
    v2 = a2->f0x20_64 + 32;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v1 = VCALL(v3, 0)(v3, 1);
    }
    *(uint64_u *)v2 = 0;
    return v1;
}

struct class_146525f30 *class_146525f30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_146525f30::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146525f30_vtbl *)((void *)&g_146525f30));
    sub_1456cf2f0(this);
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_1456cf2f0(struct s_1456cf2f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 1;
        v4 = 0;
        do {
            sub_140c3b8f0(*(uint16_u *)(((char *)(v2)) + v4));
            v4 = v4 + 2;
        } while (v3 != v4);
    }
    a1->f0xc_32 = 0;
    return;
}

uint64_t class_146525f40::vf5(struct s_1456cf340_1 *a2)
{
    struct s_1456cf340_32 *v1;
    uint64_t v2, v4, v8;
    struct class_146525f30 *v3, *v5;
    void *v6, *v10;
    int32_t v7, v9, v11;
    uint8_t local_38[17];

    v1 = (struct s_1456cf340_32 *)a2->f0x18_64;
    v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 108)));
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct class_146525f30 *)sub_144f97130(24);
    ((struct class_146525f30 *)(v3))->ctor();
    sub_1456cf460(v3, ((struct s_1400f12f0_0 *)(a2->f0x18_64)));
    v4 = a2->f0x20_64 + 32;
    v5 = ((struct class_146525f30 *)(*(ptr_u *)v4));
    if (__builtin_expect(!!(((v5 == v3) | (v5 == NULL)) == 0), 0)) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    *(ptr_u *)v4 = v3;
    v6 = (void *)(a2->f0x18_64 + 20);
    sub_1456cf920(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 312)), ((struct s_1400155c0_1 *)(local_38)), v6);
    v7 = *(uint32_u *)&local_38[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_38[16] == 0), 0)) {
        v8 = v7 >> 4;
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_38;
    } else {
        v10 = *(ptr_u *)local_38;
        v11 = v7 & 0xf;
        v8 = v7 >> 4;
        *(uint32_u *)(((char *)(v10)) + v8 * 272 + (v11 << 4) + 16) = *(uint32_u *)v6;
        v9 = v11;
    }
    v2 = v9 << 4;
    *(ptr_u *)(((char *)(v10)) + v8 * 272 + v2 + 24) = v3;
    return v2;
}

struct class_146525f30 *class_146525f30::ctor()
{
    this->vt = ((struct class_146525f30_vtbl *)((void *)&g_146525f30));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}

void sub_1456cf460(struct s_1456cf460_0 *a1, struct s_1456cf460_1 *a2)
{
    struct s_1456cf690_0 *v1;
    void *v2, *v6;
    uint32_t v3, v7, v8;
    uint64_t v4, v5;
    uint8_t local_bc[4];
    uint8_t local_b8[12];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (struct s_1456cf690_0 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 108);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a1->f0xc_32 != 0) {
            sub_1456cf2f0(a1); return;
        }
    } else {
        v2 = (void *)a2->f0x18_64;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v3 = 0;
        } else {
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 25))(v2);
        }
        if (__builtin_expect(!!(v3 == a1->f0xc_32), 0)) {
            *(uint32_u *)local_bc = (uint32_t)sub_1456cf690(v1);
            if (v3 != 0) {
                v4 = 0;
                do {
                    *(uint32_u *)&local_b8[8] = v4;
                    *(ptr_u *)local_b8 = a2;
                    *(ptr_u *)local_a8 = local_b8;
                    *(ptr_u *)&local_a8[8] = (void *)sub_143a6b460;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(v256_u *)local_68 = v256(0, 0, 0, 0);
                    sub_143a6b480(*(uint16_u *)(a1->f0x10_64 + (v4 << 1)), local_68, local_a8, ((uint64_t)(local_bc)));
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        } else {
            sub_1456cf2f0(a1);
            v5 = sub_1456cf690(v1);
            if (v3 == 0) {
                return;
            }
            v6 = ((char *)((void *)a1)) + 8;
            v7 = 0;
            do {
                *(ptr_u *)local_b8 = a2;
                *(uint32_u *)&local_b8[8] = v7;
                *(ptr_u *)local_88 = local_b8;
                *(ptr_u *)&local_88[8] = (void *)sub_1456d06a0;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1456cf620(local_bc, local_88, (uint32_t)v5);
                if (*(uint16_u *)local_bc <= 2047) {
                    sub_1456cf640(((struct s_140003fc0_0 *)(v6)), local_bc);
                }
                v8 = v7 + 1;
                v7 = v8;
            } while (v3 != v7);
        }
    }
    return;
}

void sub_1456cf620(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a2;
    sub_140656070(a1, local_28, a3);
    return;
}

void sub_1456cf640(struct s_1456cf640_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_1456cf6f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        *(uint16_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 1)) = *(uint16_u *)a2;
    }
    return;
}

int32_t sub_1456cf690(struct s_1456cf690_0 *a1)
{
    uint128_t v1, v2;

    v1 = v_ashr32x4(v_shl32x4(v_zext8to32x4(a1->f0xc_32), 31), 31) & u128(0x1000000004000, 0x200000000800);
    v2 = v1 | v_shuffle32x4(v1, v1, 2, 3, 2, 3);
    return (uint32_t)(((uint32_t)a1->f0x9_8 << 2) + ((uint64_t)a1->f0xa_8 << 1)) | ((uint32_t)a1->f0x8_8 << 4) | (((uint32_t)a1->f0x10_8 << 20) | a1->f0xb_8) | (uint32_t)(v2 | v_shuffle32x4(v2, v2, 1, 1, 1, 1));
}

void sub_1456cf6f0(struct s_1456cf6f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(2, (uint64_t)a2 << 1);
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 1;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(uint16_u *)v6 = *(uint16_u *)(((char *)(v3)) + v5);
            }
            v5 = v5 + 2;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_1456cf760(struct s_1456cf760_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    uint64_t v4, v6, v14, v19, v20, v25;
    void *v5, *v7, *v13, *v21, *v26;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 272;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            *(uint128_u *)(((char *)(v21)) + (v20 << 4) + 16) = *(uint128_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            *(uint128_u *)(((char *)(v7)) + (v25 << 4) + 16) = *(uint128_u *)(((char *)(v7)) + ((uint64_t)v24 << 4) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v26 = ((char *)(v5)) + (uint64_t)v2 * 272;
    *(uint8_t *)(((char *)(v26)) + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v26;
}

void sub_1456cf920(struct s_1456cf920_0 *a1, struct s_1456cf920_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + (v15 << 4) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b22;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1456cfaf0(a1, v2 << 1);
    }
    return;
}

void sub_1456cfaf0(struct s_1456cfaf0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21;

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
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = ((char *)(v9)) + (v10 << 4);
            v13 = *(uint32_u *)v12;
            v18 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v23 << 4) + 16) = *(uint128_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
