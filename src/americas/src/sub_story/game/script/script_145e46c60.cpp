#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e46c60.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/audio/audio_1420dcb10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457a1ad0.h"

struct class_146621670 *sub_145e46c60(void)
{
    struct class_146621670 *v1;

    v1 = (struct class_146621670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146621670_vtbl *)((void *)&g_146621670));
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
