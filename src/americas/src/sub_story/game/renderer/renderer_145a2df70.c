#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2df70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/audio/audio_142a95910.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_145a2df70(struct s_144079490_0 *a1, uint64_t a2)
{
    return sub_141795170(a1, "common:/data/audio/speechevents.meta", 0, sub_145a2dfb0(), a2);
}

struct class_14659e650 *sub_145a2dfb0(void)
{
    return *(ptr_u *)&g_1469796b8;
}
