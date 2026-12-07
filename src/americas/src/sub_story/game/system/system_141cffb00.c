#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cffb00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d218f0.h"

int8_t sub_141cffb00(struct s_141cffb00_0 *a1, struct s_142f24090_1 *a2, uint64_t a3)
{
    a1->f0x108_32 = a1->f0x104_32;
    a1->f0x104_32 = a3;
    if ((uint32_t)a3 != -1) {
        a3 = (uint32_t)a3;
        sub_145d218f0((a3 << 4) + a1->f0x0_64);
        a1->f0x10d_8 = a1->f0x10d_8 + 1;
        a1->f0x114_8 = a1->f0x114_8 | *(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x104_32 << 4)) + 13);
        sub_142f23e70(a1, a2);
    }
    return (uint32_t)a3 != -1;
}
