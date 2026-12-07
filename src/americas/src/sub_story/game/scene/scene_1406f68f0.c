#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1408cd850.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04e60.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"

uint128_t sub_1406f68f0(struct s_1406f68f0_0 *a1)
{
    uint128_t v1, v7, v11;
    struct s_1406f68f0_34 *v2;
    struct s_1406f68f0_35 *v3;
    float v4;
    struct s_1406f68f0_37 *v5;
    struct s_1406f68f0_38 *v6;
    uint64_t v8, v10;
    bool v9;

    if (__builtin_expect(!!((a1->f0x104_8 & 2) == 0), 0)) {
        v1 = *(uint32_u *)sub_1453883a0();
        v2 = (struct s_1406f68f0_34 *)a1->f0x28_64;
        v3 = (struct s_1406f68f0_35 *)sub_145309310(v2->f0x10_32, v2->f0x48_64);
        if (v3 != NULL) {
            v4 = *(float_u *)(v3->f0x8_64 + 80);
            if (__builtin_expect(!!(v4 > 0.0f), 0)) {
                v1 = (uint128_t)as_u32(v4);
            }
        }
        v5 = *(ptr_u *)(a1->f0x20_64 + 56);
        if (v5 != NULL) {
            if ((uint8_t)sub_1453092b0(v5) != 0) {
                v6 = (struct s_1406f68f0_38 *)v5->f0x28_64;
                ((uint64_t (*)(FD_ANYARGS))sub_140e04e60)(v6->f0x10_32, v6->f0x48_64,   &v7);
                v1 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v1))), 0, 32);
            }
        }
    } else {
        v8 = sub_144db7790();
        v9 = a1->f0x30_32 == 1;
        if ((v9 & (uint8_t)v8) == 1) {
            return sub_140e907c0();
        }
        v10 = ((uint64_t (*)(FD_ANYARGS))sub_1406f69d0)(*(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 24), v9,   &v11);
        v1 = insert128(v11, as_u32((float)(int32_t)(uint32_t)(uint8_t)v10 * 32.0f), 0, 32);
    }
    return v1;
}

uint64_t sub_1406f69d0(uint64_t a1, uint64_t a2)
{
    struct s_1406f69d0_32 *v1;
    uint32_t v2, v7, v9, v10, v13, v15, v16, v17, v20;
    uint128_t v3, v8, v12;
    uint64_t v4, v5, v18, v19;
    void *v6, *v11, *v14;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x78_32;
    if (v2 == 0) {
        v3 = v1->f0x3c0_32;
        if ((uint8_t)a2 == 0) {
            v4 = (a1 & 0xffffffffffffff00) | v1->f0x110_8;
            v5 = (a2 & 0xffffffffffffff00) | v1->f0x113_8;
            return sub_1408cdbd0(v4, v5, v3);
        }
        v4 = (a1 & 0xffffffffffffff00) | v1->f0x116_8;
        v5 = (a2 & 0xffffffffffffff00) | v1->f0x119_8;
        return sub_1408cdbd0(v4, v5, v3);
    }
    v6 = (void *)v1->f0x80_64;
    v7 = v2 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = (uint32_t)a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 208;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 12) != (uint32_t)a1) goto continue_1406f6a46;
                v17 = (v10 << 4) | v16;
                if (v17 != -1) {
                    v18 = (uint64_t)(v17 >> 4) * 208;
                    v19 = (uint64_t)v6 + v18 + (uint64_t)(v16 & 0xf) * 12;
                    v4 = (v18 & 0xffffffffffffff00) | *(uint8_t *)(v19 + 20);
                    v5 = *(uint8_t *)(v19 + 23);
                    v3 = v1->f0x3c0_32;
                    return sub_1408cdbd0(v4, v5, v3);
                }
                v3 = v1->f0x3c0_32;
                if ((uint8_t)a2 == 0) {
                    v4 = (a1 & 0xffffffffffffff00) | v1->f0x110_8;
                    v5 = (a2 & 0xffffffffffffff00) | v1->f0x113_8;
                    return sub_1408cdbd0(v4, v5, v3);
                }
                v4 = (a1 & 0xffffffffffffff00) | v1->f0x116_8;
                v5 = (a2 & 0xffffffffffffff00) | v1->f0x119_8;
                return sub_1408cdbd0(v4, v5, v3);
            continue_1406f6a46:
                v20 = (v15 - 1) & v15;
                v15 = v20;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v3 = v1->f0x3c0_32;
    if ((uint8_t)a2 == 0) {
        v4 = (a1 & 0xffffffffffffff00) | v1->f0x110_8;
        v5 = (a2 & 0xffffffffffffff00) | v1->f0x113_8;
        return sub_1408cdbd0(v4, v5, v3);
    }
    v4 = (a1 & 0xffffffffffffff00) | v1->f0x116_8;
    v5 = (a2 & 0xffffffffffffff00) | v1->f0x119_8;
    return sub_1408cdbd0(v4, v5, v3);
}
