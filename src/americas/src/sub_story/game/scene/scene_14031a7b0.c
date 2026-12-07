#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"

void *sub_14031a7b0(void)
{
    if (*(uint32_u *)&g_148fdc560 != *(uint32_u *)&g_1499fecf8 || *(uint32_u *)&g_1491ac9fc != *(uint32_u *)&g_1499fecfc || *(uint32_u *)&g_1485642b4 != 0 || *(uint8_t *)&g_14a9438f4 == 1) {
        return *(ptr_u *)&g_147665cb0;
    }
    return sub_144e6b070();
}
