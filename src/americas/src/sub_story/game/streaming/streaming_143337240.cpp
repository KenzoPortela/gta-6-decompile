#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf1a0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/script/script_142ac8fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433368b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a7da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145946890.h"
#include "americas/src/sub_story/game/peds/peds_145986bf0.h"
#include "americas/src/sub_story/game/task/ai_145a67210.h"
#include "americas/src/sub_story/game/streaming/streaming_145aae080.h"
#include "americas/src/sub_story/game/streaming/streaming_145aae170.h"

void sub_143337240(struct s_143337240_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_1433372c0_0 *v4;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1433372c0_0 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_1433372c0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x22_16 != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_1433372c0(struct s_1433372c0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5, v6;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x18_64 + (v2 << 3));
            if (v4 != 0) {
                sub_1433372c0(((struct s_1433372c0_0 *)(v4)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                v3 = a1->f0x20_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_1463f8828 *sub_143337340(void)
{
    struct class_1463f8828 *v1;

    v1 = (struct class_1463f8828 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt = ((struct class_1463f8828_vtbl *)((void *)&g_1463f8828));
        sub_145a67210(((struct s_142ac9270_0 *)(((char *)((void *)v1)) + 8)));
    }
    return v1;
}

void sub_143337380(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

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
        if (*(uint16_u *)(((char *)(v4)) + 34) == 0) goto continue_b7;
        v6 = *(uint64_u *)(((char *)(v4)) + 24);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b7:
        v3 = v3 + 72;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_1433373f0(struct s_1433373f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v8, v9, v11, v14, v16, v19;
    struct s_1433373f0_0 *v2;
    uint16_t v6, v12;
    void *v7, *v10;
    struct s_1433373f0_32 *v13, *v15;
    struct s_1433368b0_0 *v17;
    uint32_t v18;

    v1 = (uint64_t)a2 * 112 + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x6a_16 != 0) {
            v3 = v2->f0x60_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v2->f0x5a_16 != 0) {
            v4 = v2->f0x50_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0x4a_16 != 0) {
            v5 = v2->f0x40_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = v2->f0x3a_16;
        if (v6 != 0) {
            v7 = (void *)v2->f0x30_64;
            v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
            v9 = 0;
            do {
                v10 = ((char *)(v7)) + v9;
                if (*(uint16_u *)(((char *)(v10)) + 18) == 0) goto continue_b15;
                v11 = *(uint64_u *)(((char *)(v10)) + 8);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b15:
                v9 = v9 + 24;
            } while (v8 != v9);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
        v12 = v2->f0x2a_16;
        if (v12 == 0) goto continue_b31;
        v13 = (struct s_1433373f0_32 *)v2->f0x20_64;
        v14 = ((uint32_t)((uint64_t)v12 * 3) << 4) + (uint64_t)v13;
        v15 = v13;
        do {
            v15->f0x24_32 = 0;
            v16 = v15->f0x28_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v15->f0x20_32 = 0;
            v15->f0x28_64 = 0;
            v17 = (struct s_1433368b0_0 *)v15->f0x18_64;
            v18 = v15->f0x14_32;
            if (v18 != 0) {
                v19 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 5);
                do {
                    sub_1433368b0(v17);
                    v17 = ((struct s_1433368b0_0 *)(((char *)((void *)v17)) + 48));
                    v19 = v19 - 48;
                } while (v19 != 0);
                v17 = (struct s_1433368b0_0 *)v15->f0x18_64;
            }
            v15->f0x14_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            v15->f0x10_32 = 0;
            v15->f0x18_64 = 0;
            v15 = ((struct s_1433373f0_32 *)(((char *)((void *)v15)) + 48));
        } while ((uint64_t)v15 != v14);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    continue_b31:
        v2 = ((struct s_1433373f0_0 *)(((char *)((void *)v2)) + 112));
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14659e650 *sub_143337580(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b11a20));
}

struct class_14659e650 *sub_143337590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b11958));
}

struct class_1463f8818 *sub_1433375a0(void)
{
    struct class_1463f8818 *v1;

    v1 = (struct class_1463f8818 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463f8818 *)(v1))->ctor();
    }
    return v1;
}

void sub_1433375d0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = (uint64_t)a2 * 104;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 98) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 88);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 82) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 72);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 66) == 0) goto continue_b10;
        v6 = *(uint64_u *)(((char *)(v3)) + 56);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v2 = v2 + 104;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143337650(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        if (*(uint16_u *)(((char *)(v3)) + 50) != 0) {
            v4 = *(uint64_u *)(((char *)(v3)) + 40);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 34) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 24);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 18) == 0) goto continue_b10;
        v6 = *(uint64_u *)(((char *)(v3)) + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b10:
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_1463f8808 *sub_1433376d0(void)
{
    struct class_1463f8808 *v1;

    v1 = (struct class_1463f8808 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8808_vtbl *)((void *)&g_1463f8808));
        v1->f0x8_32 = 0;
        sub_140b85030(((struct s_140b84d70_1 *)(((char *)((void *)v1)) + 16)));
    }
    return v1;
}

