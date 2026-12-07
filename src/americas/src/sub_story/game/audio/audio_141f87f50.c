#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f87f50.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_141f87f50(uint64_t a1)
{
    uint32_t v1;
    struct s_141f87f50_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_141f87f50_33 *)sub_1450e1520(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x88_64 == v2->f0x90_64;
    }
    return v3;
}
