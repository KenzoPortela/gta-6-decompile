#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419cda80.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int8_t sub_1419cda80(void)
{
    struct s_1419cda80_32 *v1;

    v1 = *(ptr_u *)&g_1499a9fe0;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xc_32 - v1->f0x10_32 > 9;
}
