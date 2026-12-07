#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd930.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/peds/peds_1432db930.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

int32_t sub_1458bd930(struct s_144079490_0 *a1, void *a2, struct class_1465120b8 *a3)
{
    return sub_141795170(a1, a2, ((void *)("meta")), ((struct class_1465120b8 *)(a3))->sub_1458bd970(), ((uint64_t)(a3)));
}

struct class_14659e650 *class_1465120b8::sub_1458bd970()
{
    if (this == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bcac58));
    }
    return ((struct class_14659e650 *)(this->vt->vf1(this)));
}
