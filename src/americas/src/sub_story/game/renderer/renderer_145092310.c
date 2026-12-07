#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145092310.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71f0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/network/network_145092450.h"

int32_t sub_145092310(struct s_145092310_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v9;
    void *v3, *v10, *v11, *v12;
    uint32_t v4, v5;
    uint8_t v8;

    if (__builtin_expect(!!((uint8_t)sub_145092410((uint8_t)a2) == 0), 0)) {
        if ((uint8_t)sub_145092450(a2) != 0) {
            v1 = sub_145092420(a2);
        } else {
            v1 = a2;
        }
    } else {
        v1 = sub_145092420(a2);
    }
    v2 = a1->f0xcc4_32;
    if (__builtin_expect(!!((int32_t)(v2 - 1) < 0), 1)) {
        return v1;
    }
    v3 = (void *)a1 + 3312;
    v4 = v2;
    do {
        v5 = v4 - 1;
        v6 = (uint64_t)(uint32_t)v5 << 3;
        v7 = a1->f0xcc8_64 + v6;
        v8 = *(uint8_t *)v7;
        if (v8 < (uint8_t)a2) break;
        if (((v8 != (uint8_t)v1) & (v8 != (uint8_t)a2)) != 0) goto continue_b6;
        v9 = *(uint32_u *)(v7 + 4);
        if (__builtin_expect(!!((uint8_t)sub_1401d71a0(a1->f0xcfc_32, a1->f0xd00_64, v9) == 0), 0)) {
            sub_143182e00(v3, v9);
        } else {
            sub_1401d71f0(v3, v9, a3);
        }
        v10 = (void *)a1->f0xcc8_64;
        v11 = v10 + v6;
        v12 = v11 + 8;
        memmove(v11, v12, v10 + ((uint64_t)a1->f0xcc4_32 << 3) - (uint64_t)v12);
        a1->f0xcc4_32 = a1->f0xcc4_32 - 1;
        v1 = (uint32_t)v1;
    continue_b6:
        v4 = v5;
    } while (v4 > 0);
    return v1;
}

int8_t sub_145092410(uint8_t a1)
{
    return (a1 == 6) | (a1 < 3);
}

int32_t sub_145092420(uint32_t a1)
{
    uint64_t v1;

    v1 = a1;
    if ((uint8_t)a1 <= 9) {
        if ((uint8_t)sub_145092450(a1) == 0) {
            if ((uint8_t)sub_145092410((uint8_t)a1) == 0) {
                return v1;
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)a1 + 10);
    }
    return v1;
}
