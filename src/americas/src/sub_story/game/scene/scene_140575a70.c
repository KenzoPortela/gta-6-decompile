#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140575a70.h"
#include "americas/src/sub_story/game/network/network_140575ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140575b40.h"

uint64_t sub_140575a70(uint64_t a1, uint8_t a2)
{
    return sub_140575a90((a1 << 32) | ((uint32_t)a2 << 24));
}

uint64_t sub_140575a90(uint64_t a1)
{
    sub_140575ac0();
    return sub_140575b40(&g_14aad3d68, a1);
}
