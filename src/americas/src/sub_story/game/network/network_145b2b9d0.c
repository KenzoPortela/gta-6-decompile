#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2b9d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_145b2b9d0(uint32_t a1, struct s_145b2ba20_0 *a2, struct s_145b2ba20_1 *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 7) + (v2 << 8);
        do {
            v1 = sub_145b2ba20(a2, a3);
            if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
                return v1;
            }
            a2 = (void *)a2 + 384;
            v3 = v3 - 384;
        } while (v3 != 0);
    }
    return v1;
}

int8_t sub_145b2ba20(struct s_145b2ba20_0 *a1, struct s_145b2ba20_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    if (a1->f0xc0_32 != a2->f0xc0_32 || a1->f0x158_16 != a2->f0x158_16) {
        return 0;
    }
    v1 = sub_144f3a220(a1->f0x100_32);
    if (v1 != sub_144f3a220(a2->f0x100_32)) {
        return 0;
    }
    if ((uint8_t)sub_14164f6c0(a1->f0x118_32, a2->f0x118_32) != 0) {
        v2 = (uint32_t)a2->f0xe0_64 ^ (uint32_t)a1->f0xe0_64;
        if (!((v2 >> 13) & 1) && !((v2 >> 18) & 1)) {
            v3 = VCALL(a1, 3)(a1, v2);
            v4 = VCALL(a2, 3)(a2);
            return (uint32_t)v3 == (uint32_t)v4;
        }
    }
    return 0;
}
