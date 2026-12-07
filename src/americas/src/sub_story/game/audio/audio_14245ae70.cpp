#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245ae70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int32_t class_1461da120::vf10()
{
    void *v1;
    struct s_1404a7a60_0 *v2;
    struct s_1404a7a60_0 *v3;

    v1 = ((char *)((void *)this)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 832)));
    if (v2 != NULL) {
        sub_1404a7a60(v2);
    }
    v3 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 840)));
    if (v3 != NULL) {
        sub_1404a7a60(v3);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return 2;
}
