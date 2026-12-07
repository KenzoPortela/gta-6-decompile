#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"

void *sub_144f85630(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e24640(a1);
    return (void *)(v1 != 0 ? v1 + 1616 : v1);
}
