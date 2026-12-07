#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e34f50.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/system/system_144e35050.h"

void sub_144e34f50(struct s_144e34f50_0 *a1, void *a2, uint8_t a3, struct s_144e34f50_3 *a4)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_144e34fb0(a1, a3, a4);
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)a2 = *(v256_u *)v1;
    *(v256_u *)(a2 + 16) = v2;
    sub_144e35050(a1->f0x144_32, a1->f0x148_64, (uint32_t)(int16_t)a4->f0x6_16, a2); return;
}
