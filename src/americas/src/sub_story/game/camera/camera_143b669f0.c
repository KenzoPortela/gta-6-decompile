#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/scene/scene_140072380.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/scene/scene_141daceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433eaab0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

int32_t sub_143b669f0(struct s_143b669f0_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x55_8 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_143b66ac0(a1->f0x58_64) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_144eba940(a1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    a1->f0x55_8 = 1;
    v2 = a1->f0x44_32;
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (void *)a1->f0x48_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   != 0) goto continue_b8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6)   == 0) {
            a1->f0x55_8 = 0;
        }
    continue_b8:
        v5 = v5 + 8;
    } while (v4 != v5);
    v1 = ((uint64_t)v6 & 0xffffffffffffff00) | a1->f0x55_8;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_143b66a80(struct s_143b66a80_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x40_64 + ((uint64_t)v1 << 3));
        v4 = *(ptr_u *)(v3 - 8);
        sub_140071eb0(a1, v3);
        sub_140072380(a1, v4);
        v2 = 1;
    }
    return v2;
}

int8_t sub_143b66ac0(struct s_143b66ac0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;

    if (a1 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144ee63d0(a1) != 0) {
        if ((uint8_t)sub_143b66b10(a1->f0x110_64) != 0) {
            if (*(uint32_u *)&g_14928250c == 0) {
                v1 = *(uint32_u *)&g_149282404;
                if (v1 == 0) {
                    rax = v1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_143b66b10(uint64_t a1)
{
    uint64_t rax;
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v19, v22;
    uint64_t v2, v7, v10, v14, v17, v18, v21;
    uint128_t v4, v8;
    struct s_143b66b10_32 *v16;
    void *v20;

    v1 = *(uint32_u *)g_149283b90;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = (uint32_t)a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = (uint64_t)v6 * 528;
        v8 = *(uint128_t *)(g_149283ba0 + v7);
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + (uint64_t)&g_149283bb0;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 5)) != a1) goto continue_143b66b86;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return v2;
                }
                v14 = ((v12 & 0xf) << 5) + ((uint64_t)(v13 >> 4) * 528 + (uint64_t)g_149283b90);
                v15 = *(uint32_u *)(v14 + 44);
                if (v15 == 0) {
                    return v2;
                }
                v16 = *(ptr_u *)&g_14ab5d000;
                v17 = v14 + 40;
                v18 = ((uint64_t)v15 << 2) - 4;
                v19 = v16->f0x2940_32;
                v20 = (void *)v16->f0x2948_64;
                v21 = 0;
                for (;;) {
                    v2 = sub_1433eabd0(v19, v20, *(uint32_u *)(v17 + v21 + 8));
                    if ((uint8_t)v2 == 0) {
                        return v2;
                    }
                    if (v18 == v21) {
                        return v2;
                    }
                    v21 = v21 + 4;
                }
            continue_143b66b86:
                v22 = (v11 - 1) & v11;
                v11 = v22;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return v2;
}
