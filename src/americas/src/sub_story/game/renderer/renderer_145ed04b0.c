#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed04b0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_145ed04b0(void *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint128_t v2;
    struct s_145ed04b0_32 *v3;
    uint16_t v4;
    bool v6, v7;
    void *v8;

    *(uint32_u *)a1 = a2;
    v1 = a2 & 0xffff;
    if (__builtin_expect(!!(v1 == 0xffff || v1 > 4799), 0)) {
        v2 = 0;
        *(uint128_t *)(a1 + 16) = v2;
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v3 == NULL) {
        v2 = 0;
        *(uint128_t *)(a1 + 16) = v2;
        return;
    }
    v4 = v3->f0x8_16;
    v5 = a2 >> 16;
    v6 = v4 != 0;
    v7 = v3->f0x48_16 != 0;
    if (__builtin_expect(!!(v5 >= v4 || (v6 | v7) == 0), 0)) {
        v2 = 0;
    } else {
        v8 = (void *)v3->f0x0_64;
        if (v8 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint128_u *)(v8 + (uint64_t)v5 * 52);
        }
    }
    *(uint128_t *)(a1 + 16) = v2;
    return;
}
