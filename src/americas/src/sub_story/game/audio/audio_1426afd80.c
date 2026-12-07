#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426afd80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1419a1d50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1426afd80(struct s_1426afd80_0 *a1)
{
    void *v1, *v4, *v6;
    int32_t v2;
    uint32_t v3;
    int64_t v5, v7;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (void *)a1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)a1 + (v5 << 1) + 300) << 4) + 8);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 442) goto continue_b4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6, a1->f0x170_64)   == 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v3;
        }
    continue_b4:
        v5 = v5 + 1;
        sub_140004b40(v1);
        v7 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v5 < v7);
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}