void sub_143337710(uint64_t a1, struct class_1463f8808 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1463f8808_vtbl *)((void *)&g_1463f8808));
    a2->f0x8_32 = 0;
    v1 = ((char *)((void *)a2)) + 16;
    sub_140b85030(((struct s_140b84d70_1 *)(v1))); return;
}

struct class_14659e650 *class_1463f8808__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10fa0));
}

struct class_1463f8768 *sub_143337740(void)
{
    struct class_1463f8768 *v1;

    v1 = (struct class_1463f8768 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8768_vtbl *)((void *)&g_1463f8768));
    }
    return v1;
}

void sub_143337770(uint64_t a1, struct class_1463f8768 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463f8768_vtbl *)((void *)&g_1463f8768));
    }
    return;
}

struct class_14659e650 *class_1463f8768__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10ef8));
}

struct class_14659e650 *sub_143337790(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10ed8));
}

struct class_14659e650 *sub_1433377a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10de0));
}

struct class_14659e650 *sub_1433377b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10d10));
}

struct class_14659e650 *sub_1433377c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10cb8));
}

struct s_145a67210_0 *sub_1433377d0(void)
{
    struct s_145a67210_0 *v1;

    v1 = (struct s_145a67210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a67210(v1);
    }
    return v1;
}

void sub_143337800(uint64_t a1, struct s_145a67210_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a67210(a2); return;
    }
    return;
}

void sub_143337810(uint64_t a1, struct s_143337810_1 *a2)
{
    uint16_t v1, v5, v6;
    void *v2, *v7, *v10;
    uint64_t v3, v4, v8, v9, v11, v12;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x40_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4 + 16))));
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v5 = a2->f0x32_16;
    if (v5 == 0) {
        v6 = a2->f0x1a_16;
        if (v6 == 0) {
            return;
        }
        sub_1433373f0(((struct s_1433373f0_0 *)(a2->f0x10_64)), v6); return;
    }
    v7 = (void *)a2->f0x28_64;
    v8 = (uint64_t)v5 * 72;
    v9 = 0;
    do {
        v10 = ((char *)(v7)) + v9;
        if (*(uint16_u *)(((char *)(v10)) + 66) != 0) {
            v11 = *(uint64_u *)(((char *)(v10)) + 56);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        if (*(uint16_u *)(((char *)(v10)) + 34) == 0) goto continue_b13;
        v12 = *(uint64_u *)(((char *)(v10)) + 24);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v9 = v9 + 72;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    v6 = a2->f0x1a_16;
    if (v6 == 0) {
        return;
    }
    sub_1433373f0(((struct s_1433373f0_0 *)(a2->f0x10_64)), v6); return;
}

struct class_14659e650 *sub_1433378d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10a00));
}

struct class_1463f87e0 *sub_1433378e0(void)
{
    struct class_1463f87e0 *v1;

    v1 = (struct class_1463f87e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f87e0_vtbl *)((void *)&g_1463f87e0));
    }
    return v1;
}

int8_t class_1463f87e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0x477bcfe5);
}

void *class_1463f87e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x477bcfe5;
    return a2;
}

void *sub_143337940(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc25d6d8f;
    return a2;
}

struct class_1463f82b0 *sub_143337950(void)
{
    struct class_1463f82b0 *v1;

    v1 = (struct class_1463f82b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463f82b0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1463f82b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0x98fdb3c4);
}

void *class_1463f82b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x98fdb3c4;
    return a2;
}

struct class_1463f8280 *sub_1433379b0(void)
{
    struct class_1463f8280 *v1;

    v1 = (struct class_1463f8280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8280_vtbl *)((void *)&g_1463f8280));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

int8_t class_1463f8280__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0xcdfe506);
}

void *class_1463f8280__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcdfe506;
    return a2;
}

struct class_1463f8250 *sub_143337a10(void)
{
    struct class_1463f8250 *v1;

    v1 = (struct class_1463f8250 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8250_vtbl *)((void *)&g_1463f8250));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

int8_t class_1463f8250__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0x8952bf1c);
}

void *class_1463f8250__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8952bf1c;
    return a2;
}

struct class_1463f87b0 *sub_143337a70(void)
{
    struct class_1463f87b0 *v1;

    v1 = (struct class_1463f87b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f87b0_vtbl *)((void *)&g_1463f87b0));
        v1->f0x8_64 = 0;
    }
    return v1;
}

