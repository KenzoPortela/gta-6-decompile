#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a5f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

int32_t sub_14333a5f0(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14333a5f0_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = (struct s_14333a5f0_32 *)sub_143339930(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (v4 << 3);
        if (*(uint32_u *)v5 == 0x7c407083) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return 0;
        }
    }
    return *(uint32_u *)(v5 + 4);
}
