#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591aec0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_14591aec0(struct s_144079490_0 *a1, void *a2)
{
    sub_14591aef0();
    sub_14591af20(a1, a2); return;
}

void sub_14591aef0(void)
{
    sub_1411b37f0(sub_14591af10(), &g_1476aa904); return;
}

struct class_14659e650 *sub_14591af10(void)
{
    return *(ptr_u *)&g_1468bea80;
}

void sub_14591af20(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, &g_14678d1bb, sub_14591af10(), &g_1476aa904);
    return;
}
