#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a902a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/audio/audio_141d105f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1250.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a902a0(void *a1)
{
    sub_141d105f0(&g_14763a9b8);
    sub_145a902d0(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_145a902d0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_145a90310(), &g_14763a9b8);
    return;
}

struct class_14659e650 *sub_145a90310(void)
{
    return *(ptr_u *)&g_1468a2a38;
}
