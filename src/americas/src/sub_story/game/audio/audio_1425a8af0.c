#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a8af0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"

int8_t sub_1425a8af0(void)
{
    struct s_1425a8af0_32 *v1;

    v1 = *(ptr_u *)&g_14a924088;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x3cdf9_8;
}
