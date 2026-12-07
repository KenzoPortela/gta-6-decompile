#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141641ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"

uint64_t sub_141641ee0(struct s_1428cebc0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    return sub_141641ef0(a1, a2, a3, a4);
}

uint64_t sub_141641ef0(struct s_1428cebc0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_141641ef0_32 *v2;

    if (a2 != NULL && a1 != NULL && (uint16_t)a3 != 0xffff) {
        v1 = a3;
        v2 = (struct s_141641ef0_32 *)VCALL(a2, 127)(a2, 0x286030a358a789fb, v1);
        if (v2 != NULL) {
            v3 = sub_1428ceb90(v2->f0x38_64);
            return sub_1428cebc0(a1, v2, (void *)v2 + 24, sub_1428ceba0(a2, v1, (uint8_t)v3) - a4);
        }
    }
    return 0;
}
