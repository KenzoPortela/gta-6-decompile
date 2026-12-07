#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"

int8_t sub_145171d60(int32_t a1)
{
    struct s_145171d60_32 *v1;

    v1 = *(ptr_u *)(g_14764e3a0 + ((int64_t)a1 << 3));
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0xd7_8;
}
