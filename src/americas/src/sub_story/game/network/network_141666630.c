#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141666630.h"
#include "americas/src/sub_story/game/scene/scene_140535f10.h"

uint64_t sub_141666630(struct s_141666630_0 *a1)
{
    uint32_t v1, v2, v5;
    uint8_t v3, v4;
    uint64_t v6;

    v1 = a1->f0x24_32;
    v2 = a1->f0x18_32;
    if ((v1 | v2) == 0) {
        return 0x8451f94f;
    }
    v3 = v1 == 0;
    if (((v2 != 0) | v3) == 0) {
        return a1->f0x28_32 == 1 ? (uint32_t)0xbc9403c8 : 0xe9fc9262;
    }
    v4 = v2 == 0;
    if ((v4 | (v1 != 0)) == 0) {
        v5 = a1->f0x40_32;
        if (__builtin_expect(!!(v5 > 2), 0)) {
            v6 = 0xa56b09f2;
        } else {
            v6 = *(uint32_u *)(g_1461fcae4 + ((uint64_t)v5 << 2));
        }
        return v6;
    }
    if (__builtin_expect(!!((v4 | v3) != 0), 0)) {
        return 0xc9206cac;
    }
    return sub_1416666b0(a1->f0x1c_32, a1->f0x28_32);
}

uint64_t sub_1416666b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3;

    v1 = a1 ^ 2;
    v2 = a2 ^ 1;
    if (__builtin_expect(!!((v1 | v2) == 0), 1)) {
        v3 = 0x2da8d93a;
    } else {
        v4 = a1 ^ 1;
        v5 = a2 ^ 2;
        if ((v4 | v5) == 0) {
            v3 = 0xca21928e;
        } else if ((v1 | v5) != 0) {
            v3 = (v4 | v2) == 0 ? (uint32_t)0xa237242d : 0x8451f94f;
        } else {
            v3 = 0xb8a68946;
        }
    }
    return v3;
}
