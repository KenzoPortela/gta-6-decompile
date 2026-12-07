#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_141736ef0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_1440f8000(struct s_1440f8000_0 *a1, void *a2)
{
    struct s_1440f8000_32 *v1;
    void *v2;

    v1 = (struct s_1440f8000_32 *)sub_1450718b0(a1->f0x8_64, 1);
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0;
    } else {
        v2 = (void *)v1 + ((int64_t)(int32_t)sub_141737010(a1->f0x8_64, __noarg) << 2);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, a2, *(uint16_u *)(v2 + 0x2a50), *(uint8_t *)(v2 + 0x2a52));
    }
    return;
}
