#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d32f10.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"

void sub_142d32f10(void *a1)
{
    struct s_142d32f10_32 *v1;
    struct s_144edf270_0 *v2;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_144edf270_0 *)v1->f0x528_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_1454b2fb0(v2) != 0) {
            v1->f0x530_32 = (uint32_t)sub_144edf270(v2);
        }
    }
    return;
}
