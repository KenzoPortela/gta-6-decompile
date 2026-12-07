#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145937510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/scene/scene_143cefb80.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_145937510(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_145937540(a3);
    return sub_145937570(a1, a2, a3);
}

void sub_145937540(uint64_t a1)
{
    sub_1411b37f0(sub_145937560(), a1); return;
}

struct class_14659e650 *sub_145937560(void)
{
    return *(ptr_u *)&g_146c2eed8;
}

int32_t sub_145937570(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    return sub_141795170(a1, a2, "meta", sub_145937560(), a3);
}
