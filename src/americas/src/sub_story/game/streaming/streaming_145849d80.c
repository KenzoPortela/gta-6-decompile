#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849d80.h"

uint64_t sub_145849d80(struct s_145849d80_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x64_8;
    if (v1 != 255) {
        v2 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)(((uint32_t)a3 & 0x1ffff) * a1->f0x14_32 + v1) << 1));
        if (__builtin_expect(!!(v2 != 0xffff), 0)) {
            v3 = a1->f0x30_64 + ((uint32_t)v1 << 4);
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                return v4 + v2 * *(uint64_u *)(v3 + 8);
            }
        }
        v5 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)v1 << 3));
        return VCALL(v5, 1)(v5, a2, a3, 0);
    }
    return 0;
}
