#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e9ca40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

int32_t sub_140e9ca40(void *a1, struct s_140e9ca40_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v3, v5, v6;
    uint8_t v4;
    void *v7;
    uint128_t local_58;

    if (__builtin_expect(!!(a2->f0x4_32 == 0), 1)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = 17;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = a2->f0x8_64 + v2;
        v7 = *(ptr_u *)(v6 - 9);
        if (v7 == NULL) goto continue_b6;
        local_58 = *(uint128_t *)a1;
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | *(uint8_t *)v6);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 22))(v7, &local_58)   == 0) goto continue_b6;
        if (*(uint8_t *)v6 != 1) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = 1;
    continue_b6:
        v5 = v5 + 1;
        v2 = v2 + 24;
    } while (v5 < a2->f0x4_32);
    v1 = (v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) | v4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
