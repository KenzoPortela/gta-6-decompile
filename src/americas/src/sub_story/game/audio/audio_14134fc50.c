#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134fc50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_14134fc50(struct s_14134fc50_0 *a1)
{
    return sub_14134fc60(a1->f0x8_32);
}

int32_t sub_14134fc60(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)((a1 & 3) - 1 < 2) << 2;
    return ((uint8_t)a1 & 0x30) == 0 ? (uint32_t)(v1 + 12) : (uint32_t)(v1 + 16);
}
