#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaa7e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int32_t sub_142aaa7e0(struct s_1451dc3c0_0 *a1)
{
    struct s_140628580_0 *v1;

    v1 = (struct s_140628580_0 *)sub_1451dc3c0(a1, 0);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_140628580(v1);
}
