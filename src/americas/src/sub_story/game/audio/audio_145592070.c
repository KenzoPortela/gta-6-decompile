#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145592070.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/network/network_144f54000.h"

uint64_t sub_145592070(struct s_145592070_0 *a1, struct s_145592070_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_50[24];
    uint64_t local_38;

    sub_144f54000(a1, &local_38);
    sub_144f53fc0(&local_38, local_50, (uint32_t)*(uint16_u *)(local_38 + 30) - 1);
    v1 = *(uint64_u *)&local_50[16];
    v2 = a1->f0x8_64;
    a2->f0x0_64 = a1->f0x20_64;
    a2->f0x8_64 = v2;
    a2->f0x10_64 = v1;
    return v1;
}
