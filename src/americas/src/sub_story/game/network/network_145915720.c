#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145915720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721e00.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_145915720(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_145915750(a2);
    return sub_145915780(a1, a2);
}

void sub_145915750(uint64_t a1)
{
    sub_1411b37f0(sub_145915770(), a1); return;
}

struct class_14659e650 *sub_145915770(void)
{
    return *(ptr_u *)&g_14690c250;
}

int32_t sub_145915780(struct s_144079490_0 *a1, uint64_t a2)
{
    return sub_141795170(a1, "common:/data/ModelTags.meta", 0, sub_145915770(), a2);
}
