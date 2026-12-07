#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e71480.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"

int32_t class_1465f9a30::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v8;
    v256_t v6, v7;
    uint8_t local_78[84];

    v1 = this->f0xb4_16;
    if (v1 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint64_t)this->f0x7e_8 * 0x8ad0;
    v4 = *(ptr_u *)(((char *)(v2)) + v3 + 0x8ab8);
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v1 * *(uint32_u *)&g_14ab73a88;
        if (this->f0x250_8 == 0) {
            sub_144e71530(((struct s_140576920_0 *)(((char *)((void *)this)) + 256)), a2, v3, a4);
        }
        v6 = *(v256_u *)a3;
        v7 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_78[32] = v7;
        *(v256_u *)local_78 = v6;
        v8 = sub_144ddab50(((struct class_1465f7e20 *)(v5)), a2, ((struct s_144ddab50_2 *)(local_78)));
        return v8;
    }
    return 0;
}
