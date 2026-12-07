#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143a944a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414088d0.h"
#include "americas/src/sub_story/game/task/ai_143a92d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/physics/physics_1455181b0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

struct s_143a948a0_0 *sub_143a944a0(void)
{
    struct s_143a948a0_0 *v1;

    v1 = (struct s_143a948a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 16);
    if (v1 != NULL) {
        sub_143a948a0(v1);
    }
    return v1;
}

void sub_143a944d0(uint64_t a1, struct s_143a948a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a948a0(a2); return;
}

void sub_143a944e0(uint64_t a1, struct s_143a94690_0 *a2)
{
    sub_143a94690(a2); return;
}

uint64_t sub_143a944f0(struct s_143a944f0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_1455181b0_0 *v4;

    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
    } else {
        v3 = sub_143a94570(((struct s_143a94570_0 *)(a1)));
        if (a1->f0xa0_16 == 0) {
            a1->f0x0_32 = 5;
            v4 = ((struct s_1455181b0_0 *)(*(ptr_u *)&g_1492e3560));
            if (v4 == NULL) {
                return v3;
            }
            return ((struct class_146527878 *)(v4))->sub_1455181b0(((struct s_140014c20_0 *)(a1)), 1);
        }
        v3 = a1->f0x0_32;
    }
    if (__builtin_expect(!!((int32_t)v3 <= 2), 1)) {
        __trap("bp");
    }
    v4 = ((struct s_1455181b0_0 *)(*(ptr_u *)&g_1492e3560));
    if (v4 == NULL) {
        return v3;
    }
    return ((struct class_146527878 *)(v4))->sub_1455181b0(((struct s_140014c20_0 *)(a1)), 1);
}

int32_t sub_143a94570(struct s_143a94570_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v5, v7;
    void *v4;
    uint32_t v6, v8;

    v1 = a1->f0x90_16;
    if (v1 != 0) {
        a1->f0x4_32 = v1;
        return v1;
    }
    a1->f0x4_32 = 0;
    v2 = a1->f0x38_16;
    if (v2 == 0) {
        v3 = v2;
    } else {
        v4 = (void *)a1->f0x30_64;
        v3 = (uint32_t)v2 << 4;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + 16;
            v8 = v6 + *(uint16_u *)(((char *)(v4)) + v5 + 8);
            v5 = v7;
            v6 = v8;
        } while (v3 != v5);
        a1->f0x4_32 = v8;
    }
    return v3;
}

void sub_143a945c0(struct s_143a945c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v7;
    uint16_t v2;
    void *v3, *v5, *v6, *v8;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14924f928)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    local_28 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v1 = sub_145104670(&local_28);
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    v2 = *(uint16_u *)&g_14924f950;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    v3 = *(ptr_u *)&g_14924f948;
    v4 = v2;
    while (*(uint32_u *)v3 != (uint32_t)v1) {
        if (v4 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
        }
        v3 = ((char *)(v3)) + 36;
        v4 = v4 - 1;
    }
    v5 = ((char *)(v3)) + 4;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = (void *)(a1->f0x30_64 + 8);
    v7 = 0;
    do {
        if (*(uint16_u *)v6 != 0) {
            v8 = ((char *)(v5)) + ((uint64_t)((uint32_t)v7 >> 5) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
        }
        v6 = ((char *)(v6)) + 16;
        v7 = v7 + 1;
    } while (v7 != 256);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
}

void sub_143a94690(struct s_143a94690_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v11, v12, v13, v14, v17, v18, v20, v21, v22, v23, v26, v27, v29;
    uint16_t v6, v15, v24;
    void *v7, *v10, *v16, *v19, *v25, *v28;

    sub_1414088d0(a1);
    if (a1->f0x122_16 != 0) {
        v1 = a1->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x112_16 != 0) {
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x102_16 != 0) {
        v3 = a1->f0xf8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v4 = a1->f0xe8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xe2_16 != 0) {
        v5 = a1->f0xd8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0xca_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0xc0_64;
        v8 = (uint64_t)((uint32_t)v6 << 3) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (*(uint16_u *)(((char *)(v10)) + 18) == 0) goto continue_b20;
            v11 = *(uint64_u *)(((char *)(v10)) + 8);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b20:
            v9 = v9 + 24;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (a1->f0xb2_16 != 0) {
        v12 = a1->f0xa8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v13 = a1->f0x98_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    if (a1->f0x92_16 != 0) {
        v14 = a1->f0x88_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v15 = a1->f0x82_16;
    if (v15 != 0) {
        v16 = (void *)a1->f0x78_64;
        v17 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            if (*(uint16_u *)(((char *)(v19)) + 18) == 0) goto continue_b37;
            v20 = *(uint64_u *)(((char *)(v19)) + 8);
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
        continue_b37:
            v18 = v18 + 24;
        } while (v17 != v18);
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    if (a1->f0x6a_16 != 0) {
        v21 = a1->f0x60_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v22 = a1->f0x50_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v23 = a1->f0x40_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    v24 = a1->f0x3a_16;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)a1->f0x30_64;
    v26 = (uint32_t)v24 << 4;
    v27 = 0;
    do {
        v28 = ((char *)(v25)) + v27;
        if (*(uint16_u *)(((char *)(v28)) + 10) == 0) goto continue_b54;
        v29 = *(uint64_u *)v28;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    continue_b54:
        v27 = v27 + 16;
    } while (v26 != v27);
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25))); return;
    }
    return;
}

struct s_143a948a0_0 *sub_143a948a0(struct s_143a948a0_0 *a1)
{
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xff7fffffff7fffff;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 168)));
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xd0_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x0_32 = 5;
    return a1;
}
