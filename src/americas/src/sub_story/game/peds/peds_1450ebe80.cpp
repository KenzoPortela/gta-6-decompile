#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ebe80.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_140229110.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void class_146560330::vf2(struct s_140034e90_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1;
    void *v2;
    struct s_140229110_0 *v3;
    v256_t v4;
    uint128_t v5, v6;
    uint8_t local_68[64];

    if (*(uint8_t *)(((char *)(a4)) + 1) != 1) {
        return;
    }
    v1 = this->f0x40_32;
    if ((uint8_t)sub_144ffb390(this, 0, v1) == 0) {
        return;
    }
    if (*(uint8_t *)a4 == 0) {
        sub_144ffb8f0(this, v1, a2); return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 128) + 64) + 8);
    if (v2 != NULL) {
        v3 = (struct s_140229110_0 *)sub_144eb0a10(this->f0x20_32, ((void *)(this->f0x28_64)), v1, 0);
        v4 = *(v256_u *)v2;
        *(v256_u *)&local_68[16] = *(v256_u *)(((char *)(v2)) + 16);
        *(v256_u *)local_68 = v4;
        v5 = *(uint128_t *)(((char *)(v2)) + 48);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        sub_140229110(v3, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_68)), 1);
    }
    return;
}
