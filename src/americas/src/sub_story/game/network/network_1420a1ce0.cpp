#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1ce0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_140dab620.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void class_14655f280::vf7(struct s_140075a70_38 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint8_t local_48[56];

    v1 = this->f0x68_64;
    if (v1 != 0) {
        ((struct class_14667a900 *)((struct class_14667a900 *)local_48))->ctor(v1, a3, a4);
        sub_144db8f30(((struct class_14667a880 *)(local_48)), a2);
    }
    return;
}
