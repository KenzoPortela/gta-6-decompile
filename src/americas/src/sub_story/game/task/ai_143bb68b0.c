#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb68b0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_143bb68b0(struct s_144079490_0 *a1, void *a2, void *a3)
{
    sub_143bb68e0(a3);
    sub_143bb6900(a1, a2, a3); return;
}

void sub_143bb68e0(uint64_t a1)
{
    sub_1411b37f0(sub_143bb6940(), a1); return;
}

void sub_143bb6900(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_143bb6940(), a3);
    return;
}

struct class_14659e650 *sub_143bb6940(void)
{
    return *(ptr_u *)&g_146c20618;
}
