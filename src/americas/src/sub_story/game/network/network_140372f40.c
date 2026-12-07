#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140372f40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_140372f40(void *a1, struct class_1461f7650 *a2, uint64_t a3)
{
    int16_t v1;
    uint8_t local_58[64];

    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 254);
        if (v1 >= 0) {
            a2->vt->vf29(a2, (uint32_t)v1, local_58);
            *(uint128_t *)a1 = *(uint128_t *)&local_58[48];
            return;
        }
    }
    a2->vt->vf138(a2, a1, a3); return;
}
