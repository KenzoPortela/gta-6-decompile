#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144111e00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"

int32_t sub_144111e00(void)
{
    struct s_144111e00_32 *v1;

    v1 = *(ptr_u *)&g_1499aafb0;
    return v1->f0xc_32 - v1->f0x10_32;
}