int8_t class_1463f87b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0xe5233905);
}

void *class_1463f87b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe5233905;
    return a2;
}

struct class_1463f8220 *sub_143337ad0(void)
{
    struct class_1463f8220 *v1;

    v1 = (struct class_1463f8220 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463f8220 *)(v1))->ctor();
    }
    return v1;
}

void sub_143337b00(uint64_t a1, struct class_1463f8220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463f8220 *)(a2))->ctor(); return;
}

struct class_1463f8220 *class_1463f8220::ctor()
{
    this->vt = ((struct class_1463f8220_vtbl *)((void *)&g_1463f8220));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 1;
    return this;
}

int8_t class_1463f8220__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0xc56aa19d);
}

void *class_1463f8220__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc56aa19d;
    return a2;
}

struct class_14659e650 *class_1463f8220__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b106b0));
}

struct class_1463f8780 *sub_143337b80(void)
{
    struct class_1463f8780 *v1;

    v1 = (struct class_1463f8780 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8780_vtbl *)((void *)&g_1463f8780));
        v1->f0x8_64 = 0;
    }
    return v1;
}

int8_t class_1463f8780__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0xf6468bc0);
}

void *class_1463f8780__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf6468bc0;
    return a2;
}

struct class_1463f81f0 *sub_143337be0(void)
{
    struct class_1463f81f0 *v1;

    v1 = (struct class_1463f81f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463f81f0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1463f81f0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc25d6d8f) | (a2 == 0x978999e8);
}

void *class_1463f81f0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x978999e8;
    return a2;
}

struct class_1463f8740 *sub_143337c40(void)
{
    struct class_1463f8740 *v1;

    v1 = (struct class_1463f8740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463f8740_vtbl *)((void *)&g_1463f8740));
    }
    return v1;
}

void sub_143337c70(uint64_t a1, struct class_1463f8740 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463f8740_vtbl *)((void *)&g_1463f8740));
    }
    return;
}

int8_t class_1463f8740__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0xc25d6d8f;
}

struct class_14659e650 *class_1463f8740__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b104a8));
}

struct class_14659e650 *sub_143337ca0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10468));
}

struct s_143337d30_0 *sub_143337cb0(void)
{
    struct s_143337d30_0 *v1;

    v1 = (struct s_143337d30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_143337d30(v1);
    }
    return v1;
}

void sub_143337ce0(uint64_t a1, struct s_143337d30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143337d30(a2); return;
}

void sub_143337cf0(uint64_t a1, struct s_143337cf0_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v2 = a2->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_143337d30_0 *sub_143337d30(struct s_143337d30_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}

struct class_14659e650 *sub_143337d60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b101f8));
}

struct class_14659e650 *sub_143337d70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b10128));
}

struct s_143337f00_0 *sub_143337d80(void)
{
    struct s_143337f00_0 *v1;

    v1 = (struct s_143337f00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_143337f00(v1);
    }
    return v1;
}

void sub_143337db0(uint64_t a1, struct s_143337f00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143337f00(a2); return;
}

void sub_143337dc0(uint64_t a1, struct s_143337dc0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v9, v12, v14, v17;
    uint16_t v4, v10;
    void *v5, *v8;
    struct s_143337dc0_32 *v11, *v13;
    struct s_1433368b0_0 *v15;
    uint32_t v16;

    if (a2->f0x62_16 != 0) {
        v1 = a2->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x52_16 != 0) {
        v2 = a2->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x42_16 != 0) {
        v3 = a2->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = a2->f0x32_16;
    if (v4 != 0) {
        v5 = (void *)a2->f0x28_64;
        v6 = (uint64_t)v4 * 24;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            if (*(uint16_u *)(((char *)(v8)) + 18) == 0) goto continue_b14;
            v9 = *(uint64_u *)(((char *)(v8)) + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b14:
            v7 = v7 + 24;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = a2->f0x22_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_143337dc0_32 *)a2->f0x18_64;
    v12 = (uint64_t)v10 * 48 + (uint64_t)v11;
    v13 = v11;
    do {
        v13->f0x24_32 = 0;
        v14 = v13->f0x28_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v13->f0x20_32 = 0;
        v13->f0x28_64 = 0;
        v15 = (struct s_1433368b0_0 *)v13->f0x18_64;
        v16 = v13->f0x14_32;
        if (v16 != 0) {
            v17 = (uint64_t)v16 * 48;
            do {
                sub_1433368b0(v15);
                v15 = ((struct s_1433368b0_0 *)(((char *)((void *)v15)) + 48));
                v17 = v17 - 48;
            } while (v17 != 0);
            v15 = (struct s_1433368b0_0 *)v13->f0x18_64;
        }
        v13->f0x14_32 = 0;
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v13->f0x10_32 = 0;
        v13->f0x18_64 = 0;
        v13 = ((struct s_1433373f0_32 *)(((char *)((void *)v13)) + 48));
    } while ((uint64_t)v13 != v12);
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11))); return;
    }
    return;
}

