#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bcac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_143177e40.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"

uint64_t sub_1458bcac0(void)
{
    return sub_1458bcad0();
}

struct class_14659e650 *sub_1458bcad0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146abae70;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146abae70, sub_1457dc460);
    }
    return v1;
}
