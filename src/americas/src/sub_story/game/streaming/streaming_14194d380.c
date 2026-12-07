#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14194d380.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_14194d380(void *a1)
{
    void *v1;
    uint32_t v2;
    struct s_14194d380_33 *v3;
    uint64_t v4;

    if (VCALL(a1, 21)(a1)   == 0) {
        v1 = (void *)&g_14abb6900;
    } else {
        v2 = *(uint32_u *)(VCALL(a1, 21)(a1)   + 156);
        v3 = (struct s_14194d380_33 *)sub_1450e1520(v2);
        if (v3 == NULL) {
            v1 = (void *)&g_14abb6900;
        } else {
            v4 = v3->f0x88_64;
            v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abb6900);
        }
    }
    return v1;
}
