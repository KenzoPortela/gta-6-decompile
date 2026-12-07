#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"

uint64_t sub_1411d0c30(struct s_140aa0b20_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint128_t v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140aa0ac0)(a1, v1, 32,   &v3);
    if (v2 != NULL) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint128_u *)v5 = v_eq32x4(v3, v3);
            *(uint128_u *)(v5 + 16) = 0;
            v4 = v4 + 32;
        } while (v1 != v4);
        return (uint64_t)v2;
    }
    return 0;
}
