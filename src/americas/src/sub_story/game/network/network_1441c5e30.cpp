#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c5e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16170.h"
#include "americas/src/sub_story/game/audio/audio_1443a2ba0.h"

void sub_1441c5e30(struct s_1441c5e30_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1;
    uint8_t local_28[12];

    if (a3 != NULL) {
        v1 = a1->f0x10_32;
        *(uint32_u *)&local_28[8] = a1->f0x8_32;
        *(ptr_u *)local_28 = (void *)&g_1465b4c68;
        sub_1443a2ba0(((struct s_140040580_32 *)(local_28)), v1);
        ((struct class_1465b4c68 *)((struct class_1465b4c68 *)local_28))->vf1(__noarg, a3);
    }
    return;
}
