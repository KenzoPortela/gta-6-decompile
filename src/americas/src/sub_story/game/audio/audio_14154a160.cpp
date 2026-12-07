#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154a160.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/audio/audio_14154a1a0.h"

uint64_t class_1463e9220::vf2(struct s_14154a160_1 *a2)
{
    struct s_14120e7c0_0 *v1;

    v1 = (struct s_14120e7c0_0 *)sub_14154a1a0(((struct s_140019090_34 *)(a2->f0x10_64)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14120e7c0(v1);
}
