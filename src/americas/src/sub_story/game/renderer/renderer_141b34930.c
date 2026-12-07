#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b34930.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"

int8_t sub_141b34930(struct s_141b34930_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    int16_t v2, v5;
    uint64_t v4;

    v1 = (void *)a1->f0xb0_64;
    v2 = a1->f0xb8_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                return 0;
            }
            v3 = v3 + 4;
            v4 = v4 - 4;
        }
    }
    if (__builtin_expect(!!((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 2)), 0)) {
        return 0;
    }
    v5 = v2 - 1;
    a1->f0xb8_16 = v5;
    *(uint32_u *)(v1 + (((uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v1) & 0x3fffc)) = *(uint32_u *)(v1 + ((uint64_t)v5 << 2));
    return 1;
}
