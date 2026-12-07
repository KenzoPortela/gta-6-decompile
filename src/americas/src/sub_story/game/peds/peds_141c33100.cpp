#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33100.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146187fe0 *sub_141c33100(void *a1, void *a2)
{
    struct class_146187fe0 *v1, *v2;

    v1 = (struct class_146187fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4736, 8);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_146187fe0 *)(v1))->ctor(*(uint64_u *)a1, (int64_t)*(int32_u *)a2);
        v2 = v1;
    }
    sub_141cff250(((struct class_146187d60 *)(v2)));
    return v1;
}
