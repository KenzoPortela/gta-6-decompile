#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140129180.h"
#include "americas/src/sub_story/game/audio/audio_140076140.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"

uint64_t sub_140129180(struct s_140129180_0 *a1, uint32_t a2)
{
    struct s_140129180_32 *v1;
    uint64_t v2;

    v1 = (struct s_140129180_32 *)a1->f0x8_64;
    v2 = sub_140735660(v1->f0x90_64, a2);
    if ((uint16_t)v2 == 0xffff) {
        return 0;
    }
    return sub_140076140(v1, (uint32_t)v2, *(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)v2) * 5) << 4) + 40));
}