struct s_143337f00_0 *sub_143337f00(struct s_143337f00_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 0;
    return a1;
}

struct class_14659e650 *sub_143337f40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fe98));
}

struct class_14659e650 *sub_143337f50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fe40));
}

void sub_143337f60(uint64_t a1, struct s_143337f60_1 *a2)
{
    uint64_t v1, v4, v5, v7, v10, v12, v15;
    uint16_t v2, v8;
    void *v3, *v6;
    struct s_143337f60_32 *v9, *v11;
    struct s_1433368b0_0 *v13;
    uint32_t v14;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x1a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 * 24;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 18) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v6)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = a2->f0xa_16;
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_143337f60_32 *)a2->f0x0_64;
    v10 = (uint64_t)v8 * 48 + (uint64_t)v9;
    v11 = v9;
    do {
        v11->f0x24_32 = 0;
        v12 = v11->f0x28_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v11->f0x20_32 = 0;
        v11->f0x28_64 = 0;
        v13 = (struct s_1433368b0_0 *)v11->f0x18_64;
        v14 = v11->f0x14_32;
        if (v14 != 0) {
            v15 = (uint64_t)v14 * 48;
            do {
                sub_1433368b0(v13);
                v13 = ((struct s_1433368b0_0 *)(((char *)((void *)v13)) + 48));
                v15 = v15 - 48;
            } while (v15 != 0);
            v13 = (struct s_1433368b0_0 *)v11->f0x18_64;
        }
        v11->f0x14_32 = 0;
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        v11->f0x10_32 = 0;
        v11->f0x18_64 = 0;
        v11 = ((struct s_1433373f0_32 *)(((char *)((void *)v11)) + 48));
    } while ((uint64_t)v11 != v10);
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9))); return;
    }
    return;
}

struct class_14659e650 *sub_143338070(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fc40));
}

struct class_14659e650 *sub_143338080(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fbf0));
}

struct class_14659e650 *sub_143338090(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0faf8));
}

struct class_14659e650 *sub_1433380a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0fa50));
}

struct class_14659e650 *sub_1433380b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f980));
}

struct s_1433380c0_16 *sub_1433380c0(void)
{
    struct s_1433380c0_16 *v1;

    v1 = (struct s_1433380c0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x38_32 = 0;
        v1->f0x10_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_143338100(uint128_t a1, struct s_143338100_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x38_32 = 0;
        a2->f0x10_32 = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143338130(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f768));
}

struct class_14659e650 *sub_143338140(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f6e8));
}

struct class_14659e650 *sub_143338150(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f5f0));
}

void sub_143338160(uint64_t a1, struct s_143337240_0 *a2)
{
    sub_143337240(a2); return;
}

struct class_14659e650 *sub_143338170(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f450));
}

struct s_1433381d0_0 *sub_143338180(void)
{
    struct s_1433381d0_0 *v1;

    v1 = (struct s_1433381d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1433381d0(v1);
    }
    return v1;
}

void sub_1433381b0(uint64_t a1, struct s_1433381d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433381d0(a2); return;
}

void sub_1433381c0(uint64_t a1, struct s_1433372c0_0 *a2)
{
    sub_1433372c0(a2); return;
}

struct s_1433381d0_0 *sub_1433381d0(struct s_1433381d0_0 *a1)
{
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}

struct class_14659e650 *sub_143338240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f1f8));
}

struct s_143338250_16 *sub_143338250(void)
{
    struct s_143338250_16 *v1;

    v1 = (struct s_143338250_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x8_32 = 0;
    }
    v1->f0xc_64 = 0;
    v1->f0x14_32 = 0;
    return v1;
}

void sub_1433382c0(uint64_t a1, struct s_1433382c0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_32 = 0;
    }
    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    return;
}

struct class_14659e650 *sub_143338320(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f0c0));
}

struct class_14659e650 *sub_143338330(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ef08));
}

struct class_14659e650 *sub_143338340(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ee18));
}

struct class_14659e650 *sub_143338350(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ed98));
}

struct s_145aae170_0 *sub_143338360(void)
{
    struct s_145aae170_0 *v1;

    v1 = (struct s_145aae170_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145aae170(v1);
    }
    return v1;
}

void sub_143338390(uint64_t a1, struct s_145aae170_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145aae170(a2); return;
    }
    return;
}

void sub_1433383a0(uint64_t a1, struct s_1433383a0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x22_16;
    if (v1 == 0) {
        return;
    }
    sub_1433375d0(((void *)(a2->f0x18_64)), v1); return;
}
