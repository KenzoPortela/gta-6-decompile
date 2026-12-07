#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14515f3a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_14515f3a0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4;
    struct s_14515f3a0_32 *v2;
    uint16_t v3;
    bool v5, v6;
    void *v7;

    if (__builtin_expect(!!((a2 & 2) == 0), 1)) {
        return 0;
    }
    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 < v3 && (v5 | v6) != 0) {
        v7 = (void *)v2->f0x0_64;
        if (v7 != NULL) {
            if ((*(uint8_t *)(v7 + (uint64_t)v4 * 52 + 12) & 0x10) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
