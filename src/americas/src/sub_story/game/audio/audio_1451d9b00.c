#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d9b00.h"

uint64_t sub_1451d9b00(void *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a3;
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 136);
    if (v2 != NULL) {
        v3 = VCALL(v2, 0)(v2);
        if ((uint8_t)v3 != 0) {
            v1 = VCALL(a1, 12)(a1, a2, v1, a4, 0x3f4ccccd);
        } else {
            v1 = v3;
        }
    }
    return v1;
}
