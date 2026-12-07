#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145596aa0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f8b60::vf14(uint32_t a2, void *a3)
{
    v256_t v1, v2;
    void *v3;
    uint8_t local_58[84];

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 52);
    v3 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
    *(v256_u *)&local_58[32] = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)local_58 = v1;
    *(v256_u *)&local_58[52] = v2;
    return sub_144ddab50(((struct class_1465f7e20 *)(v3)), a2, ((struct s_144ddab50_2 *)(local_58)));
}
