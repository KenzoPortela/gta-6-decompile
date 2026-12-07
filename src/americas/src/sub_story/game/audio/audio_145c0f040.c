#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c0f040.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/peds/peds_141a07950.h"
#include "americas/src/sub_story/game/network/network_141dff060.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

void sub_145c0f040(struct s_145c0f040_0 *a1)
{
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_141dff060(a1);
    sub_145c0f140((void *)a1 + 3216, sub_144e7e0f0(sub_144ddb100(2), 0x73bbea9c, 21));
    sub_145271bd0((void *)a1 + 3240, 0x81841dec);
    sub_145271bd0((void *)a1 + 3296, 0x81841dec);
    sub_145271bd0((void *)a1 + 3352, 0xeb62241e);
    a1->f0xf70_64 = sub_144e7e0f0(sub_144ddb100(2), 0x88345877, 54);
    sub_1453cee00(&local_14, 0x66a941f2, 6);
    a1->f0xfb0_32 = local_14;
    sub_1453cee00(&local_18, 0xbe3811c8, 6);
    a1->f0xfb8_32 = local_18;
    sub_1453cee00(&local_1c, 0x128ae2b0, 6);
    a1->f0xfc0_32 = local_1c;
    return;
}

void sub_145c0f140(struct s_141a07950_0 *a1, void *a2)
{
    sub_141a07950(a1, a2, 0); return;
}
