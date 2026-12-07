#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/script/script_141a34140.h"
#include "americas/src/sub_story/game/script/script_14379af70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

int8_t class_14650b6c0::vf10()
{
    return sub_145863480(this);
}

int8_t sub_145863480(struct class_14650b6c0 *a1)
{
    uint8_t local_28[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_28[8] = 1;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_14650b6c0;
    sub_1458634f0(((struct class_14650b6c0 *)(local_28)));
    return ((struct class_14650a740 *)(local_28))->sub_14580bce0(((struct class_14650a740 *)(a1)));
}

void sub_1458634f0(struct class_14650b6c0 *a1)
{
    sub_1411b37f0(sub_145863510(a1), a1); return;
}

struct class_14659e650 *sub_145863510(struct class_14650b6c0 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe468));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}
