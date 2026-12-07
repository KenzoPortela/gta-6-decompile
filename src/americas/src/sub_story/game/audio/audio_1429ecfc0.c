#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429ecfc0.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"

int8_t sub_1429ecfc0(void)
{
    struct s_1429ecfc0_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_147bc4ff0;
    v2 = v1->f0x66e_16;
    return (int32_t)(v1->f0x66a_16 - (uint32_t)v1->f0x668_16 + v2) % v2 != 0;
}
