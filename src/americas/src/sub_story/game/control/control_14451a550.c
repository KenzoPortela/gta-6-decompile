#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/audio/audio_1429ea680.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

void sub_14451a550(void *a1, uint32_t a2)
{
    struct s_14451a550_32 *v1;
    void *v2;
    uint64_t v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_14451a550_32 *)sub_1429ea680(&local_28);
    if (v1 != NULL) {
        v2 = (void *)sub_140a54d90();
        local_28 = *(uint128_u *)a1;
        VCALL(v2, 20)(v2, 46, &local_28, 0, 1);
        v3 = VCALL(&v1->f0xa8_64, 7)((void *)v1 + 168);
        if (v3 != 0) {
            if (v3 != sub_140a54d90()) {
                return;
            }
        }
        sub_142c06f40(*(uint64_u *)&g_14ab7ee48, v1->f0x58_32, v1->f0x5c_32, a2);
    }
    return;
}
