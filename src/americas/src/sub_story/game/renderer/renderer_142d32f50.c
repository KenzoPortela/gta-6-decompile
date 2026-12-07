#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142d32f50.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_142d32f10.h"

uint64_t sub_142d32f50(void *a1)
{
    struct s_142d32f50_32 *v1;
    struct s_140cb6c30_0 *v2;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_140cb6c30_0 *)v1->f0x528_64;
    if (v2 != NULL) {
        sub_140cb6c30(v2, 0xffffffff);
        v1 = *(ptr_u *)a1;
        v1->f0x528_64 = 0;
        v1->f0x530_32 = 0;
    }
    return (uint64_t)v1;
}
