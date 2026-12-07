#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a8ea0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"

int64_t sub_1425a8ea0(void)
{
    struct s_1425a8ea0_32 *v1;

    v1 = *(ptr_u *)&g_14a924088;
    if (v1 == NULL) {
        return 0;
    }
    return f32_to_i64_trunc((float)(int64_t)(uint64_t)v1->f0x1548_32 * 5.3333335f);
}
