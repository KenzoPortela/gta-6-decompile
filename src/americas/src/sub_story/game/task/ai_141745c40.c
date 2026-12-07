#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141745c40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141745c40(struct s_141745c40_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (uint32_t)a1->f0x75_8 & 0x7f;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 20))(a2)   != v1) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 0) {
            if ((uint8_t)sub_141745cd0(a1, a2) != 0) {
                return;
            }
        } else if (a1->f0x78_64 == (uint64_t)a2) {
            v2 = (void *)a1 + 80;
            sub_140004b40(v2);
            a1->f0x78_64 = 0;
            sub_144d9dab0(v2); return;
        }
    continue_b5:
        a1 = (struct s_141745c40_0 *)a1->f0x20_64;
    } while (a1 != NULL);
    return;
}

int32_t sub_141745cd0(struct s_141745cd0_0 *a1, void *a2)
{
    void *v1, *v4, *v6, *v7, *v15;
    int32_t v2, v11, v12;
    uint32_t v3, v14;
    uint64_t v5, v8, v9, v10, v16, v18;
    v256_t v13, v17, v19;
    uint128_t v20, v21;

    v1 = (void *)a1 + 80;
    sub_140004b40(v1);
    v2 = a1->f0xb8_32;
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (void *)a1 + 120;
    v5 = (int64_t)v2 << 3;
    v6 = (void *)a1 + v5 + 120;
    v7 = v4;
    v8 = v5;
    while (*(uint64_u *)v7 != (uint64_t)a2) {
        if (v8 == 8) {
            v7 = v6;
            break;
        }
        v7 = v7 + 8;
        v8 = v8 - 8;
    }
    if ((uint64_t)v7 == (uint64_t)v4 + v5) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v9 = (uint64_t)v7 - (uint64_t)v4;
    v10 = v9 >> 3;
    if ((int32_t)(uint32_t)(v9 >> 3) < 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v11 = v2 - 1;
    if (v11 > (int32_t)(uint32_t)(v9 >> 3)) {
        v12 = v10 + 1;
        v13 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v14 = ~(uint32_t)(v9 >> 3) + (v11 > v12 ? v11 : v12);
        v15 = (void *)a1 + ((uint64_t)((uint32_t)(v9 >> 3) & 0x7fffffff) << 3) + 128;
        v16 = ((uint64_t)v14 + 4) & 0xfffffffffffffffc;
        v17 = or256(v_shuffle64x4(zext256_32(v14), zext256_32(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = 0;
        do {
            v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17), v_eq32x8(v13, v13));
            __unknown("unlifted vpmaskmovq mem=read",   v15,   v18,   trunc128_256(v19),   extract128_256(v19, 128),   &v20,   &v21);
            __unknown("unlifted vpmaskmovq mem=rw",   v15,   v18,   trunc128_256(v19),   v21,   extract128_256(v19, 128),   v20);
            v18 = v18 + 4;
        } while (v16 != v18);
    }
    a1->f0xb8_32 = v11;
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v3;
}
