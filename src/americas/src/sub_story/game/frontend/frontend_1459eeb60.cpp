#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eeb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143796460.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

int8_t class_14650c940::vf10()
{
    return sub_1459eeb70(this);
}

int8_t sub_1459eeb70(struct class_14650c940 *a1)
{
    uint8_t local_38[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_38[8] = 1;
    *(uint8_t *)&local_38[16] = 0;
    *(ptr_u *)local_38 = (void *)&g_14650c940;
    sub_1459eebe0(((struct class_14650c940 *)(local_38)));
    return ((struct class_14650a740 *)(local_38))->sub_14580bce0(((struct class_14650a740 *)(a1)));
}

void sub_1459eebe0(struct class_14650c940 *a1)
{
    sub_1411b37f0(sub_1459eec00(a1), a1); return;
}

struct class_14659e650 *sub_1459eec00(struct class_14650c940 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbf6d0));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}
