#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a3b0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/streaming/streaming_1455bdfe0.h"

int32_t sub_14333a3b0(struct s_14333a3b0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_14333a3d0(a1->f0x18_64, a1->f0x20_16, a2);
}

int32_t sub_14333a3d0(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14333a3d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14333a3d0_32 *)sub_1455bdfe0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (int16_t)v1->f0x4_16;
    }
    return v2;
}
