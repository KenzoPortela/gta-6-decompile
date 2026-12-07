#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc4b0.h"
#include "americas/src/sub_story/game/peds/peds_140f51c90.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/task/ai_1417918b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_14300e070(void)
{
    sub_14300e780(((struct s_14300e780_0 *)(&g_147f03378))); return;
}

void sub_14300e080(void)
{
    uint16_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_147f035b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147f035a0;
    v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint16_u *)(((char *)(v5)) + 18);
        if (v6 != 0) {
            sub_14300e0e0(((void *)(*(uint64_u *)(((char *)(v5)) + 8))), v6);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_14300e0e0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 6);
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        if (*(uint16_u *)(((char *)(v4)) + 66) != 0) {
            v5 = *(uint64_u *)(((char *)(v4)) + 56);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 50) != 0) {
            v6 = *(uint64_u *)(((char *)(v4)) + 40);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 34) != 0) {
            v7 = *(uint64_u *)(((char *)(v4)) + 24);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 18) == 0) goto continue_b14;
        v8 = *(uint64_u *)(((char *)(v4)) + 8);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b14:
        v3 = v3 + 72;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14659e650 *sub_14300e180(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c610));
}

void sub_14300e190(uint64_t a1, struct s_14300e190_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 24;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint16_u *)(((char *)(v5)) + 18);
        if (v6 != 0) {
            sub_14300e0e0(((void *)(*(uint64_u *)(((char *)(v5)) + 8))), v6);
        }
        v4 = v4 + 24;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_14300e1f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c550));
}

void sub_14300e200(uint64_t a1, struct s_14300e200_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_14300e0e0(((void *)(a2->f0x8_64)), v1); return;
}

struct class_14659e650 *sub_14300e220(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c458));
}

struct class_14659e650 *sub_14300e230(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c1b0));
}

struct class_14659e650 *sub_14300e240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9c0b8));
}

struct s_1417918b0_0 *sub_14300e250(void)
{
    struct s_1417918b0_0 *v1;

    v1 = (struct s_1417918b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_1417918b0(v1);
    }
    return v1;
}

struct class_1463b9650 *sub_14300e280(void)
{
    struct class_1463b9650 *v1;

    v1 = (struct class_1463b9650 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_14300e2b0(uint64_t a1, struct class_1463b9650 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463b9650 *class_1463b9650::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463b9650_vtbl *)((void *)&g_1463b9650));
    sub_14300e400(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void *sub_14300e330(struct s_14300e330_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v14;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x10_64;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) == a2) {
                        v2 = v13 | (v7 << 4);
                        v14 = v2 == -1;
                        return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = v2 == -1;
    return (void *)(v14 ? 0 : (v14 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
}

void sub_14300e400(struct s_14300e400_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 656;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 42) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 82) != 0) {
                v8 = *(uint64_u *)(((char *)(v5)) + 72);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 122) != 0) {
                v10 = *(uint64_u *)(((char *)(v5)) + 112);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 162) != 0) {
                v12 = *(uint64_u *)(((char *)(v5)) + 152);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 202) != 0) {
                v14 = *(uint64_u *)(((char *)(v5)) + 192);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 242) != 0) {
                v16 = *(uint64_u *)(((char *)(v5)) + 232);
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 282) != 0) {
                v18 = *(uint64_u *)(((char *)(v5)) + 272);
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 322) != 0) {
                v20 = *(uint64_u *)(((char *)(v5)) + 312);
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 362) != 0) {
                v22 = *(uint64_u *)(((char *)(v5)) + 352);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 402) != 0) {
                v24 = *(uint64_u *)(((char *)(v5)) + 392);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 442) != 0) {
                v26 = *(uint64_u *)(((char *)(v5)) + 432);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 482) != 0) {
                v28 = *(uint64_u *)(((char *)(v5)) + 472);
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 522) != 0) {
                v30 = *(uint64_u *)(((char *)(v5)) + 512);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 562) != 0) {
                v32 = *(uint64_u *)(((char *)(v5)) + 552);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 602) != 0) {
                v34 = *(uint64_u *)(((char *)(v5)) + 592);
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
        *(uint8_t *)v35 = 128;
        if (*(uint16_u *)(((char *)(v5)) + 642) == 0) goto continue_b66;
        v36 = *(uint64_u *)(((char *)(v5)) + 632);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    continue_b66:
        v4 = v4 + 656;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_14300e6f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9be68));
}

struct s_140f51c90_0 *sub_14300e700(void)
{
    struct s_140f51c90_0 *v1;

    v1 = (struct s_140f51c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_140f51c90(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14300e730(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a9bc80));
}

struct s_140cdc4c0_0 *sub_14300e740(void)
{
    struct s_140cdc4c0_0 *v1;

    v1 = (struct s_140cdc4c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_140cdc4c0(v1);
    }
    return v1;
}

void sub_14300e770(uint64_t a1, struct s_14300e780_0 *a2)
{
    sub_14300e780(a2); return;
}

void sub_14300e780(struct s_14300e780_0 *a1)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v8, v9;
    struct s_14300e780_32 *v4;
    void *v7;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x20_64 + v3 + 8)));
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_1459e60c0(((void *)(v4->f0x8_64)), v4->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    if (a1->f0x2a_16 != 0) {
        v5 = a1->f0x20_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0x12_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
    v9 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v7)) + v9 + 8))));
        v9 = v9 + 24;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7))); return;
    }
    return;
}
