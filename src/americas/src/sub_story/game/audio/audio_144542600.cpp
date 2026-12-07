#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144542600.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1445423c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662cef0::vf2()
{
    void *v1;
    uint8_t local_3b8[890];
    uint8_t local_3e[29];

    v1 = ((char *)((void *)this)) + 128;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
        *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
        *(uint8_t *)&local_3e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12), ((struct s_140094bc0_1 *)(v1)), local_3b8, 1);
        sub_144de1380(local_3e);
    }
    return;
}
